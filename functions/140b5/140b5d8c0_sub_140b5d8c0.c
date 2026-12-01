/* sub_140b5d8c0 @ 0x140b5d8c0
 * 537 bytes, 28 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5d947 sub_1402d4070
 *   0x140b5d9d0 sub_1402d7bd0
 *   0x140b5d9f7 sub_140324c10
 *   0x140b5da77 sub_1402d3fe0
 *   0x140b5da9b sub_1402d3fe0
 *   0x140b5daae sub_140324820
 *   0x140b5dabf __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140b5d8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5d8c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b5d8c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5d8c0_2) == 66, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140b5d8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5d8c0_0) == 160, "");

// 0x140b5d8c0 sub_140b5d8c0 (537 bytes)
// likely: that there is no result (heuristic)
void sub_140b5d8c0(struct s_140b5d8c0_0 *a1, struct s_1402d3fe0_1 *a2, struct s_140b5d8c0_2 *a3)
{
    uint64_t v1, v3, v5, v7, v13, v14, v15, v16, v17;
    int32_t v2, v8, v9, v10, v11, v12;
    uint8_t v4;
    uint32_t v6;
    uint64_t local_48;

    local_48 = (uint64_t)a3;
    if ((int32_t)a1->f0x98_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x90_64 + v1;
            v4 = *(uint8_t *)(v3 + 64);
            if (v4 != a3->f0x40_8 || *(uint8_t *)(v3 + 65) != a3->f0x41_8) goto continue_b18;
            if (v4 == 2 || v4 == 3) {
                if (*(uint64_u *)v3 == 0 || a3->f0x0_64 == 0) {
                    v5 = *(uint64_u *)(v3 + 8);
                    if (v5 == 0) {
                        v6 = *(uint64_u *)v3 == a3->f0x0_64;
                    } else {
                        v7 = a3->f0x8_64;
                        if (v7 == 0) {
                            v6 = *(uint64_u *)v3 == a3->f0x0_64;
                        } else if (v5 != v7) {
                            v6 = 0;
                        } else if (*(uint64_u *)(v3 + 16) != a3->f0x10_64) {
                            v6 = 0;
                        } else {
                            v6 = 1;
                        }
                    }
                } else {
                    v6 = *(uint64_u *)v3 == a3->f0x0_64;
                }
            } else if (v4 != 11) {
                v6 = *(uint64_u *)v3 == a3->f0x0_64;
            } else {
                v6 = (uint32_t)sub_1402d4070(v3 + 48, (void *)a3 + 48);
            }
            if (v6 != 0) {
                a3->f0x38_64 = 0;
                goto L_b24;
            }
        continue_b18:
            v8 = v2 + 1;
            v1 = v1 + 136;
            v2 = v8;
        } while (v2 < (int32_t)a1->f0x98_32);
    }
    v9 = a1->f0x98_32;
    v10 = v9 + 1;
    a1->f0x98_32 = v10;
    v11 = a1->f0x9c_32;
    if (v10 > v11) {
        v12 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 136);
        a1->f0x9c_32 = v12;
        v13 = a1->f0x90_64;
        if (v13 != 0 || v12 >= 1) {
            a1->f0x90_64 = sub_140324c10(v13, (uint32_t)(v12 * 136), 8) /* likely */;
        }
    }
    v14 = (int64_t)v9 * 136;
    v15 = v14 + a1->f0x90_64;
    *(uint128_u *)v15 = 0;
    *(uint128_u *)(v15 + 16) = 0;
    *(uint128_u *)(v15 + 32) = 0;
    *(uint128_u *)(v15 + 48) = 0;
    *(uint128_u *)(v15 + 64) = 0;
    *(uint128_u *)(v15 + 80) = 0;
    *(uint128_u *)(v15 + 96) = 0;
    *(uint128_u *)(v15 + 112) = 0;
    *(uint64_u *)(v15 + 128) = 0;
    v16 = a1->f0x90_64 + v14;
    *(uint64_u *)v16 = a3->f0x0_64;
    *(uint128_u *)(v16 + 8) = *(uint128_u *)&a3->f0x8_64;
    *(uint128_u *)(v16 + 24) = *(uint128_u *)((void *)a3 + 24);
    *(uint64_u *)(v16 + 40) = a3->f0x28_64;
    sub_1402d3fe0(v16 + 48, (void *)a3 + 48);
    *(uint8_t *)(v16 + 64) = a3->f0x40_8;
    *(uint8_t *)(v16 + 65) = a3->f0x41_8;
    sub_1402d3fe0(a1->f0x90_64 + 88 + v14, a2);
    a3->f0x38_64 = 0;
L_b24:
    v17 = a3->f0x30_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        a3->f0x30_64 = 0;
    }
    return;
}
