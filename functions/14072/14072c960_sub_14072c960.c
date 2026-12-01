/* sub_14072c960 @ 0x14072c960
 * 132 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072c98f sub_14038f5c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14072c960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072c960_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_14072c960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c960_1) == 16, "");

struct s_14072c960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c960_0) == 164, "");

struct s_14072c960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c960_32) == 28, "");

// 0x14072c960 sub_14072c960 (132 bytes)
// likely: that there is no result (heuristic)
void sub_14072c960(struct s_14072c960_0 *a1, struct s_14072c960_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    struct s_14072c960_32 *v3;
    uint64_t v4;

    v1 = a2->f0x0_32;
    if (v1 != 0 && v1 != 1) {
        return;
    }
    v2 = a2->f0x4_32;
    if (v2 >= 0 && v2 < (int32_t)a1->f0xa0_32) {
        v3 = (struct s_14072c960_32 *)sub_14038f5c0(28) /* likely */;
        if (v3 != NULL) {
            v4 = (int64_t)(int32_t)a2->f0x4_32 * 28 + a1->f0x98_64;
            *(uint128_u *)v3 = *(uint128_u *)v4;
            v3->f0x10_64 = *(uint64_u *)(v4 + 16);
            v3->f0x18_32 = *(uint32_u *)(v4 + 24);
            a2->f0x8_64 = (uint64_t)v3;
            return;
        }
        a2->f0x8_64 = (uint64_t)v3;
    }
    return;
}
