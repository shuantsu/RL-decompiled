/* class_141f172f8::~class_141f172f8 (deleting) @ 0x140fa3d50
 * name: class_141f172f8::~class_141f172f8 (deleting) (vtable); C name class_141f172f8__deleting_dtor
 * 126 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa3d7a sub_140fa4d30
 *   0x140fa3d91 void AK::MemoryMgr::Free(int, void*)
 *   0x140fa3da8 class_141f172e8::~class_141f172e8
 *   0x140fa3dbb sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f172f8 g_141f172f8 stored
 * class: class_141f172f8 (slot 2 * destructor of class_141f172f8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 2 of 0x141f172f8 vtable_141f172f8 [code]
 * interface:
 *   signature: i64@rax class_141f172f8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f172f8; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_32, f0x64_32 */

// 0x140fa3d50 class_141f172f8__deleting_dtor (126 bytes)
// likely: the result (heuristic)
struct class_141f172f8 *class_141f172f8__deleting_dtor(struct class_141f172f8 *this, uint8_t a2)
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
    class_141f172e8__dtor((struct class_141f172e8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
