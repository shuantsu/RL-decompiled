/* sub_14059ad30 @ 0x14059ad30
 * 1226 bytes, 39 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059ad54 class_141b54730::class_141b54730
 *   0x14059ae0a sub_14039fd60
 *   0x14059ae6c (indirect)
 *   0x14059ae97 (indirect)
 *   0x14059aebd (indirect)
 *   0x14059aee4 (indirect)
 *   0x14059af66 (indirect)
 *   0x14059af8a (indirect)
 *   0x14059afb7 (indirect)
 *   0x14059afd7 (indirect)
 *   0x14059b026 (indirect)
 *   0x14059b038 sub_1403dea10
 *   0x14059b055 (indirect)
 *   0x14059b11a sub_140337730
 *   0x14059b157 (indirect)
 *   0x14059b1a5 sub_1405942c0
 *   0x14059b1d2 sub_140643450
 *   0x14059b1dd class_141b54730::class_141b54730 (2)
 * structure: 20 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c09668 g_141c09668 stored
 *   0x1422c7c60 g_1422c7c60 read 4
 *   0x1422c7c64 g_1422c7c64 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb560 g_1424fb560 arg
 * interface:
 *   signature: void sub_14059ad30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14058a050_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14059ad30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14059ad30_32 * */
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[252];
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059ad30_0) == 400, "");

struct s_14059ad30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[232];
    uint32_t f0x14c_32;
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[164];
    uint8_t f0x200_8;
    uint8_t _pad_0x201[35];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[4];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[56];
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059ad30_32) == 624, "");

struct s_14059ad30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059ad30_33) == 96, "");

struct s_140337730_0; /* likely: accessed elsewhere (types.h) */

// 0x14059ad30 sub_14059ad30 (1226 bytes)
// likely: that there is no result (heuristic)
void sub_14059ad30(struct s_14059ad30_0 *a1)
{
    uint64_t v1, v15, v18, v19, v20, v24, v27, v30, v31, v32, v37, v40, v52, v54, v58;
    struct s_14059ad30_32 *v2, *v16, *v28, *v43, *v53;
    int32_t v3, v8, v44, v45, v46, v47, v48, v49, v50, v51, v57;
    struct s_14059ad30_33 *v4;
    uint32_t v5, v6, v7, v9, v10, v11, v12, v26, v41, v55;
    uint8_t v13, v14, v42;
    void *v17, *v21, *v22, *v23, *v29, *v33, *v34, *v35, *v36, *v38, *v56;
    bool v25, v39;
    uint64_t local_58;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x68_64;
    class_141b54730__ctor((struct class_141b54730 *)&local_58, 0);
    local_58 = (uint64_t)&g_141c09668;
    local_40 = v1;
    v2 = (struct s_14059ad30_32 *)a1->f0x68_64;
    v3 = v2->f0x158_32 - v2->f0x224_32;
    a1->f0x78_32 = v3;
    v4 = *(ptr_u *)(v2->f0x150_64 + ((int64_t)v3 << 3));
    v5 = v4->f0x58_32;
    shadow_1 = v5;
    v6 = v4->f0x5c_32;
    *(uint32_u *)shadow_0 = v6;
    v7 = (v2->f0x60_32 & 1) | 0x300;
    v8 = a1->f0x18c_32;
    if (v8 < 1) {
        v9 = v7;
    } else if ((uint32_t)v8 == *(uint32_u *)&g_1422c7c60) {
        v9 = v7 & 0xfffffdff;
    } else if (v8 % *(int32_u *)&g_1422c7c64 != 0) {
        v9 = v7;
    } else {
        v9 = v7 & 0xfffffdff;
    }
    v10 = v2->f0x26c_32 != -1 ? v9 : v9 | 8;
    v11 = (v2->f0x60_32 & 0x4000) == 0 ? v10 : v10 | 0x10;
    a1->f0x188_32 = a1->f0x188_32 & 0xfffffffe;
    v12 = v2->f0x60_32 & 1;
    v13 = v2->f0x200_8;
    if (((uint32_t)sub_14039fd60() & 0x3063) == 0 || v13 != 3 || v12 == 0) {
        v14 = v13;
    } else {
        v14 = 2;
    }
    v15 = a1->f0x68_64 + 560;
    *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
    v16 = (struct s_14059ad30_32 *)a1->f0x68_64;
    v17 = *(ptr_u *)&g_1424f43b0;
    VCALL(v17, 40)(v17, &shadow_2, a1->f0x178_64, v16->f0x224_32, v5, v6, (void *)v16 + 560) /* likely */;
    v18 = shadow_2;
    v19 = a1->f0x180_64;
    if (v18 == 0) {
        v20 = v18;
    } else {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 199)(v21, v18) /* likely */;
        v20 = shadow_2;
    }
    a1->f0x180_64 = v18;
    if (v19 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 225)(v22, v19) /* likely */;
        v20 = shadow_2;
    }
    if (v20 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 225)(v23, v20) /* likely */;
    }
    v24 = a1->f0x180_64;
    a1->f0x188_32 = a1->f0x188_32 & 0xfffffffe;
    v25 = v24 != 0;
    a1->f0x188_32 = a1->f0x188_32 | v25;
    if (v25) {
        v26 = 0;
    } else {
        v27 = a1->f0x68_64 + 560;
        *(uint32_u *)v27 = *(uint32_u *)v27 - 1;
        v28 = (struct s_14059ad30_32 *)a1->f0x68_64;
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 34)(v29, &shadow_2, shadow_1, *(uint32_u *)shadow_0, v14, v28->f0x224_32, v11 | v28->f0x14c_32, 0) /* likely */;
        v30 = shadow_2;
        v31 = a1->f0x180_64;
        if (v30 == 0) {
            v32 = v30;
        } else {
            v33 = *(ptr_u *)&g_1424f43b0;
            VCALL(v33, 199)(v33, v30) /* likely */;
            v32 = shadow_2;
        }
        a1->f0x180_64 = v30;
        if (v31 != 0) {
            v34 = *(ptr_u *)&g_1424f43b0;
            VCALL(v34, 225)(v34, v31) /* likely */;
            v32 = shadow_2;
        }
        if (v32 != 0) {
            v35 = *(ptr_u *)&g_1424f43b0;
            VCALL(v35, 225)(v35, v32) /* likely */;
        }
        v24 = a1->f0x180_64;
        if (v24 != 0) {
            v26 = 0;
        } else {
            v36 = *(ptr_u *)&g_1424f43b0;
            VCALL(v36, 38)(v36, shadow_0, a1->f0x178_64, *(uint32_u *)(a1->f0x68_64 + 548), shadow_1, *(uint32_u *)shadow_0) /* likely */;
            sub_1403dea10((void *)a1 + 384, shadow_0);
            v37 = *(uint64_u *)shadow_0;
            if (v37 != 0) {
                v38 = *(ptr_u *)&g_1424f43b0;
                VCALL(v38, 225)(v38, v37) /* likely */;
            }
            v24 = a1->f0x180_64;
            v39 = v24 != 0;
            a1->f0x188_32 = (a1->f0x188_32 & 0xfffffffe) | v39;
            v26 = v39;
        }
    }
    if (v26 != 0) {
        v40 = a1->f0x68_64 + 560;
        *(uint32_u *)v40 = *(uint32_u *)v40 - 1;
        v24 = a1->f0x180_64;
    }
    v41 = a1->f0x188_32;
    if (((uint8_t)v41 & 1) == 0) {
        if (v24 == 0) {
            a1->f0x18c_32 = a1->f0x18c_32 + 1;
            v42 = v41;
        } else {
            v43 = (struct s_14059ad30_32 *)a1->f0x68_64;
            v44 = v43->f0x224_32;
            v45 = v43->f0x228_32;
            v46 = v45 - v44;
            v47 = v46 < 1 ? 0 : v46;
            v48 = v44 - v45;
            v49 = v48 < 1 ? 0 : v48;
            v50 = v43->f0x158_32 - v43->f0x26c_32;
            v51 = (v45 <= v44 ? v45 : v44) - (v50 < 1 ? 0 : v50) + 1;
            if (v51 < 1) {
                v42 = v41;
            } else {
                v52 = 0;
                do {
                    v53 = (struct s_14059ad30_32 *)a1->f0x68_64;
                    v54 = sub_140337730(*(uint64_u *)(v53->f0x150_64 + ((int64_t)(int32_t)(a1->f0x78_32 + (uint32_t)v52 + v49) << 3)));
                    v55 = v52 + (uint32_t)v47;
                    v56 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v56, 51)(v56, a1->f0x178_64, v55, a1->f0x180_64, v55 + (v49 - v47), (uint32_t)v54, (void *)v53 + 560) /* likely */;
                    v57 = (uint32_t)v52 + 1;
                    v52 = (uint32_t)v57;
                } while (v57 < v51);
                v42 = a1->f0x188_32;
            }
        }
        if ((v42 & 1) == 0) goto L_b37;
    }
    if (*(uint32_u *)(a1->f0x68_64 + 560) != 101) {
        v58 = a1->f0x68_64 + 560;
        *(uint32_u *)v58 = *(uint32_u *)v58 - 1;
        goto L_b38;
    }
L_b37:
    *(uint32_u *)(a1->f0x68_64 + 560) = 3;
    sub_1405942c0(a1);
L_b38:
    sub_140643450(&g_1424fb560, a1->f0x68_64, a1->f0x188_32 & 1, a1->f0x180_64 != 0);
    class_141b54730__ctor_2((struct class_141b54730 *)&local_58);
    return;
}
