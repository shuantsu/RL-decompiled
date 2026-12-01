/* class_141d5b210::vf87 @ 0x140b7ec70
 * name: class_141d5b210::vf87 (vtable); C name class_141d5b210__vf87
 * 257 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7eca1 (indirect)
 *   0x140b7eca7 sub_1405f7820
 *   0x140b7ecb4 sub_140434480
 *   0x140b7ecba sub_14054d3e0
 *   0x140b7ecf4 sub_140324c10
 *   0x140b7ed20 (indirect)
 *   0x140b7ed4b sub_140324c10
 *   0x140b7ed5c sub_140438e40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5b210 (slot 87, overrides class_141b842f8::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141d5b210 vtable_141d5b210 [code]
 * interface:
 *   signature: void class_141d5b210__vf87(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf18 at 0x14054080b, through class_141b842f8::vf87 (vf87_DumpTempAllocsToFile)
 */
struct class_141d5b210; /* likely: a class, its layout is in types.h; fields used here: f0x1bc_32, f0x320_64, f0x328_32, f0x32c_32, f0x330_64, f0x338_32, f0x33c_32, f0x340_64 */

struct s_140b7ec70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7ec70_32) == 32, "");

// 0x140b7ec70 class_141d5b210__vf87 (257 bytes)
// likely: that there is no result (heuristic)
void class_141d5b210__vf87(struct class_141d5b210 *this)
{
    uint64_t v1, v4;
    struct s_140b7ec70_32 *v2;
    uint32_t v3;
    uint8_t local_28[32];

    if (this->f0x340_64 == 0 && (int32_t)this->f0x328_32 < 1) {
        return;
    }
    this->vt->vf6(this, 1) /* likely */;
    sub_1405f7820(this);
    sub_140434480(local_28, this);
    sub_14054d3e0();
    this->f0x1bc_32 = 0xffffffff;
    this->f0x338_32 = 0;
    if (this->f0x33c_32 != 0) {
        this->f0x33c_32 = 0;
        v1 = this->f0x330_64;
        if (v1 != 0) {
            this->f0x330_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = (struct s_140b7ec70_32 *)this->f0x340_64;
    if (v2 != NULL) {
        this->f0x340_64 = 0;
        v3 = v2->f0x1c_32;
        v2->f0x1c_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 10)(v2) /* likely */;
        }
    }
    this->f0x328_32 = 0;
    if (this->f0x32c_32 != 0) {
        this->f0x32c_32 = 0;
        v4 = this->f0x320_64;
        if (v4 != 0) {
            this->f0x320_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    sub_140438e40(local_28);
    return;
}
