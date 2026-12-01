/* sub_14170e740 @ 0x14170e740
 * 102 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170e75a sub_14170e120
 *   0x14170e772 sub_141716d90
 *   0x14170e796 memset (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14170e740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170e120_1; /* likely: accessed elsewhere (types.h) */

struct s_14170e740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170e740_0) == 1056, "");

// 0x14170e740 sub_14170e740 (102 bytes)
// likely: that there is no result (heuristic)
void sub_14170e740(struct s_14170e740_0 *a1, struct s_14170e120_1 *a2)
{
    sub_14170e120(a1, a2, 0x7fff, 0xffffffff);
    if (a1->f0x410_32 != 0) {
        sub_141716d90(a1, a1->f0x418_64);
        a1->f0x418_64 = 0;
        a1->f0x410_32 = 0;
    }
    if (a2 != NULL) {
        memset(a2, 0, 312) /* likely */;
    }
    return;
}
