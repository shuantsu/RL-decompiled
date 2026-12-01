/* sub_141861470 @ 0x141861470
 * 122 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141861481 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141861470(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141861470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[24];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[136];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[28];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[36];
    uint64_t f0x124_64;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141861470_0) == 312, "");

// 0x141861470 sub_141861470 (122 bytes)
// likely: that there is no result (heuristic)
void sub_141861470(struct s_141861470_0 *a1)
{
    memset(a1, 0, 312) /* likely */;
    a1->f0x20_32 = 0x3f800000;
    a1->f0x12c_32 = 0;
    a1->f0x3c_32 = 0x3f800000;
    a1->f0xfc_32 = 0x3f800000;
    a1->f0x124_64 = 0x3f800000;
    a1->f0x130_32 = 0x3f800000;
    a1->f0x134_32 = 0x3f800000;
    a1->f0xc8_64 = 0x7f7fffff7f7fffff;
    a1->f0xd0_64 = 0x7f7fffff7f7fffff;
    a1->f0xd8_64 = 0x7f7fffff7f7fffff;
    return;
}
