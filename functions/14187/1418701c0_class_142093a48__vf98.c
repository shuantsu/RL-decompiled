/* class_142093a48::vf98 @ 0x1418701c0
 * name: class_142093a48::vf98 (vtable); C name class_142093a48__vf98
 * 283 bytes, 5 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418701f1 sub_1418711b0
 *   0x141870278 sub_141871d80
 *   0x141870285 sub_141871d80
 *   0x1418702bc sub_141866570
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142093a48 (slot 98, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 98 of 0x142093a48 vtable_142093a48 [code]
 *   slot 98 of 0x142097020 vtable_142097020 [code]
 *   slot 98 of 0x142097438 vtable_142097438 [code]
 *   slot 98 of 0x142097848 vtable_142097848 [code]
 *   slot 98 of 0x142097c68 vtable_142097c68 [code]
 *   slot 98 of 0x142098088 vtable_142098088 [code]
 *   slot 98 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 98 of 0x142098900 vtable_142098900 [code]
 *   slot 98 of 0x142098d38 vtable_142098d38 [code]
 *   slot 98 of 0x142099160 vtable_142099160 [code]
 *   slot 98 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf98(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418701c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418701c0_1) == 100, "");

struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x58_32, f0x5c_32, f0x64_32, f0x68_8, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, … (21 in all) */

// 0x1418701c0 class_142093a48__vf98 (283 bytes)
// likely: that there is no result (heuristic)
void class_142093a48__vf98(struct class_142093a48 *this, struct s_1418701c0_1 *a2)
{
    void *v1;

    this->f0x58_32 = a2->f0x50_32;
    this->f0x5c_32 = a2->f0x54_32;
    this->f0x64_32 = a2->f0x58_32;
    this->f0x68_8 = a2->f0x5c_8;
    sub_1418711b0(this, a2->f0x38_64, a2->f0x40_64);
    this->f0x88_32 = a2->f0x20_32;
    this->f0x8c_32 = a2->f0x24_32;
    this->f0x90_32 = a2->f0x28_32;
    this->f0x94_32 = a2->f0x2c_32;
    this->f0x98_32 = a2->f0x30_32;
    this->f0x9c_32 = a2->f0x34_32;
    this->f0xa0_32 = a2->f0x0_32;
    this->f0xa4_32 = a2->f0x4_32;
    this->f0xa8_32 = a2->f0x8_32;
    this->f0xac_32 = a2->f0xc_32;
    this->f0xb0_32 = a2->f0x10_32;
    this->f0xb4_32 = a2->f0x14_32;
    this->f0xb8_32 = a2->f0x18_32;
    this->f0xbc_32 = a2->f0x1c_32;
    sub_141871d80(this, 0);
    sub_141871d80(this, 1);
    if (((uint8_t)((this->f0x38_32 >> 8) ^ a2->f0x60_32) & 1) != 0) {
        v1 = (void *)this->f0x160_64;
        if (v1 == NULL) {
            v1 = (void *)this->f0x168_64;
        }
        sub_141866570(v1 + 8, 1, 0, sub_1417eaef0);
    }
    this->vt->vf29__purecall(this, a2->f0x60_32) /* likely */; return;
}
