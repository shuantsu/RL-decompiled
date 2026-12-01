/* class_141f22c48::~class_141f22c48 (deleting) @ 0x141098a00
 * name: class_141f22c48::~class_141f22c48 (deleting) (vtable); C name class_141f22c48__deleting_dtor
 * 166 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141098a3a sub_141099150
 *   0x141098a57 void AK::MemoryMgr::Free(int, void*)
 *   0x141098a78 class_141f22c28::~class_141f22c28
 *   0x141098a80 class_141f21eb8::~class_141f21eb8
 *   0x141098a93 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f22c48 g_141f22c48 stored
 *   0x141f22ef8 g_141f22ef8 stored
 *   0x141f22f20 g_141f22f20 stored
 * class: class_141f22c48 (slot 0 * destructor of class_141f22c48 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f22c48 vtable_141f22c48 [code]
 * interface:
 *   signature: i64@rax class_141f22c48__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22c48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x168_64, f0x170_32, f0x174_32 */

// 0x141098a00 class_141f22c48__deleting_dtor (166 bytes)
// likely: the result (heuristic)
struct class_141f22c48 *class_141f22c48__deleting_dtor(struct class_141f22c48 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f22c48;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f22ef8;
    this->class_141f1cf80_base.vt = (void *)&g_141f22f20;
    sub_141099150(this);
    if (this->f0x168_64 != 0) {
        this->f0x170_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x168_64 = 0;
        this->f0x174_32 = 0;
    }
    class_141f22c28__dtor((struct class_141f22c28 *)((uint64_t)this + 296));
    class_141f21eb8__dtor((struct class_141f21eb8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
