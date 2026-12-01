/* class_141bb8ae0::vf18 @ 0x1404e9860
 * name: class_141bb8ae0::vf18 (vtable); C name class_141bb8ae0__vf18
 * 103 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e9870 sub_1403b22b0
 *   0x1404e9883 (indirect)
 *   0x1404e98a0 (indirect)
 *   0x1404e98ad sub_1403b2190
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bb8ae0 (slot 18, overrides sub_1403b22b0; also inherited by 126 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 18 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 18 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 18 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 18 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 18 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 18 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 18 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 18 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 18 of 0x141bba700 vtable_141bba700 [code]
 *   slot 18 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 18 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 18 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 18 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 18 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 18 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 * interface:
 *   signature: void class_141bb8ae0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb8ae0; /* likely: a class, its layout is in types.h; fields used here: f0x74_32, f0x78_64, f0x80_64 */

// 0x1404e9860 class_141bb8ae0__vf18 (103 bytes)
// likely: that there is no result (heuristic)
void class_141bb8ae0__vf18(struct class_141bb8ae0 *this, void *a2)
{
    void *v1, *v2, *v3, *v4;

    sub_1403b22b0(this);
    v1 = (void *)this->f0x78_64;
    if (v1 == NULL) {
        v2 = (void *)this->f0x80_64;
        if (v2 != NULL) {
            VCALL(v2, 17)(v2, 0) /* likely */;
            v3 = (void *)this->f0x80_64;
            sub_1403b2190(v3);
        }
    } else {
        VCALL(v1, 17)(v1, 0) /* likely */;
        v4 = (void *)this->f0x78_64;
        sub_1403b2190(v4);
    }
    if (*(uint64_u *)a2 != 0) {
        this->f0x74_32 = this->f0x74_32 | 2;
    }
    return;
}
