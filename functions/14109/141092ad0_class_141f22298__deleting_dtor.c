/* class_141f22298::~class_141f22298 (deleting) @ 0x141092ad0
 * name: class_141f22298::~class_141f22298 (deleting) (vtable); C name class_141f22298__deleting_dtor
 * 134 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141092b18 void AK::MemoryMgr::Free(int, void*)
 *   0x141092b48 sub_1417096b8
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f22288 g_141f22288 stored
 *   0x141f22298 g_141f22298 stored
 * class: class_141f22298 (slot 0 * destructor of class_141f22298 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f22298 vtable_141f22298 [code]
 * interface:
 *   signature: i64@rax class_141f22298__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22298; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_141092ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ad0_32) == 32, "");

// 0x141092ad0 class_141f22298__deleting_dtor (134 bytes)
// likely: the result (heuristic)
struct class_141f22298 *class_141f22298__deleting_dtor(struct class_141f22298 *this, uint8_t a2)
{
    struct s_141092ad0_32 *v1;
    uint64_t v2;

    this->vt = (void *)&g_141f22298;
    v1 = (struct s_141092ad0_32 *)this->f0x48_64;
    while (v1 != NULL) {
        v2 = v1->f0x18_64;
        this->f0x48_64 = v2 == 0 ? 0 : v2;
        v1->f0x18_64 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        v1 = (struct s_141092ad0_32 *)this->f0x48_64;
    }
    this->vt = (void *)&g_141f22288;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
