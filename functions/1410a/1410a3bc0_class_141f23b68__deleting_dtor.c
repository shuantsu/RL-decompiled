/* class_141f23b68::~class_141f23b68 (deleting) @ 0x1410a3bc0
 * name: class_141f23b68::~class_141f23b68 (deleting) (vtable); C name class_141f23b68__deleting_dtor
 * 295 bytes, 16 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a3c21 (indirect)
 *   0x1410a3c4c void AK::MemoryMgr::Free(int, void*)
 *   0x1410a3c5f void AK::MemoryMgr::Free(int, void*)
 *   0x1410a3c99 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a3cd9 sub_1417096b8
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b2c8 g_141f1b2c8 stored
 *   0x141f23b68 g_141f23b68 stored
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr write 8
 * class: class_141f23b68 (slot 0 * destructor of class_141f23b68 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f23b68 vtable_141f23b68 [code]
 * interface:
 *   signature: i64@rax class_141f23b68__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f23b68::vf1 at 0x1410a437c, through class_141f23b68::vf0 (vf0_deleting_dtor)
 */
struct class_141f23b68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

struct s_1410a3bc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a3bc0_33 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3bc0_32) == 40, "");

struct s_1410a3bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3bc0_33) == 152, "");

// 0x1410a3bc0 class_141f23b68__deleting_dtor (295 bytes)
// likely: the result (heuristic)
struct class_141f23b68 *class_141f23b68__deleting_dtor(struct class_141f23b68 *this, uint8_t a2)
{
    void *v1, *v2, *v3, *v5, *v6;
    struct s_1410a3bc0_32 *v4;

    this->vt = (void *)&g_141f23b68;
    v1 = (void *)this->f0x8_64;
    if ((uint64_t)v1 != (uint64_t)v1 + (uint64_t)this->f0x10_32 * 24) {
        do {
            v2 = v1 + 16;
            v3 = (void *)(*(uint64_u *)*(uint64_u *)v2 + 144);
            VCALL(v3, 1)(v3) /* likely */;
            *(uint64_u *)*(uint64_u *)v2 = 0;
            v4 = *(ptr_u *)v2;
            if (v4 == NULL) goto continue_b8;
            v5 = (void *)v4->f0x18_64;
            if (v5 != NULL) {
                v4->f0x20_32 = 0;
                if ((uint64_t)v4 + 16 != (uint64_t)v5) {
                    AK__MemoryMgr__Free(0) /* likely */;
                }
                v4->f0x18_64 = 0;
                v4->f0x24_32 = 0;
            }
            AK__MemoryMgr__Free(0) /* likely */;
            *(uint64_u *)v2 = 0;
        continue_b8:
            v1 = v1 + 24;
            v6 = (void *)this->f0x8_64;
        } while ((uint64_t)v1 != (uint64_t)v6 + (uint64_t)this->f0x10_32 * 24);
        v1 = v6;
    }
    if (v1 != NULL) {
        this->f0x10_32 = 0;
        AK__MemoryMgr__Free(7) /* likely */;
        this->f0x8_64 = 0;
        this->f0x14_32 = 0;
    }
    *(uint64_u *)&AK__IAkStreamMgr__m_pStreamMgr = 0;
    this->vt = (void *)&g_141f1b2c8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
