/* class_141f22fc0::~class_141f22fc0 (deleting) @ 0x141099590
 * name: class_141f22fc0::~class_141f22fc0 (deleting) (vtable); C name class_141f22fc0__deleting_dtor
 * 204 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410995f0 void AK::MemoryMgr::Free(int, void*)
 *   0x141099610 void AK::MemoryMgr::Free(int, void*)
 *   0x141099629 sub_140fdf540
 *   0x141099631 class_141f21eb8::~class_141f21eb8
 *   0x141099644 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f22fc0 g_141f22fc0 stored
 *   0x141f23270 g_141f23270 stored
 *   0x141f23298 g_141f23298 stored
 *   0x141f23338 g_141f23338 stored
 * class: class_141f22fc0 (slot 0 * destructor of class_141f22fc0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: i64@rax class_141f22fc0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22fc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x128_64, f0x140_64, f0x148_32, f0x14c_32, f0x168_64 */

// 0x141099590 class_141f22fc0__deleting_dtor (204 bytes)
// likely: the result (heuristic)
struct class_141f22fc0 *class_141f22fc0__deleting_dtor(struct class_141f22fc0 *this, uint8_t a2)
{
    uint64_t v1;

    v1 = this->f0x168_64;
    this->vt = (void *)&g_141f22fc0;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f23270;
    this->class_141f1cf80_base.vt = (void *)&g_141f23298;
    this->f0x128_64 = (uint64_t)&g_141f23338;
    if (v1 != 0) {
        AK__MemoryMgr__Free(2) /* likely */;
        this->f0x168_64 = 0;
    }
    if (this->f0x140_64 != 0) {
        this->f0x148_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x140_64 = 0;
        this->f0x14c_32 = 0;
    }
    sub_140fdf540((void *)this + 336);
    class_141f21eb8__dtor((struct class_141f21eb8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
