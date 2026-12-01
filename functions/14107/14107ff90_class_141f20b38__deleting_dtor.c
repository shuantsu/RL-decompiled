/* class_141f20b38::~class_141f20b38 (deleting) @ 0x14107ff90
 * name: class_141f20b38::~class_141f20b38 (deleting) (vtable); C name class_141f20b38__deleting_dtor
 * 206 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14107ffe0 void AK::MemoryMgr::Free(int, void*)
 *   0x14107fff8 (indirect)
 *   0x14107ffff class_141f1a1c0::~class_141f1a1c0
 *   0x141080008 sub_141041b60
 *   0x141080046 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a608a0 g_141a608a0 stored
 *   0x141f1a150 g_141f1a150 stored
 *   0x141f1b2c8 g_141f1b2c8 stored
 *   0x141f1b320 g_141f1b320 stored
 *   0x141f20b38 g_141f20b38 stored
 *   0x141f20c48 g_141f20c48 stored
 *   0x141f20cf0 g_141f20cf0 stored
 *   0x141f20d48 g_141f20d48 stored
 * class: class_141f20b38 (slot 0 * destructor of class_141f20b38 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: i64@rax class_141f20b38__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x60_64, f0x108_64 */

// 0x14107ff90 class_141f20b38__deleting_dtor (206 bytes)
// likely: the result (heuristic)
struct class_141f20b38 *class_141f20b38__deleting_dtor(struct class_141f20b38 *this, uint8_t a2)
{
    uint64_t v1;

    v1 = this->f0x108_64;
    this->vt = (void *)&g_141f20b38;
    this->f0x28_64 = (uint64_t)&g_141f20c48;
    this->f0x30_64 = (uint64_t)&g_141f20cf0;
    this->f0x38_64 = (uint64_t)&g_141f20d48;
    if (v1 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x108_64 = 0;
    }
    VCALL(&this->f0x60_64, 2)((void *)this + 96) /* likely */;
    class_141f1a1c0__dtor((struct class_141f1a1c0 *)&this->f0x60_64);
    sub_141041b60((void *)this + 80);
    this->f0x38_64 = (uint64_t)&g_141a608a0;
    this->f0x30_64 = (uint64_t)&g_141f1b2c8;
    this->f0x28_64 = (uint64_t)&g_141f1a150;
    this->vt = (void *)&g_141f1b320;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
