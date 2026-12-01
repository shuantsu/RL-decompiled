/* sub_1411ed900 @ 0x1411ed900
 * source (likely, from 3 reporter calls): crypto\ex_data.c:235-254
 * contains code of (likely; no name: none is this function's alone): ossl_crypto_new_ex_data_ex (crypto\ex_data.c:243)
 * 495 bytes, 30 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ed90f __chkstk
 *   0x1411ed938 sub_14120d4a0
 *   0x1411ed94e sub_1411ed5a0
 *   0x1411ed979 sub_1411ec540
 *   0x1411ed9aa sub_1411e16d0
 *   0x1411ed9c5 sub_1411ec790
 *   0x1411ed9dc sub_1411eccb0
 *   0x1411ed9f3 sub_1411f1920
 *   0x1411eda0b sub_1411f1a40
 *   0x1411eda1b sub_1411f1b40
 *   0x1411eda35 __security_check_cookie
 *   0x1411eda79 sub_1411ec540
 *   0x1411eda88 sub_1411ec790
 *   0x1411edab1 (indirect)
 *   0x1411edad9 sub_1411e1720
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f65bb8 "crypto\\ex_data.c"
 *   0x141f65bf0 "ossl_crypto_new_ex_data_ex"
 * interface:
 *   signature: i32@rax sub_1411ed900(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14120ced0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1411ed900_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ed900_3) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ed900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ed900_32) == 32, "");

struct s_1411ed900_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ed900_33) == 32, "");

// 0x1411ed900 sub_1411ed900 (495 bytes)
// likely: the result (heuristic)
int32_t sub_1411ed900(void *a1, uint32_t a2, void *a3, struct s_1411ed900_3 *a4)
{
    void *v1;
    uint64_t v2, v5, v8, v11, v14;
    int32_t v3;
    bool v4;
    uint32_t v6, v10, v16;
    int64_t v7, v9;
    struct s_1411ed900_32 *v12;
    struct s_1411ec790_0 *v13;
    struct s_1411ed900_33 *v15;
    uint64_t local_b8;
    uint8_t local_a8[80];

    __chkstk();
    local_b8 = (uint64_t)a3;
    v1 = (void *)sub_14120d4a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1411ed5a0(v1, a2);
    if (v2 == 0) {
        return 0;
    }
    a4->f0x0_64 = (uint64_t)a1;
    a4->f0x8_64 = 0;
    v3 = (uint32_t)sub_1411ec540(*(uint64_u *)v2);
    v4 = v3 < 1;
    if (v4) {
        v5 = 0;
    } else {
        if (v3 > 9) {
            v5 = sub_1411e16d0((int64_t)v3 << 3);
            if (v5 == 0) goto L_b9;
        } else {
            v5 = (uint64_t)local_a8;
        }
        if (!v4) {
            v6 = 0;
            v7 = 0;
            do {
                *(uint64_u *)(v5 + (v7 << 3)) = sub_1411ec790(*(uint64_u *)v2, v6);
                v7 = v7 + 1;
                v6 = v6 + 1;
            } while (v7 < v3);
        }
    }
L_b9:
    sub_1411eccb0(*(uint64_u *)v1);
    if (v4 || v5 != 0) {
        if (!v4) {
            v8 = local_b8;
            v9 = 0;
            v10 = 0;
            do {
                v11 = v5 + (v9 << 3);
                v12 = *(ptr_u *)v11;
                if (v12 == NULL) goto continue_b23;
                if (v12->f0x18_64 == 0) goto continue_b23;
                v13 = (struct s_1411ec790_0 *)a4->f0x8_64;
                if (v13 == NULL) {
                    v14 = 0;
                } else if ((int32_t)v10 >= (int32_t)sub_1411ec540(v13)) {
                    v14 = 0;
                } else {
                    sub_1411ec790(a4->f0x8_64, v10, /*out rax*/ &v14);
                }
                v15 = *(ptr_u *)v11;
                ((fn_t)v15->f0x18_64)(v8, v14, a4, v10, v15->f0x0_32, v15->f0x8_64) /* likely */;
            continue_b23:
                v9 = v9 + 1;
                v10 = v10 + 1;
            } while (v9 < v3);
        }
        if (v5 != (uint64_t)local_a8) {
            sub_1411e1720();
        }
        v16 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ex_data.c", 243, "ossl_crypto_new_ex_data_ex");
        sub_1411f1b40((uint32_t)(v5 + 15), 0xc0100, 0) /* likely */;
        v16 = 0;
    }
    return v16;
}
