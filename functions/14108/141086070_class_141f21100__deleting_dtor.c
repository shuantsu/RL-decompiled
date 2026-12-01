/* class_141f21100::~class_141f21100 (deleting) @ 0x141086070
 * name: class_141f21100::~class_141f21100 (deleting) (vtable); C name class_141f21100__deleting_dtor
 * 122 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108609d void AK::MemoryMgr::Free(int, void*)
 *   0x1410860ae (indirect)
 *   0x1410860bc class_141f20fe0::vf14
 *   0x1410860c4 class_141f20fe0::~class_141f20fe0
 *   0x1410860d7 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21100 g_141f21100 stored
 * class: class_141f21100 (slot 0 * destructor of class_141f21100 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: i64@rax class_141f21100__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x58_64, f0x7e_8 */

// 0x141086070 class_141f21100__deleting_dtor (122 bytes)
// likely: the result (heuristic)
struct class_141f21100 *class_141f21100__deleting_dtor(struct class_141f21100 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x10_64;
    this->vt = (void *)&g_141f21100;
    if (v1 != 0 && (this->f0x7e_8 & 0x10) == 0) {
        AK__MemoryMgr__Free(5) /* likely */;
    }
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2) /* likely */;
        this->f0x58_64 = 0;
        class_141f20fe0__vf14((struct class_141f20fe0 *)this);
    }
    class_141f20fe0__dtor((struct class_141f20fe0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
