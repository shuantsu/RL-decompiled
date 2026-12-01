/* class_141b7eaa0::vf146 @ 0x140982190
 * name: class_141b7eaa0::vf146 (vtable); C name class_141b7eaa0__vf146
 * 83 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409821c6 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 146, introduced; also inherited by 232 classes)
 * vtable slots:
 *   slot 146 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 146 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 146 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 146 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 146 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 146 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 146 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 146 of 0x141b99500 vtable_141b99500 [code]
 *   slot 146 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 146 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 146 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 146 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 146 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 146 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 146 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 146 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf146(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf209 at 0x1405c0c3a, through class_141b7eaa0::vf146
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

// 0x140982190 class_141b7eaa0__vf146 (83 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf146(struct class_141b7eaa0 *this)
{
    uint64_t rdx; // = rdx at entry
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;

    if (this->f0x78_32 == 0) {
        return;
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
    return;
}
