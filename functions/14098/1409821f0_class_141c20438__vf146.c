/* class_141c20438::vf146 @ 0x1409821f0
 * name: class_141c20438::vf146 (vtable); C name class_141c20438__vf146
 * 92 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140982226 (indirect)
 * tail calls:
 *   sub_140980270
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c20438 (slot 146, overrides class_141b7eaa0::vf146; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 146 of 0x141c20438 vtable_141c20438 [code]
 *   slot 146 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 146 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 146 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 * interface:
 *   signature: void class_141c20438__vf146(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf209 at 0x1405c0c3a, through class_141b7eaa0::vf146
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

// 0x1409821f0 class_141c20438__vf146 (92 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf146(struct class_141c20438 *this)
{
    uint64_t rdx; // = rdx at entry
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;

    if (this->f0x78_32 == 0) {
        sub_140980270(this, 0); return;
    }
    v1 = 0;
    do {
        v2 = (int32_t)v1;
        v3 = *(ptr_u *)(this->f0x70_64 + (v2 << 3));
        if (v3 != NULL) {
            VCALL(v3, 90)(v3, rdx, v2) /* likely */;
        }
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < this->f0x78_32);
    sub_140980270(this, 0); return;
}
