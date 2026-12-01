/* sub_14159b6d0 @ 0x14159b6d0
 * 194 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159b70a sub_141650600
 *   0x14159b72e sub_141650390
 *   0x14159b768 sub_141650600
 *   0x14159b76f sub_141650390
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159b6d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159b6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14159b6d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b6d0_0) == 104, "");

struct s_14159b6d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b6d0_1) == 4, "");

struct s_14159b6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b6d0_32) == 188, "");

// 0x14159b6d0 sub_14159b6d0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_14159b6d0(struct s_14159b6d0_0 *a1, struct s_14159b6d0_1 *a2)
{
    uint32_t v1, v2, v4;
    bool v3;
    uint8_t local_18[16];

    v1 = *(uint32_u *)(a1->f0x60_64 + 184) & 0x60;
    if (v1 == 0) {
        v2 = a2->f0x0_32;
        if ((uint8_t)(v2 & 0x1f) >= 10) {
            if (((uint8_t)(v2 >> 9) & 1) == 0) {
                sub_141650390(a2);
            } else {
                sub_141650600(a2);
            }
        }
        a2->f0x0_32 = a2->f0x0_32 & 0xffffffec;
        a2->f0x0_32 = a2->f0x0_32 | 0xc;
        *(uint64_u *)local_18 = 0;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
        return;
    }
    v3 = v1 == 96;
    v4 = a2->f0x0_32;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) != 0) {
            sub_141650600(a2);
            a2->f0x0_32 = a2->f0x0_32 & 0xffffffe1;
            a2->f0x0_32 = a2->f0x0_32 | 1;
            *(uint8_t *)local_18 = v3;
            *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
            return;
        }
        sub_141650390(a2);
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe1;
    a2->f0x0_32 = a2->f0x0_32 | 1;
    *(uint8_t *)local_18 = v3;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
    return;
}
