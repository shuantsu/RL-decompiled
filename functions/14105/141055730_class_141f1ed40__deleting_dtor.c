/* class_141f1ed40::~class_141f1ed40 (deleting) @ 0x141055730
 * name: class_141f1ed40::~class_141f1ed40 (deleting) (vtable); C name class_141f1ed40__deleting_dtor
 * 245 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141055795 sub_141083870
 *   0x1410557af (indirect)
 *   0x1410557d1 void AK::MemoryMgr::Free(int, void*)
 *   0x1410557ed sub_1410673e0
 *   0x1410557f5 class_141f20220::~class_141f20220
 *   0x141055808 sub_1417096b8
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1ed40 g_141f1ed40 stored
 *   0x141f1efd8 g_141f1efd8 stored
 *   0x141f1f000 g_141f1f000 stored
 * class: class_141f1ed40 (slot 0 * destructor of class_141f1ed40 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1ed40 vtable_141f1ed40 [code]
 * interface:
 *   signature: i64@rax class_141f1ed40__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x108_64, f0x110_32, f0x114_32, f0x120_64 */

struct s_141055730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055730_32) == 24, "");

// 0x141055730 class_141f1ed40__deleting_dtor (245 bytes)
// likely: the result (heuristic)
struct class_141f1ed40 *class_141f1ed40__deleting_dtor(struct class_141f1ed40 *this, uint8_t a2)
{
    void *v1, *v2;
    struct s_141055730_32 *v3;
    uint32_t v4;

    this->vt = (void *)&g_141f1ed40;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f1efd8;
    this->class_141f1cf80_base.vt = (void *)&g_141f1f000;
    v1 = (void *)this->f0x108_64;
    v2 = v1 + ((uint64_t)this->f0x110_32 << 3);
    while (v1 != v2) {
        sub_141083870(*(uint64_u *)v1, 0);
        v3 = *(ptr_u *)v1;
        v4 = v3->f0x14_32;
        v3->f0x14_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 3)(v3) /* likely */;
        }
        v1 = v1 + 8;
    }
    if (this->f0x108_64 != 0) {
        this->f0x110_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x108_64 = 0;
        this->f0x114_32 = 0;
    }
    this->f0x120_64 = 0;
    sub_1410673e0(this);
    class_141f20220__dtor((struct class_141f20220 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
