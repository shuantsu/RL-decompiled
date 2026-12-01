/* sub_141804ed0 @ 0x141804ed0
 * 128 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141804f09 sub_1418ac770
 *   0x141804f3b sub_1417ec060
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b230 g_14255b230 arg
 * interface:
 *   signature: void sub_141804ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141804ed0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804ed0_1) == 72, "");

struct s_141804ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1417ec060_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804ed0_0) == 24, "");

struct s_1417ec060_3; /* likely: accessed elsewhere (types.h) */

// 0x141804ed0 sub_141804ed0 (128 bytes)
// likely: that there is no result (heuristic)
void sub_141804ed0(struct s_141804ed0_0 *a1, struct s_141804ed0_1 *a2)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a2->f0x40_64;
    v2 = (void *)a2->f0x38_64;
    if ((uint8_t)sub_1418ac770(a1->f0x10_64, v2 == NULL ? 0 : (uint64_t)v2 - 8, v1 == NULL ? 0 : (uint64_t)v1 - 8) != 0) {
        v3 = (void *)a2->f0x38_64;
        v4 = (void *)a2->f0x40_64;
        sub_1417ec060(48, v3 == NULL ? 0 : (uint64_t)v3 - 8, v4 == NULL ? 0 : (uint64_t)v4 - 8, a1->f0x10_64);
    }
    return;
}
