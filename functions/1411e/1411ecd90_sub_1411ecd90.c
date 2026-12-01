/* sub_1411ecd90 @ 0x1411ecd90
 * source (likely, from 3 reporter calls): crypto\ex_data.c:299-333
 * contains code of (likely; no name: none is this function's alone): CRYPTO_dup_ex_data (crypto\ex_data.c:309)
 * 555 bytes, 29 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ecda5 __chkstk
 *   0x1411ecde0 sub_14120d4a0
 *   0x1411ecdf8 sub_1411ed5a0
 *   0x1411ece0c sub_1411ec540
 *   0x1411ece17 sub_1411ec540
 *   0x1411ece4d sub_1411e16d0
 *   0x1411ece6a sub_1411ec790
 *   0x1411ece89 sub_1411eccb0
 *   0x1411ece9b sub_1411f1920
 *   0x1411eceb3 sub_1411f1a40
 *   0x1411ecec3 sub_1411f1b40
 *   0x1411eced5 sub_1411ed1c0
 *   0x1411ecee3 CRYPTO_set_ex_data
 *   0x1411ecf05 sub_1411ed1c0
 *   0x1411ecf3e (indirect)
 *   0x1411ecf52 CRYPTO_set_ex_data
 *   0x1411ecf81 sub_1411e1720
 *   0x1411ecf9b __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f65bb8 "crypto\\ex_data.c"
 *   0x141f65c10 "CRYPTO_dup_ex_data"
 * interface:
 *   signature: i32@rax sub_1411ecd90(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ecd90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ecd90_2) == 16, "");

struct s_1411ecd90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ecd90_1) == 8, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ecd90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ecd90_32) == 48, "");

// 0x1411ecd90 sub_1411ecd90 (555 bytes)
// likely: the result (heuristic)
int32_t sub_1411ecd90(uint32_t a1, struct s_1411ecd90_1 *a2, struct s_1411ecd90_2 *a3)
{
    void *v1;
    uint64_t v2, v3, v7, v8, v15, v17;
    int32_t v4, v5;
    bool v6;
    uint32_t v9, v11, v12, v13;
    int64_t v10, v14;
    struct s_1411ecd90_32 *v16;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[80];

    __chkstk();
    a2->f0x0_64 = a3->f0x0_64;
    if (a3->f0x8_64 == 0) {
        return 1;
    }
    v1 = (void *)sub_14120d4a0(a3->f0x0_64);
    local_a8 = (uint64_t)v1;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1411ed5a0(v1, a1);
    if (v2 == 0) {
        return 0;
    }
    v3 = sub_1411ec540(*(uint64_u *)v2);
    v4 = (uint32_t)sub_1411ec540(a3->f0x8_64);
    v5 = v4 < (int32_t)v3 ? (uint32_t)v4 : (uint32_t)v3;
    local_b8 = v5;
    v6 = v5 < 1;
    if (v6) {
        v7 = (uint32_t)v5;
        v8 = 0;
    } else {
        if (v5 > 9) {
            v8 = sub_1411e16d0((int64_t)v5 << 3);
            if (v8 == 0) {
                v7 = (uint32_t)v5;
                goto L_b11;
            }
        } else {
            v8 = (uint64_t)local_98;
        }
        if (v6) {
            v7 = (uint32_t)v5;
        } else {
            v9 = 0;
            v10 = 0;
            do {
                *(uint64_u *)(v8 + (v10 << 3)) = sub_1411ec790(*(uint64_u *)v2, v9);
                v10 = v10 + 1;
                v9 = v9 + 1;
            } while (v10 < v5);
            v7 = local_b8;
        }
    }
L_b11:
    sub_1411eccb0(*(uint64_u *)local_a8);
    if ((uint32_t)v7 == 0) {
        return 1;
    }
    if (v8 != 0) {
        v11 = v7 - 1;
        if ((uint32_t)CRYPTO_set_ex_data(a2, v11, sub_1411ed1c0(a2, v11)) == 0) {
            v12 = 0;
        } else if (v6) {
            v12 = 1;
        } else {
            v13 = 0;
            v14 = 0;
            for (;;) {
                v15 = sub_1411ed1c0(a3, v13);
                local_b0 = v15;
                v16 = *(ptr_u *)(v8 + (v14 << 3));
                if (v16 == NULL) goto continue_b22;
                v17 = v16->f0x28_64;
                if (v17 == 0) goto continue_b22;
                if ((uint32_t)((fn_t)v17)(a2, a3, &local_b0, v13, v16->f0x0_32, v16->f0x8_64) /* likely */ == 0) {
                    v12 = 0;
                    break;
                }
                v15 = local_b0;
            continue_b22:
                CRYPTO_set_ex_data(a2, v13, v15);
                v14 = v14 + 1;
                if (v14 >= v5) {
                    v12 = 1;
                    break;
                }
                v13 = v13 + 1;
            }
        }
        if (v8 != (uint64_t)local_98) {
            sub_1411e1720();
        }
        return v12;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ex_data.c", 309, "CRYPTO_dup_ex_data");
    sub_1411f1b40((uint32_t)(v8 + 15), 0xc0100, 0) /* likely */;
    return 0;
}
