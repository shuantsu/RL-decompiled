/* class_141eefd30::vf84 @ 0x140edd030
 * name: class_141eefd30::vf84 (vtable); C name class_141eefd30__vf84
 * 95 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edd068 sub_140ebc980
 * tail calls:
 *   sub_14036e480
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eefd30 (slot 84, overrides sub_14036e480) [likely]
 * vtable slots:
 *   slot 84 of 0x141eefd30 vtable_141eefd30 [code]
 * interface:
 *   signature: void class_141eefd30__vf84(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b62698::vf85 at 0x14036d4d3, through class_141b62698::vf84
 * virtual caller (likely): sub_14036d510 at 0x14036d625, through class_141b62698::vf84
 * virtual caller (likely): class_141b62698::vf87 at 0x14036d733, through class_141b62698::vf84
 * virtual caller (likely): class_141b62698::vf87 at 0x14036d775, through class_141b62698::vf84
 */
struct class_141eefd30; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_140ebc980_1; /* likely: accessed elsewhere (types.h) */

// 0x140edd030 class_141eefd30__vf84 (95 bytes)
// likely: that there is no result (heuristic)
void class_141eefd30__vf84(struct class_141eefd30 *this)
{
    uint64_t v1, v3;
    int32_t v2, v4;

    if ((int32_t)this->f0x68_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = this->f0x60_64 + v1;
            *(uint32_u *)(v3 + 44) = *(uint32_u *)(v3 + 40);
            sub_140ebc980(this, *(uint64_u *)(this->f0x60_64 + v1 + 8));
            v4 = v2 + 1;
            v1 = v1 + 88;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x68_32);
    }
    sub_14036e480((struct class_141b62698 *)this); return;
}
