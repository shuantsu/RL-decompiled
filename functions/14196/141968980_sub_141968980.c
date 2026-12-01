/* sub_141968980 @ 0x141968980
 * 495 bytes, 35 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419689de sub_141856460
 *   0x141968a15 sub_14194e3e0
 *   0x141968a60 sub_141856460
 *   0x141968a9a sub_14194e3e0
 *   0x141968afa sub_141856460
 *   0x141968b31 sub_14194e3e0
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141968980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141968980_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141968980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968980_1) == 12, "");

struct s_141968980_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[256];
            uint64_t f0x100_64; /* struct s_141968980_32 * */
            uint16_t f0x108_16;
            uint16_t f0x10a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[264];
            uint32_t f0x108_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968980_0) == 268, "");

struct s_141968980_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968980_32) == 6, "");

// 0x141968980 sub_141968980 (495 bytes)
// likely: that there is no result (heuristic)
void sub_141968980(struct s_141968980_0 *a1, struct s_141968980_1 *a2)
{
    uint64_t v1;
    uint16_t v2, v4, v6, v8, v9, v11;
    struct s_141968980_32 *v3, *v7, *v10;
    uint32_t v5;

    if (a2->f0x0_64 != 0) {
        if (a2->f0x8_16 == 0) {
            return;
        }
        v1 = 0;
        do {
            v2 = *(uint16_u *)(a2->f0x0_64 + (v1 << 1));
            if (a1->f0x100_64 != 0) {
                if (a1->f0x108_16 >= a1->f0x10a_16) {
                    sub_14194e3e0((void *)a1 + 256);
                }
                *(uint16_u *)(a1->f0x100_64 + ((uint64_t)a1->f0x108_16 << 1)) = v2;
                a1->f0x108_16 = a1->f0x108_16 + 1;
            } else if (a1->f0x108_16 != 0xffff) {
                if (a1->f0x10a_16 != 0xffff) {
                    v3 = (struct s_141968980_32 *)sub_141856460(8);
                    v4 = a1->f0x108_16;
                    a1->f0x100_64 = (uint64_t)v3;
                    v3->f0x0_16 = v4;
                    *(uint16_u *)(a1->f0x100_64 + 2) = a1->f0x10a_16;
                    *(uint16_u *)(a1->f0x100_64 + 4) = v2;
                    a1->f0x108_32 = 0x40003;
                } else {
                    a1->f0x10a_16 = v2;
                }
            } else {
                a1->f0x108_16 = v2;
            }
            v5 = (uint32_t)v1 + 1;
            v1 = v5;
        } while (v5 < a2->f0x8_16);
    } else {
        v6 = a2->f0x8_16;
        if (v6 != 0xffff) {
            if (a1->f0x100_64 != 0) {
                if (a1->f0x108_16 >= a1->f0x10a_16) {
                    sub_14194e3e0((void *)a1 + 256);
                }
                *(uint16_u *)(a1->f0x100_64 + ((uint64_t)a1->f0x108_16 << 1)) = v6;
                a1->f0x108_16 = a1->f0x108_16 + 1;
            } else if (a1->f0x108_16 != 0xffff) {
                if (a1->f0x10a_16 != 0xffff) {
                    v7 = (struct s_141968980_32 *)sub_141856460(8);
                    v8 = a1->f0x108_16;
                    a1->f0x100_64 = (uint64_t)v7;
                    v7->f0x0_16 = v8;
                    *(uint16_u *)(a1->f0x100_64 + 2) = a1->f0x10a_16;
                    *(uint16_u *)(a1->f0x100_64 + 4) = v6;
                    a1->f0x108_32 = 0x40003;
                } else {
                    a1->f0x10a_16 = v6;
                }
            } else {
                a1->f0x108_16 = v6;
            }
        }
        v9 = a2->f0xa_16;
        if (v9 == 0xffff) {
            return;
        }
        if (a1->f0x100_64 != 0) {
            if (a1->f0x108_16 >= a1->f0x10a_16) {
                sub_14194e3e0((void *)a1 + 256);
            }
            *(uint16_u *)(a1->f0x100_64 + ((uint64_t)a1->f0x108_16 << 1)) = v9;
            a1->f0x108_16 = a1->f0x108_16 + 1;
        } else if (a1->f0x108_16 != 0xffff) {
            if (a1->f0x10a_16 != 0xffff) {
                v10 = (struct s_141968980_32 *)sub_141856460(8);
                v11 = a1->f0x108_16;
                a1->f0x100_64 = (uint64_t)v10;
                v10->f0x0_16 = v11;
                *(uint16_u *)(a1->f0x100_64 + 2) = a1->f0x10a_16;
                *(uint16_u *)(a1->f0x100_64 + 4) = v9;
                a1->f0x108_32 = 0x40003;
            } else {
                a1->f0x10a_16 = v9;
            }
        } else {
            a1->f0x108_16 = v9;
        }
    }
    return;
}
