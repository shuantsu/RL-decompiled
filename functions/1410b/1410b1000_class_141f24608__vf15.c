/* class_141f24608::vf15 @ 0x1410b1000
 * name: class_141f24608::vf15 (vtable); C name class_141f24608__vf15
 * 213 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b1075 sub_1410b3140
 *   0x1410b10ba sub_141085e00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24608 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: void class_141f24608__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rdi, r10, r11, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf3 at 0x141049997, through class_141f1d9b0::vf15 (vf15__purecall)
 */
struct class_141f24608; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x54_16, f0x58_32, f0x5c_32, f0x64_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_8, f0xcc_32, f0xd4_32, f0xdc_16, f0xf0_32, f0x108_32, f0x108_64, f0x110_32, … (17 in all) */

struct s_1410b1000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b1000_1) == 52, "");

// 0x1410b1000 class_141f24608__vf15 (213 bytes)
// likely: that there is no result (heuristic)
void class_141f24608__vf15(struct class_141f24608 *this, struct s_1410b1000_1 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v8;
    void *v4;
    uint16_t v5;
    uint64_t v9, v10;

    v1 = this->f0x108_32;
    v2 = this->f0x110_32;
    if (this->f0x54_16 != 1) {
        v3 = this->f0xd4_32 + this->f0xcc_32;
    } else {
        v3 = this->f0x30_32;
    }
    v4 = (void *)this->f0x108_64;
    this->f0xc4_8 = 1;
    v5 = this->f0xdc_16;
    this->f0xc0_32 = v3 - v1 + v2;
    sub_1410b3140((void *)this + 88, v5, v4, (void *)this + 280, (void *)this + 288);
    v6 = this->f0x5c_32;
    a2->f0x30_32 = v6;
    if (v6 != 2) {
        this->f0x108_64 = this->f0x108_64 + this->f0x64_32;
        v7 = this->f0xb8_32;
        v8 = this->f0x58_32;
        v9 = this->f0xf0_32;
        v10 = this->f0x118_64;
        this->f0xbc_32 = v8;
        sub_141085e00(this, v10, (uint16_t)v8, v9, v7, a2);
    }
    return;
}
