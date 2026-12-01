/* class_141c076c0::vf91 @ 0x14059c720
 * name: class_141c076c0::vf91 (vtable); C name class_141c076c0__vf91
 * 81 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059c736 (indirect)
 *   0x14059c741 (indirect)
 *   0x14059c753 Sleep (import)
 *   0x14059c760 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb470 g_1424fb470 read 8
 * class: class_141c076c0 (slot 91, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 91 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 91 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 91 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 91 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 91 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: void class_141c076c0__vf91(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h */

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x14059c720 class_141c076c0__vf91 (81 bytes)
// likely: that there is no result (heuristic)
void class_141c076c0__vf91(struct class_141c076c0 *this)
{
    struct class_141c4b790 *v1;

    v1 = *(ptr_u *)&g_1424fb470;
    v1->vt->vf3_DumpTempAllocsToFile(v1, this) /* likely */;
    if ((uint32_t)this->vt->vf92_Bytes(this, 0) /* likely */ == 1) {
        do {
            Sleep(0.0) /* likely */;
        } while ((uint32_t)this->vt->vf92_Bytes(this, 0) /* likely */ == 1);
    }
    return;
}
