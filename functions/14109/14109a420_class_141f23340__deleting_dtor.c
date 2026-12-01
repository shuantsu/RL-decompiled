/* class_141f23340::~class_141f23340 (deleting) @ 0x14109a420
 * name: class_141f23340::~class_141f23340 (deleting) (vtable); C name class_141f23340__deleting_dtor
 * 272 bytes, 11 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109a46d sub_14109b2f0
 *   0x14109a486 void AK::MemoryMgr::Free(int, void*)
 *   0x14109a4ac void AK::MemoryMgr::Free(int, void*)
 *   0x14109a4c5 sub_14109c260
 *   0x14109a4e4 void AK::MemoryMgr::Free(int, void*)
 *   0x14109a4f8 void AK::MemoryMgr::Free(int, void*)
 *   0x14109a500 class_141f1f590::~class_141f1f590
 *   0x14109a513 sub_1417096b8
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f23340 g_141f23340 stored
 *   0x141f235c0 g_141f235c0 stored
 *   0x141f235e8 g_141f235e8 stored
 * class: class_141f23340 (slot 0 * destructor of class_141f23340 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f23340 vtable_141f23340 [code]
 * interface:
 *   signature: i64@rax class_141f23340__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xe0_64, f0xe8_32, f0xec_32, f0x108_64, f0x110_32, f0x114_32, f0x128_64, f0x140_64 */

struct s_14109a420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a420_32) == 32, "");

// 0x14109a420 class_141f23340__deleting_dtor (272 bytes)
// likely: the result (heuristic)
struct class_141f23340 *class_141f23340__deleting_dtor(struct class_141f23340 *this, uint8_t a2)
{
    struct s_14109a420_32 *v1;

    this->vt = (void *)&g_141f23340;
    this->f0x140_64 = 0;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f235c0;
    this->class_141f1cf80_base.vt = (void *)&g_141f235e8;
    sub_14109b2f0(this);
    if (this->f0xe0_64 != 0) {
        this->f0xe8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0xe0_64 = 0;
        this->f0xec_32 = 0;
    }
    if (this->f0x108_64 != 0) {
        this->f0x110_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x108_64 = 0;
        this->f0x114_32 = 0;
    }
    sub_14109c260((void *)this + 240);
    v1 = (struct s_14109a420_32 *)this->f0x128_64;
    if (v1 != NULL) {
        if (v1->f0x10_64 != 0) {
            v1->f0x18_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x10_64 = 0;
            v1->f0x1c_32 = 0;
        }
        AK__MemoryMgr__Free(2) /* likely */;
    }
    class_141f1f590__dtor((struct class_141f1f590 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
