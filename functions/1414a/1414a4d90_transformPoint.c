/* transformPoint @ 0x1414a4d90
 * name: transformPoint (registration table, likely)
 * registered (likely) as "transformPoint" in the table at 0x1420182c0 (13 entries)
 * 1251 bytes, 48 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a4db2 (indirect)
 *   0x1414a4e34 sub_141533150
 *   0x1414a4e55 (indirect)
 *   0x1414a4e84 sub_1414f5ee0
 *   0x1414a4ed8 (indirect)
 *   0x1414a4f03 (indirect)
 *   0x1414a4f20 (indirect)
 *   0x1414a4f2f class_14201a758::class_14201a758 (8)
 *   0x1414a4f6c sub_141532de0
 *   0x1414a4f7b sub_141532de0
 *   0x1414a4fae sub_141532de0
 *   0x1414a4fbd sub_141532de0
 *   0x1414a4fed sub_1414d8df0
 *   0x1414a4ffe sub_1414e77a0
 *   0x1414a5010 sub_1414dcd30
 *   0x1414a5022 sub_1414dcd30
 *   0x1414a5044 sub_1414d8df0
 *   0x1414a5055 sub_1414e77a0
 *   0x1414a5066 sub_141532de0
 *   0x1414a5075 sub_141532de0
 *   0x1414a5089 sub_1414e77a0
 *   0x1414a50ba sub_1414d8df0
 *   0x1414a50cb sub_1414e77a0
 *   0x1414a50dc sub_141532de0
 *   0x1414a50eb sub_141532de0
 *   0x1414a50ff sub_1414e77a0
 *   0x1414a512f sub_1414d8df0
 *   0x1414a5150 sub_1414e77a0
 *   0x1414a5162 sub_1414dcd30
 *   0x1414a5174 sub_1414dcd30
 *   0x1414a518b sub_14152bea0
 *   0x1414a5197 sub_141522040
 *   0x1414a51a8 sub_1414e77a0
 *   0x1414a51b9 sub_1414e77a0
 *   0x1414a51df sub_1414e77a0
 *   0x1414a5202 sub_14151f780
 *   0x1414a521f sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * strings:
 *   0x14201902c "Matrix"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void transformPoint(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a4d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a4d90_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4d90_0) == 64, "");

struct s_1414a4d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414a4d90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4d90_32) == 240, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a4d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4d90_33) == 40, "");

struct s_1414a4d90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a4d90_35 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4d90_34) == 56, "");

struct s_1414a4d90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4d90_35) == 32, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_1414a4d90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4d90_36) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a4d90 transformPoint (1251 bytes)
// likely: that there is no result (heuristic)
void transformPoint(struct s_1414a4d90_0 *a1)
{
    uint128_t xmm7; // = xmm7 at entry
    void *v1, *v2, *v3, *v11, *v12;
    struct s_1414a4d90_32 *v4, *v8, *v17, *v21, *v25, *v29;
    uint32_t v5, v35;
    struct s_141533150_0 *v6;
    struct s_1414a4d90_33 *v7;
    uint64_t v9, v10, v15, v16, v33, v34, v36, v37;
    struct class_14201a758 *v13;
    struct s_1414a4d90_36 *v14;
    uint128_t v18, v19, v20, v22, v23, v24, v26, v27, v28, v30, v31, v32;
    uint8_t local_138;
    uint64_t local_130;
    uint8_t local_118;
    uint64_t local_110;
    uint8_t local_f8;
    uint64_t local_f0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint128_t local_38;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 15) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if (v3 == NULL || (int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414a4d90_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533150_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    v7 = (struct s_1414a4d90_33 *)sub_141533150(v6, v4);
    if (v7 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(&v7->f0x20_64, 2)((void *)v7 + 32) /* likely */ != 16) {
        return;
    }
    v8 = (struct s_1414a4d90_32 *)a1->f0x30_64;
    local_38 = xmm7;
    sub_1414f5ee0(v3, &local_d8, v8);
    v9 = (uint64_t)local_78;
    v10 = 2;
    do {
        *(uint8_t *)v9 = 0;
        v9 = v9 + 32;
        v10 = v10 - 1;
    } while (v10 != 0);
    v11 = (void *)(a1->f0x30_64 + 232);
    VCALL(&v7->f0x20_64, 11)((void *)v7 + 32, v11, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v11 + 40) + 24) + 1344, local_78) /* likely */;
    VCALL(&v7->f0x20_64, 11)((void *)v7 + 32, v11, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v11 + 40) + 24) + 1352, local_58) /* likely */;
    v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v13 = (struct class_14201a758 *)VCALL(v12, 10)(v12, 104, 0) /* likely */;
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        v14 = (struct s_1414a4d90_36 *)class_14201a758__ctor_8(v13, a1->f0x30_64);
    }
    v15 = (uint64_t)local_b8;
    v16 = 2;
    do {
        *(uint8_t *)v15 = 0;
        v15 = v15 + 32;
        v16 = v16 - 1;
    } while (v16 != 0);
    v17 = (struct s_1414a4d90_32 *)a1->f0x30_64;
    v18 = v_fconvert32to64x2((uint64_t)local_d8);
    local_f8 = 3;
    local_f0 = v18;
    sub_141532de0(&local_f8, v17, /*out xmm0*/ &v19);
    sub_141532de0(local_78, v17, /*out xmm0*/ &v20);
    v21 = (struct s_1414a4d90_32 *)a1->f0x30_64;
    local_f8 = 3;
    local_118 = 3;
    local_f0 = as_u64(as_f64((uint64_t)v20) * as_f64((uint64_t)v19));
    local_110 = v_fconvert32to64x2((uint64_t)local_d4);
    sub_141532de0(&local_118, v21, /*out xmm0*/ &v22);
    sub_141532de0(local_58, v21, /*out xmm0*/ &v23);
    local_118 = 3;
    local_138 = 3;
    local_110 = as_u64(as_f64((uint64_t)v23) * as_f64((uint64_t)v22));
    local_130 = v_fconvert32to64x2((uint64_t)local_cc);
    sub_1414d8df0(local_b8, &local_138);
    if (local_138 >= 5) {
        sub_1414e77a0(&local_138);
    }
    sub_1414dcd30(local_b8, a1->f0x30_64, &local_f8);
    sub_1414dcd30(local_b8, a1->f0x30_64, &local_118);
    v24 = v_fconvert32to64x2((uint64_t)local_c8);
    local_138 = 3;
    local_130 = v24;
    sub_1414d8df0(&local_f8, &local_138);
    if (local_138 >= 5) {
        sub_1414e77a0(&local_138);
    }
    v25 = (struct s_1414a4d90_32 *)a1->f0x30_64;
    sub_141532de0(&local_f8, v25, /*out xmm0*/ &v26);
    sub_141532de0(local_78, v25, /*out xmm0*/ &v27);
    if (local_f8 >= 5) {
        sub_1414e77a0(&local_f8);
    }
    v28 = v_fconvert32to64x2((uint64_t)local_c4);
    local_f8 = 3;
    local_138 = 3;
    local_130 = v28;
    local_f0 = as_u64(as_f64((uint64_t)v27) * as_f64((uint64_t)v26));
    sub_1414d8df0(&local_118, &local_138);
    if (local_138 >= 5) {
        sub_1414e77a0(&local_138);
    }
    v29 = (struct s_1414a4d90_32 *)a1->f0x30_64;
    sub_141532de0(&local_118, v29, /*out xmm0*/ &v30);
    sub_141532de0(local_58, v29, /*out xmm0*/ &v31);
    if (local_118 >= 5) {
        sub_1414e77a0(&local_118);
    }
    v32 = v_fconvert32to64x2((uint64_t)local_bc);
    local_118 = 3;
    local_138 = 3;
    local_130 = v32;
    local_110 = as_u64(as_f64((uint64_t)v31) * as_f64((uint64_t)v30));
    sub_1414d8df0(local_98, &local_138);
    if (local_138 >= 5) {
        sub_1414e77a0(&local_138);
    }
    sub_1414dcd30(local_98, a1->f0x30_64, &local_f8);
    sub_1414dcd30(local_98, a1->f0x30_64, &local_118);
    sub_14152bea0(v14, a1->f0x30_64 + 232, local_b8) /* likely */;
    sub_141522040(a1->f0x8_64, v14);
    if (local_118 >= 5) {
        sub_1414e77a0(&local_118);
    }
    if (local_f8 >= 5) {
        sub_1414e77a0(&local_f8);
    }
    v33 = (uint64_t)local_78;
    v34 = 2;
    do {
        v33 = v33 - 32;
        if (*(uint8_t *)v33 >= 5) {
            sub_1414e77a0(v33);
        }
        v34 = v34 - 1;
    } while (v34 != 0);
    if (v14 != NULL) {
        v35 = v14->f0x18_32;
        if ((v35 & 0x3ffffff) != 0) {
            v14->f0x18_32 = v35 - 1;
            sub_14151f780(v14);
        }
    }
    v36 = (uint64_t)&local_38;
    v37 = 2;
    do {
        v36 = v36 - 32;
        if (*(uint8_t *)v36 >= 5) {
            sub_1414e77a0(v36);
        }
        v37 = v37 - 1;
    } while (v37 != 0);
    return;
}
