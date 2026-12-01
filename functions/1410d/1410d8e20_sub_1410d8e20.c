/* sub_1410d8e20 @ 0x1410d8e20
 * 46 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d8e3c memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410d8e20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d8e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d8e20_0) == 28, "");

// 0x1410d8e20 sub_1410d8e20 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1410d8e20(struct s_1410d8e20_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        memset(v1, 0, a1->f0x8_32 << 2) /* likely */;
    }
    a1->f0x18_32 = 0;
    return;
}
