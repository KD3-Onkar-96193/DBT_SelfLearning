<%@ page language="java" contentType="text/html; charset=UTF-8"
    pageEncoding="UTF-8"%>


<!DOCTYPE html>
<html>
<head>
<meta charset="UTF-8">
<title>Product Catalog</title>

<style>
*{
    margin:0;
    padding:0;
    box-sizing:border-box;
    font-family:Arial, Helvetica, sans-serif;
}

body{
    background:#f4f6f9;
    height:100vh;
    display:flex;
    justify-content:center;
    align-items:center;
}

.container{
    background:#fff;
    padding:35px;
    border-radius:12px;
    box-shadow:0 8px 20px rgba(0,0,0,0.15);
    width:380px;
}

h2{
    text-align:center;
    margin-bottom:25px;
    color:#333;
}

label{
    display:block;
    margin-bottom:8px;
    font-weight:bold;
    color:#555;
}

select{
    width:100%;
    padding:10px;
    font-size:16px;
    border:1px solid #ccc;
    border-radius:6px;
    outline:none;
    margin-bottom:20px;
}

select:focus{
    border-color:#007bff;
}

input[type="submit"]{
    width:100%;
    padding:12px;
    background:#007bff;
    color:white;
    border:none;
    border-radius:6px;
    font-size:16px;
    cursor:pointer;
    transition:0.3s;
}

input[type="submit"]:hover{
    background:#0056b3;
}

input[type="submit"]:disabled{
    background:#ccc;
    cursor:not-allowed;
}

.error-msg {
    color: #dc3545;
    text-align: center;
    margin-top: 15px;
    padding: 10px;
    background: #f8d7da;
    border-radius: 6px;
}
</style>

</head>
<body>

<div class="container">

    <h2>Product Catalog</h2>

    <form action="${pageContext.request.contextPath}/product" method="post" id="categoryForm">

        <label for="categorySelect">Select Category</label>

        <select id="categorySelect" name="categoryId">
            <option value="">-- Select Category --</option>
            <c:forEach var="category" items="${requestScope.category_list}">
                <option value="${category.category_id}">
                    ${category.category_name}
                </option>
            </c:forEach>
        </select>

        <input type="submit" value="Show Products" id="submitBtn">

        <!-- Display error message if any -->
        <c:if test="${not empty requestScope.error}">
            <div class="error-msg">${requestScope.error}</div>
        </c:if>

    </form>

</div>

<script>
document.getElementById('categoryForm').addEventListener('submit', function(e) {
    const select = document.getElementById('categorySelect');
    const btn = document.getElementById('submitBtn');
    
    if (select.value === '') {
        e.preventDefault();
        alert('Please select a category before proceeding.');
        select.focus();
        return false;
    }
    
    // Disable button to prevent double submission
    btn.disabled = true;
    btn.value = 'Loading...';
});
</script>

</body>
</html>