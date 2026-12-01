/* EVP_PKEY_copy_parameters @ 0x1411f9ef0
 * name: EVP_PKEY_copy_parameters (string, likely)
 * source (likely, from 5 reporter calls): crypto\evp\p_lib.c:160-1621
 * name from strings (likely, unique-among): "EVP_PKEY_copy_parameters" in crypto\evp\p_lib.c:160-202
 * also contains code of (likely, inlined): EVP_PKEY_set_type_by_keymgmt (crypto\evp\p_lib.c:1621, in 2 functions)
 * 763 bytes, 45 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f9efd __chkstk
 *   0x1411f9f2d evp_pkey_copy_downgraded
 *   0x1411f9f66 sub_1411fb800
 *   0x1411f9f8e sub_14124eaf0
 *   0x1411f9fbb sub_141217a70
 *   0x1411f9ffa sub_1411fcda0
 *   0x1411fa004 sub_1411f1920
 *   0x1411fa01c sub_1411f1a40
 *   0x1411fa02d sub_1411f1b40
 *   0x1411fa03f sub_1411f1920
 *   0x1411fa057 sub_1411f1a40
 *   0x1411fa066 sub_1411f1b40
 *   0x1411fa088 (indirect)
 *   0x1411fa090 sub_1411f1920
 *   0x1411fa0a8 sub_1411f1a40
 *   0x1411fa0b7 sub_1411f1b40
 *   0x1411fa0c4 sub_1411fb430
 *   0x1411fa0d3 sub_1411fb5e0
 *   0x1411fa0e4 sub_1411f1920
 *   0x1411fa0fc sub_1411f1a40
 *   0x1411fa10d sub_1411f1b40
 *   0x1411fa136 sub_14124e3f0
 *   0x1411fa158 sub_1411fc080
 *   0x1411fa162 sub_1411f1920
 *   0x1411fa17a sub_1411f1a40
 *   0x1411fa189 sub_1411f1b40
 *   0x1411fa19d sub_141217ab0
 *   0x1411fa1ca (indirect)
 *   0x1411fa1d7 sub_1411fa4c0
 * structure: 24 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813d8 "EVP_PKEY_copy_parameters"
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f814a8 "EVP_PKEY_set_type_by_keymgmt"
 * interface:
 *   signature: i32@rax EVP_PKEY_copy_parameters(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411f9ef0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64; /* struct s_141217ab0_0 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f9ef0_0) == 112, "");

struct s_1411f9ef0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct s_141217a70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f9ef0_1) == 104, "");

struct s_141217a70_0; /* likely: accessed elsewhere (types.h) */

struct s_141217ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f9ef0 EVP_PKEY_copy_parameters (763 bytes)
// likely: the result (heuristic)
int32_t EVP_PKEY_copy_parameters(struct s_1411f9ef0_0 *a1, struct s_1411f9ef0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v13, v14;
    struct s_1411f9ef0_1 *v3;
    uint64_t v4, v9, v10, v12, v15, v16, v17, v18, v20;
    struct s_141217a70_0 *v7;
    void *v8, *v11, *v19;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x0_32;
    shadow_0 = 0;
    if (v1 == 0) {
        v2 = v1;
        v3 = NULL;
    } else if (a1->f0x60_64 != 0 || a2->f0x60_64 == 0) {
        v2 = v1;
        v3 = NULL;
    } else {
        v4 = evp_pkey_copy_downgraded(&shadow_0, a2);
        a2 = (struct s_1411f9ef0_1 *)shadow_0;
        if ((uint32_t)v4 == 0) {
            v5 = 0;
            sub_1411fa4c0(a2);
            return v5;
        }
        v2 = a1->f0x0_32;
        v3 = a2;
    }
    if (a1->f0x60_64 == 0) {
        if (v2 != 0) {
            if (v2 != a2->f0x0_32) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\p_lib.c", 160, "EVP_PKEY_copy_parameters");
                sub_1411f1b40(6, 101, 0) /* likely */;
                v5 = 0;
                a2 = v3;
                sub_1411fa4c0(a2);
                return v5;
            }
        } else {
            v6 = a2->f0x0_32;
            if (v6 == 0 || a2->f0x60_64 != 0) {
                v7 = (struct s_141217a70_0 *)a2->f0x60_64;
                *(uint128_u *)local_28 = 0;
                if ((uint32_t)sub_141217a70(v7, sub_1411fc7a0, local_28) /* likely */ == 0 || *(uint64_u *)&local_28[8] != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\p_lib.c", 1621, "EVP_PKEY_set_type_by_keymgmt");
                    sub_1411f1b40(6, 0xc0103, 0) /* likely */;
                    v5 = 0;
                    a2 = v3;
                    sub_1411fa4c0(a2);
                    return v5;
                }
                v8 = *(ptr_u *)local_28;
                if (v8 == NULL) {
                    v9 = 0xffffffffffffffff;
                } else {
                    v9 = 0xffffffffffffffff;
                    do {
                        v9 = v9 + 1;
                    } while (*(uint8_t *)(v8 + v9) != 0);
                }
                v10 = sub_1411fcda0(a1, 0, 0, v8, (uint32_t)v9, v7);
            } else {
                v10 = sub_1411fb800(a1, v6);
            }
            if ((uint32_t)v10 == 0) {
                v5 = 0;
                a2 = v3;
                sub_1411fa4c0(a2);
                return v5;
            }
        }
    }
    if (a2 != NULL) {
        if (a2->f0x60_64 == 0) {
            v11 = (void *)a2->f0x8_64;
            if (v11 == NULL) goto L_b28;
            v12 = *(uint64_u *)(v11 + 128);
            if (v12 == 0) goto L_b28;
            v13 = (uint32_t)((fn_t)v12)(a2) /* likely */;
        } else {
            v13 = (uint32_t)sub_14124eaf0(a2, 4) /* likely */ == 0;
        }
        if (v13 != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\p_lib.c", 166, "EVP_PKEY_copy_parameters");
            sub_1411f1b40(6, 103, 0) /* likely */;
            v5 = 0;
            a2 = v3;
            sub_1411fa4c0(a2);
            return v5;
        }
    }
L_b28:
    if ((uint32_t)sub_1411fb430(a1) == 0) {
        v14 = (uint32_t)sub_1411fb5e0(a1, a2);
        if (v14 != 1) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\p_lib.c", 174, "EVP_PKEY_copy_parameters");
            sub_1411f1b40(6, 153, 0) /* likely */;
            v5 = 0;
            a2 = v3;
            sub_1411fa4c0(a2);
            return v5;
        }
        v5 = v14;
        a2 = v3;
        sub_1411fa4c0(a2);
        return v5;
    }
    v15 = a1->f0x60_64;
    if (v15 != 0) {
        if (a2->f0x60_64 != 0) {
            v16 = sub_14124e3f0(a1, a2, 4);
            v5 = v16;
            a2 = v3;
            sub_1411fa4c0(a2);
            return v5;
        }
        if (a1->f0x68_64 == 0) {
            shadow_0 = v15;
            v17 = sub_1411fc080(a2, 0, &shadow_0, 0);
            if (v17 != 0) {
                v18 = sub_141217ab0(a1->f0x60_64, v17, 4) /* likely */;
                a1->f0x68_64 = v18;
                v5 = v18 != 0;
                a2 = v3;
                sub_1411fa4c0(a2);
                return v5;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\p_lib.c", 202, "EVP_PKEY_copy_parameters");
            sub_1411f1b40(6, 101, 0) /* likely */;
            v5 = 0;
            a2 = v3;
            sub_1411fa4c0(a2);
            return v5;
        }
    }
    v19 = (void *)a2->f0x8_64;
    if (v19 == NULL) {
        v5 = 0;
        a2 = v3;
        sub_1411fa4c0(a2);
        return v5;
    }
    v20 = *(uint64_u *)(v19 + 136);
    if (v20 == 0) {
        v5 = 0;
        a2 = v3;
        sub_1411fa4c0(a2);
        return v5;
    }
    v16 = ((fn_t)v20)(a1, a2) /* likely */;
    v5 = v16;
    a2 = v3;
    sub_1411fa4c0(a2);
    return v5;
}
