/* sub_141573540 @ 0x141573540
 * 234 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141573572 sub_141577e30
 *   0x1415735cb memmove (import)
 *   0x141573603 sub_1416202b0
 *   0x14157360a sub_141620270
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141573540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141573540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141573540_0) == 32, "");

struct s_141573540_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141573540_2) == 16, "");

struct s_141573540_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141573540_32) == 16, "");

// 0x141573540 sub_141573540 (234 bytes)
// likely: that there is no result (heuristic)
void sub_141573540(struct s_141573540_0 *a1, uint64_t a2, struct s_141573540_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    struct s_141573540_32 *v3;
    uint32_t v8;

    v1 = a1->f0x8_64;
    v2 = v1 + 1;
    sub_141577e30(a1, a1->f0x18_64, v2);
    if (v2 > v1) {
        v3 = (struct s_141573540_32 *)((v1 << 5) + a1->f0x0_64);
        if (v2 != v1) {
            v4 = 1;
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
    if (a2 < v5 - 1) {
        v6 = (a2 << 5) + a1->f0x0_64;
        memmove(v6 + 32, v6, ((v5 - a2) << 5) - 32) /* likely */;
    }
    v7 = (a2 << 5) + a1->f0x0_64;
    if (v7 == 0) {
        return;
    }
    *(uint32_u *)v7 = a3->f0x0_32;
    *(uint64_u *)(v7 + 8) = a3->f0x8_64;
    *(uint128_u *)(v7 + 16) = *(uint128_u *)((void *)a3 + 16);
    v8 = a3->f0x0_32;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141620270(a3);
        } else {
            sub_1416202b0(a3);
        }
    }
    return;
}
