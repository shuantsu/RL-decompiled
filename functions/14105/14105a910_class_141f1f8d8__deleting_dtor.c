/* class_141f1f8d8::~class_141f1f8d8 (deleting) @ 0x14105a910
 * name: class_141f1f8d8::~class_141f1f8d8 (deleting) (vtable); C name class_141f1f8d8__deleting_dtor
 * 205 bytes, 20 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a965 sub_14100bb40
 *   0x14105a978 (indirect)
 *   0x14105a982 void AK::MemoryMgr::Free(int, void*)
 *   0x14105a9a6 (indirect)
 *   0x14105a9b2 sub_140f9a400
 *   0x14105a9c5 sub_1417096b8
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1f8d8 g_141f1f8d8 stored
 * class: class_141f1f8d8 (slot 0 * destructor of class_141f1f8d8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1f8d8 vtable_141f1f8d8 [code]
 * interface:
 *   signature: i64@rax class_141f1f8d8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f8d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x40_64 */

struct s_14105a910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a910_32) == 101, "");

struct s_14105a910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a910_33) == 40, "");

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x14105a910 class_141f1f8d8__deleting_dtor (205 bytes)
// likely: the result (heuristic)
struct class_141f1f8d8 *class_141f1f8d8__deleting_dtor(struct class_141f1f8d8 *this, uint64_t a2)
{
    struct s_14105a910_32 *v1;
    uint32_t v2, v4, v6;
    uint8_t v3;
    struct s_14105a910_33 *v5;
    struct s_140f9a400_0 *v7;

    v1 = (struct s_14105a910_32 *)this->f0x10_64;
    this->vt = (void *)&g_141f1f8d8;
    if (v1 != NULL) {
        v2 = v1->f0x60_32;
        if (v2 > 1) {
            v3 = 1;
        } else if (v1->f0x64_8 == 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        v4 = v2 - 1;
        v1->f0x60_32 = v4;
        if (v2 == 1) {
            sub_14100bb40(v1);
        } else if (v3 != 0 && v4 <= 1 && v1->f0x64_8 != 0) {
            sub_14100bb40(v1);
        }
        if (v1->f0x60_32 == 0) {
            VCALL(v1, 0)(v1, 0) /* likely */;
            AK__MemoryMgr__Free(4) /* likely */;
        }
    }
    v5 = (struct s_14105a910_33 *)this->f0x40_64;
    if (v5 != NULL) {
        v6 = v5->f0x24_32;
        v5->f0x24_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(&v5->f0x10_64, 3)((void *)v5 + 16) /* likely */;
        }
    }
    v7 = (struct s_140f9a400_0 *)this->f0x18_64;
    if (v7 != NULL) {
        sub_140f9a400(v7);
    }
    if (((uint8_t)a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
