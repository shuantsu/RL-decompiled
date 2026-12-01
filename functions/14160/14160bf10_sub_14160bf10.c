/* sub_14160bf10 @ 0x14160bf10
 * 126 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160bf3f sub_1415b03a0
 *   0x14160bf50 sub_14157ac90
 *   0x14160bf60 sub_1415b17a0
 *   0x14160bf83 sub_141543270
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14160bf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160bf10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14160bf10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bf10_0) == 48, "");

struct s_14160bf10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14160bf10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bf10_32) == 136, "");

struct s_14160bf10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bf10_33) == 736, "");

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14160bf10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bf10_34) == 36, "");

// 0x14160bf10 sub_14160bf10 (126 bytes)
// likely: that there is no result (heuristic)
void sub_14160bf10(struct s_14160bf10_0 *a1)
{
    struct s_14160bf10_34 *v1;
    uint32_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1415b03a0(a1, &shadow_0, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 664, 0, 0);
    sub_14157ac90(shadow_0 + 80, a1);
    sub_1415b17a0(a1, shadow_0, 0);
    v1 = (struct s_14160bf10_34 *)shadow_0;
    if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
        v2 = v1->f0x20_32;
        if ((v2 & 0x3fffff) != 0) {
            v1->f0x20_32 = v2 - 1;
            sub_141543270(v1);
        }
    }
    return;
}
