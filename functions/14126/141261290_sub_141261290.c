/* sub_141261290 @ 0x141261290
 * 737 bytes, 45 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412612aa __chkstk
 *   0x1412612cb sub_1411e2be0
 *   0x1412612fc sub_1411e3130
 *   0x141261313 sub_1411e3130
 *   0x141261339 sub_1411e2be0
 *   0x141261350 sub_1411e3130
 *   0x14126136b i2a_ASN1_OBJECT
 *   0x141261381 sub_1411e3130
 *   0x1412613a2 sub_1411e3130
 *   0x1412613b9 sub_1411e3130
 *   0x1412613d1 sub_1411e2be0
 *   0x1412613e8 sub_1411e3130
 *   0x141261404 i2a_ASN1_OBJECT
 *   0x14126141b sub_1411e3130
 *   0x14126142c sub_141237e70
 *   0x14126143f i2a_ASN1_OBJECT
 *   0x141261456 sub_1411e3130
 *   0x14126146d sub_1411e3130
 *   0x14126147d sub_1411e2be0
 *   0x1412614a9 sub_1412082d0
 *   0x1412614c2 sub_1412b68e0
 *   0x1412614d0 sub_1411e3130
 *   0x1412614e3 sub_1411e3130
 *   0x1412614f3 sub_1411e2be0
 *   0x141261506 sub_1411e3130
 *   0x14126151b sub_1412b68e0
 *   0x141261529 sub_1411e3130
 *   0x14126153c sub_1411e3130
 *   0x14126154f sub_141237b40
 * structure: 27 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f909e8 "No PSS parameter restrictions\n"
 *   0x141f90a08 "PSS parameter restrictions:"
 *   0x141f90a28 "(INVALID PSS PARAMETERS)\n"
 *   0x141f90a48 "Hash Algorithm: "
 *   0x141f90a60 "sha1 (default)"
 *   0x141f90a70 "Mask Algorithm: "
 *   0x141f90a84 " with "
 *   0x141f90a90 "INVALID"
 *   0x141f90a98 "mgf1 with sha1 (default)"
 *   0x141f90ab8 "Minimum"
 *   0x141f90ac0 "%s Salt Length: 0x"
 *   0x141f90ad8 "14 (default)"
 *   0x141f90ae8 "Trailer Field: 0x"
 *   0x141f90b00 "01 (default)"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_141261290(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_141261290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141261290_32 * */
    uint64_t f0x10_64; /* struct s_1412b68e0_1 * */
    uint64_t f0x18_64; /* struct s_1412b68e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261290_2) == 32, "");

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_141237210_1; /* likely: accessed elsewhere (types.h) */

struct s_141261290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141237210_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261290_32) == 8, "");

struct s_1412b68e0_1; /* likely: accessed elsewhere (types.h) */

// 0x141261290 sub_141261290 (737 bytes)
// likely: the result (heuristic)
int32_t sub_141261290(struct s_1411e2be0_0 *a1, uint32_t a2, struct s_141261290_2 *a3, uint32_t a4)
{
    void *v1, *v6;
    uint32_t v2;
    bool v3;
    uint64_t v4, v7, v9, v10, v11, v13, v15;
    int64_t v5;
    struct s_141261290_32 *v8;
    struct s_1412b68e0_1 *v12;
    struct s_1412b68e0_1 *v14;

    __chkstk();
    if ((uint32_t)sub_1411e2be0(a1, a4, 128) == 0) {
        v1 = NULL;
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    v3 = a2 == 0;
    if (v3) {
        if (a3 != NULL) goto L_b5;
        v4 = (uint64_t)"(INVALID PSS PARAMETERS)\n";
    } else {
        if (a3 != NULL) {
            if ((int32_t)sub_1411e3130(a1, "PSS parameter restrictions:") /* likely */ >= 1) goto L_b5;
            return 0;
        }
        v4 = (uint64_t)"No PSS parameter restrictions\n";
    }
    if ((int32_t)sub_1411e3130(a1, v4) /* likely */ > 0) {
        return 1;
    }
    return 0;
L_b5:
    if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ < 1) {
        v1 = NULL;
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    v5 = v3 ? a4 : a4 + 2;
    if ((uint32_t)sub_1411e2be0(a1, v5, 128) == 0) {
        v1 = NULL;
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    if ((int32_t)sub_1411e3130(a1, "Hash Algorithm: ") /* likely */ < 1) {
        v1 = NULL;
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    v6 = (void *)a3->f0x0_64;
    if (v6 == NULL) {
        v7 = sub_1411e3130(a1, "sha1 (default)") /* likely */;
    } else {
        v7 = i2a_ASN1_OBJECT(a1, *(uint64_u *)v6);
    }
    if ((int32_t)v7 < 1) {
        v1 = NULL;
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ < 1) {
        v1 = NULL;
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    if ((uint32_t)sub_1411e2be0(a1, v5, 128) == 0) {
        v1 = NULL;
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    if ((int32_t)sub_1411e3130(a1, "Mask Algorithm: ") /* likely */ < 1) {
        v1 = NULL;
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    v8 = (struct s_141261290_32 *)a3->f0x8_64;
    if (v8 == NULL) {
        v9 = (uint64_t)"mgf1 with sha1 (default)";
        v1 = NULL;
        v10 = sub_1411e3130(a1, v9) /* likely */;
    } else {
        if ((int32_t)i2a_ASN1_OBJECT(a1, v8->f0x0_64) < 1) {
            v1 = NULL;
            v2 = 0;
            sub_141237b40(v1);
            return v2;
        }
        if ((int32_t)sub_1411e3130(a1, " with ") /* likely */ < 1) {
            v1 = NULL;
            v2 = 0;
            sub_141237b40(v1);
            return v2;
        }
        v1 = (void *)sub_141237e70(a3->f0x8_64);
        if (v1 == NULL) {
            v11 = (uint64_t)"INVALID";
            v10 = sub_1411e3130(a1, v11) /* likely */;
        } else {
            v10 = i2a_ASN1_OBJECT(a1, *(uint64_u *)v1);
        }
    }
    if ((int32_t)v10 < 1) {
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    sub_1411e3130(a1, &g_141f4a3d8) /* likely */;
    if ((uint32_t)sub_1411e2be0(a1, v5, 128) == 0) {
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    if ((int32_t)sub_1412082d0(a1, "%s Salt Length: 0x", a2 != 0 ? (uint64_t)"Minimum" : (uint64_t)&g_141d8c2b8) /* likely */ < 1) {
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    v12 = (struct s_1412b68e0_1 *)a3->f0x10_64;
    if (v12 == NULL) {
        v13 = sub_1411e3130(a1, "14 (default)") /* likely */;
    } else {
        v13 = sub_1412b68e0(a1, v12);
    }
    if ((int32_t)v13 < 1) {
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    sub_1411e3130(a1, &g_141f4a3d8) /* likely */;
    if ((uint32_t)sub_1411e2be0(a1, v5, 128) == 0) {
        v2 = 0;
        sub_141237b40(v1);
        return v2;
    }
    if ((int32_t)sub_1411e3130(a1, "Trailer Field: 0x") /* likely */ < 1) {
        v2 = 0;
    } else {
        v14 = (struct s_1412b68e0_1 *)a3->f0x18_64;
        if (v14 == NULL) {
            v15 = sub_1411e3130(a1, "01 (default)") /* likely */;
        } else {
            v15 = sub_1412b68e0(a1, v14);
        }
        if ((int32_t)v15 < 1) {
            v2 = 0;
        } else {
            sub_1411e3130(a1, &g_141f4a3d8) /* likely */;
            v2 = 1;
        }
    }
    sub_141237b40(v1);
    return v2;
}
