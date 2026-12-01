/* class_141f172f8::~class_141f172f8 @ 0x140fa3cf0
 * name: class_141f172f8::~class_141f172f8 (vtable); C name class_141f172f8__dtor
 * 92 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa3d14 sub_140fa4d30
 *   0x140fa3d2b void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   class_141f172e8::~class_141f172e8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f172f8 g_141f172f8 stored
 * destructor of class_141f172f8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f172f8__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f172f8; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_32, f0x64_32 */

// 0x140fa3cf0 class_141f172f8__dtor (92 bytes)
// likely: that there is no result (heuristic)
void class_141f172f8__dtor(struct class_141f172f8 *this)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0xffffffffffffffff;
    this->vt = (void *)&g_141f172f8;
    sub_140fa4d30(this, &shadow_0, 1);
    if (this->f0x58_64 != 0) {
        this->f0x60_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x58_64 = 0;
        this->f0x64_32 = 0;
    }
    class_141f172e8__dtor((struct class_141f172e8 *)this); return;
}
