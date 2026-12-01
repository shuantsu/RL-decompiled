/* class_141f1c5e8::~class_141f1c5e8 @ 0x14102a2b0
 * name: class_141f1c5e8::~class_141f1c5e8 (vtable); C name class_141f1c5e8__dtor
 * 103 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102a2e4 sub_141003910
 *   0x14102a2fa void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   class_141f1b9b0::~class_141f1b9b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1c5e8 g_141f1c5e8 stored
 *   0x141f1c868 g_141f1c868 stored
 *   0x141f1c890 g_141f1c890 stored
 * destructor of class_141f1c5e8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1c5e8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c5e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xd0_64 */

// 0x14102a2b0 class_141f1c5e8__dtor (103 bytes)
// likely: that there is no result (heuristic)
void class_141f1c5e8__dtor(struct class_141f1c5e8 *this)
{
    this->vt = (void *)&g_141f1c5e8;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f1c868;
    this->class_141f1cf80_base.vt = (void *)&g_141f1c890;
    sub_141003910(this);
    if (this->f0xd0_64 != 0) {
        AK__MemoryMgr__Free(2) /* likely */;
    }
    this->f0xd0_64 = 0;
    class_141f1b9b0__dtor((struct class_141f1b9b0 *)this); return;
}
