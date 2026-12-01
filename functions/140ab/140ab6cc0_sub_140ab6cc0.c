/* sub_140ab6cc0 @ 0x140ab6cc0
 * 79 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab6ccf sub_140a9f650
 *   0x140ab6cdb sub_140a9f650
 *   0x140ab6ce7 sub_140a9f650
 *   0x140ab6cf3 sub_140a9f650
 * tail calls:
 *   sub_140a9f390
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ab6cc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ab6cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab6cc0_0) == 140, "");

// 0x140ab6cc0 sub_140ab6cc0 (79 bytes)
// likely: that there is no result (heuristic)
void sub_140ab6cc0(struct s_140ab6cc0_0 *a1)
{
    sub_140a9f650(a1->f0x0_64, a1->f0x8_32);
    sub_140a9f650(a1->f0x10_64, a1->f0x18_32);
    sub_140a9f650(a1->f0x20_64, a1->f0x28_32);
    sub_140a9f650(a1->f0x30_64, a1->f0x38_32);
    sub_140a9f390(a1->f0x80_64, a1->f0x88_32); return;
}
