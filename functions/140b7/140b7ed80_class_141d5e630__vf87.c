/* class_141d5e630::vf87 @ 0x140b7ed80
 * name: class_141d5e630::vf87 (vtable); C name class_141d5e630__vf87
 * 230 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7ed9a (indirect)
 *   0x140b7eda0 sub_1405f7820
 *   0x140b7edad sub_140434480
 *   0x140b7ede8 sub_140324c10
 *   0x140b7ee1c sub_140324c10
 *   0x140b7ee48 (indirect)
 *   0x140b7ee51 sub_140438e40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5e630 (slot 87, overrides class_141b842f8::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf87(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf18 at 0x14054080b, through class_141b842f8::vf87 (vf87_DumpTempAllocsToFile)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x1bc_32, f0x258_64, f0x260_32, f0x264_32, f0x268_64, f0x270_32, f0x274_32, f0x298_64 */

struct s_140b7ed80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7ed80_32) == 32, "");

// 0x140b7ed80 class_141d5e630__vf87 (230 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf87(struct class_141d5e630 *this)
{
    uint64_t v1, v2;
    struct s_140b7ed80_32 *v3;
    uint32_t v4;
    uint8_t local_28[32];

    this->vt->vf6(this, 1) /* likely */;
    sub_1405f7820(this);
    sub_140434480(local_28, this);
    this->f0x1bc_32 = 0xffffffff;
    this->f0x270_32 = 0;
    if (this->f0x274_32 != 0) {
        this->f0x274_32 = 0;
        v1 = this->f0x268_64;
        if (v1 != 0) {
            this->f0x268_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0x260_32 = 0;
    if (this->f0x264_32 != 0) {
        this->f0x264_32 = 0;
        v2 = this->f0x258_64;
        if (v2 != 0) {
            this->f0x258_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = (struct s_140b7ed80_32 *)this->f0x298_64;
    if (v3 != NULL) {
        this->f0x298_64 = 0;
        v4 = v3->f0x1c_32;
        v3->f0x1c_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 10)(v3) /* likely */;
        }
    }
    sub_140438e40(local_28);
    return;
}
