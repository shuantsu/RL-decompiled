/* class_141f1a790::~class_141f1a790 (deleting) @ 0x140fefbf0
 * name: class_141f1a790::~class_141f1a790 (deleting) (vtable); C name class_141f1a790__deleting_dtor
 * 212 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fefc39 (indirect)
 *   0x140fefc4a (indirect)
 *   0x140fefc57 sub_140ff04b0
 *   0x140fefc66 (indirect)
 *   0x140fefc81 void AK::MemoryMgr::Free(int, void*)
 *   0x140fefc9e class_141f1e098::~class_141f1e098
 *   0x140fefcb1 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1a790 g_141f1a790 stored
 *   0x141f1aa20 g_141f1aa20 stored
 *   0x141f1aa48 g_141f1aa48 stored
 * class: class_141f1a790 (slot 0 * destructor of class_141f1a790 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1a790 vtable_141f1a790 [code]
 * interface:
 *   signature: i64@rax class_141f1a790__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a790; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0xf8_64, f0x100_64, f0x108_32, f0x10c_32, f0x12d_8 */

struct class_141f1f390; /* likely: a class, its layout is in types.h */

// 0x140fefbf0 class_141f1a790__deleting_dtor (212 bytes)
// likely: the result (heuristic)
struct class_141f1a790 *class_141f1a790__deleting_dtor(struct class_141f1a790 *this, uint8_t a2)
{
    struct class_141f1f390 *v1, *v2, *v3;

    this->vt = (void *)&g_141f1a790;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->f0x10_64 = (uint64_t)&g_141f1aa20;
    this->class_141f1cf80_base.vt = (void *)&g_141f1aa48;
    v1 = (struct class_141f1f390 *)this->f0xf8_64;
    if (v1 != NULL) {
        if ((uint32_t)v1->vt->vf3__purecall(v1) /* likely */ != 0) {
            v2 = (struct class_141f1f390 *)this->f0xf8_64;
            v2->vt->vf7__purecall(v2) /* likely */;
            this->f0x12d_8 = this->f0x12d_8 & 0xf7;
            sub_140ff04b0(this);
        }
        v3 = (struct class_141f1f390 *)this->f0xf8_64;
        v3->vt->vf2__purecall(v3) /* likely */;
    }
    if (this->f0x100_64 != 0) {
        this->f0x108_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x100_64 = 0;
        this->f0x10c_32 = 0;
    }
    class_141f1e098__dtor((struct class_141f1e098 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
