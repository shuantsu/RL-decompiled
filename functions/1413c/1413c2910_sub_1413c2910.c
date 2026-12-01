/* sub_1413c2910 @ 0x1413c2910
 * 65 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c292d sub_141374610
 *   0x1413c2935 sub_14135f070
 * tail calls:
 *   sub_141375160
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c2910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c2910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413c2910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2910_1) == 72, "");

struct s_1413c2910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c2910_32) == 80, "");

// 0x1413c2910 sub_1413c2910 (65 bytes)
// likely: that there is no result (heuristic)
void sub_1413c2910(void *a1, struct s_1413c2910_1 *a2)
{
    void *v1;

    v1 = a1 + 112;
    sub_141374610(v1, (*(uint64_u *)(a2->f0x40_64 + 72) & 0xfffffffffffffffc) + 12);
    if ((uint8_t)sub_14135f070(v1) != 0) {
        return;
    }
    sub_141375160(v1); return;
}
