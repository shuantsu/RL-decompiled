/* class_142099b00::vf18 @ 0x1418a43c0
 * name: class_142099b00::vf18 (vtable); C name class_142099b00__vf18
 * 142 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a43f4 (indirect)
 *   0x1418a4403 sub_14177b830
 *   0x1418a442c (indirect)
 *   0x1418a443a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142078a98 g_142078a98 stored
 *   0x142099b00 g_142099b00 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142099b00 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x142099b00 vtable_142099b00 [code]
 * interface:
 *   signature: i64@rax class_142099b00__vf18(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099b00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_142099af0; /* likely: a class, its layout is in types.h */

// 0x1418a43c0 class_142099b00__vf18 (142 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_142099b00 *class_142099b00__vf18(struct class_142099b00 *this, uint8_t a2, uint64_t a3, uint64_t a4)
{
    struct class_142099af0 *v1;
    void *v2;

    this->vt = (void *)&g_142099b00;
    v1 = (struct class_142099af0 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1, a3, a4, 0xfffffffffffffffe) /* likely */;
        this->f0x8_64 = 0;
    }
    sub_14177b830((void *)this + 40);
    this->vt = (void *)&g_142078a98;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v2 = *(ptr_u *)&g_1425578d0;
            VCALL(v2, 5)(v2, this) /* likely */;
        }
    }
    return this;
}
