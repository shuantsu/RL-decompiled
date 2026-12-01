/* class_141b65cb0::vf78 @ 0x140380c60
 * name: class_141b65cb0::vf78 (vtable); C name class_141b65cb0__vf78
 * 183 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140380cbd sub_140334590
 *   0x140380d07 sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b65cb0 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141b65cb0 vtable_141b65cb0 [code]
 * interface:
 *   signature: void class_141b65cb0__vf78(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf79 at 0x1403808d8, through class_141b65cb0::vf78
 */
struct class_141b65cb0; /* likely: a class, its layout is in types.h; fields used here: f0x688_64, f0x690_32, f0x694_32 */

struct s_140334590_0; /* likely: accessed elsewhere (types.h) */

// 0x140380c60 class_141b65cb0__vf78 (183 bytes)
// likely: that there is no result (heuristic)
void class_141b65cb0__vf78(struct class_141b65cb0 *this, uint32_t a2)
{
    uint64_t v1, v4;
    int32_t v2, v3;

    if ((int32_t)this->f0x690_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140334590(*(uint64_u *)(v1 + this->f0x688_64), this == NULL ? 0 : (uint64_t)this + 496, a2);
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)this->f0x690_32);
    }
    this->f0x690_32 = 0;
    if (this->f0x694_32 != 0) {
        this->f0x694_32 = 0;
        v4 = this->f0x688_64;
        if (v4 != 0) {
            this->f0x688_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    return;
}
