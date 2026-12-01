/* class_141f1a1c0::~class_141f1a1c0 @ 0x140fce200
 * name: class_141f1a1c0::~class_141f1a1c0 (vtable); C name class_141f1a1c0__dtor
 * 119 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fce222 sub_1410261d0
 *   0x140fce23f void AK::MemoryMgr::Free(int, void*)
 *   0x140fce25d class_141f172e8::~class_141f172e8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60828 g_141a60828 addr|stored
 *   0x141f1a1c0 g_141f1a1c0 stored
 *   0x141f1a1d8 g_141f1a1d8 stored
 * destructor of class_141f1a1c0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1a1c0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a1c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x88_64, f0x90_32, f0x94_32 */

// 0x140fce200 class_141f1a1c0__dtor (119 bytes)
// likely: that there is no result (heuristic)
void class_141f1a1c0__dtor(struct class_141f1a1c0 *this)
{
    this->vt = (void *)&g_141f1a1c0;
    this->f0x8_64 = (uint64_t)&g_141f1a1d8;
    sub_1410261d0(this);
    if (this->f0x88_64 != 0) {
        this->f0x90_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x88_64 = 0;
        this->f0x94_32 = 0;
    }
    class_141f172e8__dtor((struct class_141f172e8 *)&this->f0x8_64);
    this->vt = (void *)&g_141a60828;
    return;
}
