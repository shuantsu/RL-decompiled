/* sub_141558fe0 @ 0x141558fe0
 * 365 bytes, 28 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155903b sub_141613d70
 *   0x141559052 sub_141641ca0
 *   0x141559068 sub_141578b40
 *   0x141559087 sub_141650600
 *   0x14155908e sub_141650390
 *   0x1415590bd sub_141543270
 *   0x1415590e2 sub_141650600
 *   0x1415590e9 sub_141650390
 *   0x14155910c sub_141543270
 *   0x141559127 sub_141650600
 *   0x14155912e sub_141650390
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141558fe0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141558fe0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558fe0_1) == 4, "");

struct s_141558fe0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558fe0_3) == 24, "");

struct s_141558fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141558fe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558fe0_0) == 48, "");

struct s_141558fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141558fe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558fe0_32) == 136, "");

struct s_141558fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558fe0_33) == 440, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_141558fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558fe0_34) == 36, "");

struct s_141558fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558fe0_35) == 36, "");

// 0x141558fe0 sub_141558fe0 (365 bytes)
// likely: that there is no result (heuristic)
void sub_141558fe0(struct s_141558fe0_0 *a1, struct s_141558fe0_1 *a2, uint32_t a3, struct s_141558fe0_3 *a4)
{
    uint32_t v1, v2, v4, v5, v7, v8;
    struct s_141558fe0_34 *v3;
    struct s_141558fe0_35 *v6;
    uint32_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    if (a3 != 0) {
        v1 = a4->f0x0_32 & 0x1f;
        if (v1 != 0 && (v1 - 12 > 3 || a4->f0x10_64 != 0)) {
            sub_141613d70(local_40, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432), a4);
            if (*(uint8_t *)sub_141641ca0(&shadow_2, local_40, &local_58) != 0 && local_58 == 0) {
                sub_141578b40(a2, 1);
                v2 = local_30;
                if ((uint8_t)(v2 & 0x1f) >= 10) {
                    if (((uint8_t)(v2 >> 9) & 1) == 0) {
                        sub_141650390(&local_30);
                    } else {
                        sub_141650600(&local_30);
                    }
                }
                v3 = (struct s_141558fe0_34 *)local_38;
                if (v3 == NULL || ((uint8_t)(uint64_t)v3 & 1) != 0) {
                    return;
                }
                v4 = v3->f0x20_32;
                if ((v4 & 0x3fffff) == 0) {
                    return;
                }
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
                return;
            }
            v5 = local_30;
            if ((uint8_t)(v5 & 0x1f) >= 10) {
                if (((uint8_t)(v5 >> 9) & 1) == 0) {
                    sub_141650390(&local_30);
                } else {
                    sub_141650600(&local_30);
                }
            }
            v6 = (struct s_141558fe0_35 *)local_38;
            if (v6 != NULL && ((uint8_t)(uint64_t)v6 & 1) == 0) {
                v7 = v6->f0x20_32;
                if ((v7 & 0x3fffff) != 0) {
                    v6->f0x20_32 = v7 - 1;
                    sub_141543270(v6);
                }
            }
        }
    }
    v8 = a2->f0x0_32;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(a2);
        } else {
            sub_141650600(a2);
        }
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe1;
    a2->f0x0_32 = a2->f0x0_32 | 1;
    *(uint8_t *)local_50 = 0;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_50;
    return;
}
