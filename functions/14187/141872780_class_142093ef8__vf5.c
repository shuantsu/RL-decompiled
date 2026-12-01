/* class_142093ef8::vf5 @ 0x141872780
 * name: class_142093ef8::vf5 (vtable); C name class_142093ef8__vf5
 * 126 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418727aa (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142093ef8 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x142093ef8 vtable_142093ef8 [code]
 * interface:
 *   signature: void class_142093ef8__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093ef8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32 */

struct s_141872780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872780_1) == 108, "");

// 0x141872780 class_142093ef8__vf5 (126 bytes)
// likely: that there is no result (heuristic)
void class_142093ef8__vf5(struct class_142093ef8 *this, struct s_141872780_1 *a2)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    this->vt->vf7__purecall(this, shadow_1, (void *)a2 + 48, shadow_0, (void *)a2 + 60) /* likely */;
    a2->f0x48_32 = this->f0x70_32;
    a2->f0x4c_32 = this->f0x74_32;
    a2->f0x50_32 = this->f0x78_32;
    a2->f0x54_32 = this->f0x7c_32;
    a2->f0x58_32 = this->f0x80_32;
    a2->f0x5c_32 = this->f0x84_32;
    a2->f0x60_32 = this->f0x88_32;
    a2->f0x64_32 = this->f0x8c_32;
    a2->f0x68_32 = this->f0x90_32;
    return;
}
