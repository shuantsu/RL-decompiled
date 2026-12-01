/* class_142046968::vf11 @ 0x1415ec680
 * name: class_142046968::vf11 (vtable); C name class_142046968__vf11
 * 340 bytes, 27 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ec697 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1415ec6ab sub_141622590
 *   0x1415ec6c0 sub_141622590
 *   0x1415ec6d5 sub_141622590
 *   0x1415ec6ea sub_141622590
 *   0x1415ec702 sub_141622590
 *   0x1415ec71a sub_141622590
 *   0x1415ec732 sub_141622590
 *   0x1415ec74a sub_141622590
 *   0x1415ec75f sub_141622590
 *   0x1415ec777 sub_141622590
 *   0x1415ec78f sub_141622590
 *   0x1415ec7a7 sub_141622590
 *   0x1415ec7bf sub_141622590
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142046968 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142046968 vtable_142046968 [code]
 * interface:
 *   signature: void class_142046968__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142046968; /* likely: a class, its layout is in types.h */

// 0x1415ec680 class_142046968__vf11 (340 bytes)
// likely: that there is no result (heuristic)
void class_142046968__vf11(struct class_142046968 *this, uint32_t a2, void *a3)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    if (a2 != 0) {
        sub_141622590((void *)this + 224, a3);
    }
    if (a2 >= 2) {
        sub_141622590((void *)this + 480, a3 + 32);
    }
    if (a2 >= 3) {
        sub_141622590((void *)this + 192, a3 + 64);
    }
    if (a2 >= 4) {
        sub_141622590((void *)this + 160, a3 + 96);
    }
    if (a2 >= 5) {
        sub_141622590((void *)this + 256, a3 + 128);
    }
    if (a2 >= 6) {
        sub_141622590((void *)this + 552, a3 + 160);
    }
    if (a2 >= 7) {
        sub_141622590((void *)this + 584, a3 + 192);
    }
    if (a2 >= 8) {
        sub_141622590((void *)this + 520, a3 + 224);
    }
    if (a2 >= 9) {
        sub_141622590((void *)this + 64, a3 + 256);
    }
    if (a2 >= 10) {
        sub_141622590((void *)this + 384, a3 + 288);
    }
    if (a2 >= 11) {
        sub_141622590((void *)this + 416, a3 + 320);
    }
    if (a2 >= 12) {
        sub_141622590((void *)this + 288, a3 + 352);
    }
    if (a2 >= 13) {
        sub_141622590((void *)this + 352, a3 + 384);
    }
    return;
}
