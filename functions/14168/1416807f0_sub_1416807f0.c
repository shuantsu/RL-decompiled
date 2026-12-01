/* sub_1416807f0 @ 0x1416807f0
 * 258 bytes, 17 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141680823 sub_141577e30
 *   0x141680883 memmove (import)
 *   0x1416808c3 sub_1416202b0
 *   0x1416808ca sub_141620270
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416807f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1416807f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416807f0_0) == 32, "");

struct s_1416807f0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416807f0_3) == 16, "");

struct s_1416807f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416807f0_32) == 16, "");

// 0x1416807f0 sub_1416807f0 (258 bytes)
// likely: that there is no result (heuristic)
void sub_1416807f0(struct s_1416807f0_0 *a1, uint64_t a2, uint64_t a3, struct s_1416807f0_3 *a4)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    struct s_1416807f0_32 *v3;
    uint32_t v8;

    v1 = a1->f0x8_64;
    v2 = v1 + a3;
    sub_141577e30(a1, a1->f0x18_64, v2);
    if (v2 > v1) {
        v3 = (struct s_1416807f0_32 *)((v1 << 5) + a1->f0x0_64);
        if (v2 != v1) {
            v4 = a3;
            do {
                if (v3 != NULL) {
                    v3->f0x0_32 = 0;
                    v3->f0x8_64 = 0;
                }
                v3 = (void *)v3 + 32;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    v5 = a1->f0x8_64;
    if (a2 < v5 - a3) {
        memmove(((a2 + a3) << 5) + a1->f0x0_64, (a2 << 5) + a1->f0x0_64, (v5 - a2 - a3) << 5) /* likely */;
    }
    if (a3 == 0) {
        return;
    }
    v6 = a2 << 5;
    do {
        v7 = a1->f0x0_64 + v6;
        if (v7 == 0) goto continue_b15;
        *(uint32_u *)v7 = a4->f0x0_32;
        *(uint64_u *)(v7 + 8) = a4->f0x8_64;
        *(uint128_u *)(v7 + 16) = *(uint128_u *)((void *)a4 + 16);
        v8 = a4->f0x0_32;
        if ((uint8_t)(v8 & 0x1f) < 10) goto continue_b15;
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141620270(a4);
        } else {
            sub_1416202b0(a4);
        }
    continue_b15:
        v6 = v6 + 32;
        a3 = a3 - 1;
    } while (a3 != 0);
    return;
}
