/* sub_14145d1b0 @ 0x14145d1b0
 * 102 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145d1fa sub_14143bf90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420118b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14145d1b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420118b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x3c_32, f0x4c_32 */

struct s_14145d1b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145d1b0_1) == 52, "");

// 0x14145d1b0 sub_14145d1b0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_14145d1b0(struct class_1420118b0 *this, struct s_14145d1b0_1 *a2)
{
    a2->f0x0_32 = this->f0x10_32;
    a2->f0x4_32 = this->f0x14_32;
    a2->f0x8_32 = this->f0x18_32;
    a2->f0xc_32 = this->f0x1c_32;
    a2->f0x10_32 = this->f0x20_32;
    a2->f0x14_32 = this->f0x24_32;
    a2->f0x18_32 = this->f0x28_32;
    a2->f0x1c_32 = this->f0x2c_32;
    sub_14143bf90((void *)this + 112, (void *)a2 + 32, 0);
    a2->f0x2c_32 = this->f0x3c_32;
    a2->f0x30_32 = this->f0x4c_32;
    return;
}
