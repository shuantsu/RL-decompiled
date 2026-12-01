/* class_141d53cc0::vf87 @ 0x140b4f9f0
 * name: class_141d53cc0::vf87 (vtable); C name class_141d53cc0__vf87
 * 197 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4fa18 (indirect)
 *   0x140b4fa1e sub_1405f7820
 *   0x140b4fa2b sub_140434480
 *   0x140b4fa31 sub_14054d3e0
 *   0x140b4fa65 (indirect)
 *   0x140b4fa99 sub_140324c10
 *   0x140b4faaa sub_140438e40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d53cc0 (slot 87, overrides class_141b842f8::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: void class_141d53cc0__vf87(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf18 at 0x14054080b, through class_141b842f8::vf87 (vf87_DumpTempAllocsToFile)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x1bc_32, f0x338_64, f0x340_32, f0x344_32, f0x348_64 */

struct s_140b4f9f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4f9f0_32) == 32, "");

// 0x140b4f9f0 class_141d53cc0__vf87 (197 bytes)
// likely: that there is no result (heuristic)
void class_141d53cc0__vf87(struct class_141d53cc0 *this)
{
    struct s_140b4f9f0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_28[32];

    if (this->f0x348_64 == 0 && (int32_t)this->f0x340_32 < 1) {
        return;
    }
    this->vt->vf6(this, 1) /* likely */;
    sub_1405f7820(this);
    sub_140434480(local_28, this);
    sub_14054d3e0();
    this->f0x1bc_32 = 0xffffffff;
    v1 = (struct s_140b4f9f0_32 *)this->f0x348_64;
    if (v1 != NULL) {
        this->f0x348_64 = 0;
        v2 = v1->f0x1c_32;
        v1->f0x1c_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 10)(v1) /* likely */;
        }
    }
    this->f0x340_32 = 0;
    if (this->f0x344_32 != 0) {
        this->f0x344_32 = 0;
        v3 = this->f0x338_64;
        if (v3 != 0) {
            this->f0x338_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    sub_140438e40(local_28);
    return;
}
