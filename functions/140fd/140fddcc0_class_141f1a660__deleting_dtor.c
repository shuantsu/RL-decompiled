/* class_141f1a660::~class_141f1a660 (deleting) @ 0x140fddcc0
 * name: class_141f1a660::~class_141f1a660 (deleting) (vtable); C name class_141f1a660__deleting_dtor
 * 308 bytes, 30 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fddd09 sub_140f9a400
 *   0x140fddd22 void AK::MemoryMgr::Free(int, void*)
 *   0x140fddd6a sub_14100bb40
 *   0x140fddd7d (indirect)
 *   0x140fddd87 void AK::MemoryMgr::Free(int, void*)
 *   0x140fddd9d sub_140f9a400
 *   0x140fdddae sub_140f9a400
 *   0x140fdddbc sub_140f9a400
 *   0x140fdddc5 DeleteCriticalSection (import)
 *   0x140fdddce class_141f1a638::~class_141f1a638
 *   0x140fddde6 sub_1417096b8
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a660 g_141f1a660 stored
 * class: class_141f1a660 (slot 0 * destructor of class_141f1a660 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1a660 vtable_141f1a660 [code]
 * interface:
 *   signature: i64@rax class_141f1a660__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1cea8::vf2 at 0x141031362, through class_141f1cea8::vf0 (vf0_deleting_dtor)
 */
struct class_141f1a660; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x24_32, f0x58_64, f0x60_64, f0x90_64, f0xa8_64 */

struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

struct s_140fddcc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fddcc0_32) == 101, "");

// 0x140fddcc0 class_141f1a660__deleting_dtor (308 bytes)
// likely: the result (heuristic)
struct class_141f1a660 *class_141f1a660__deleting_dtor(struct class_141f1a660 *this, uint64_t a2)
{
    void *v1, *v2;
    struct s_140f9a400_0 *v3;
    struct s_140fddcc0_32 *v4;
    uint32_t v5, v7;
    uint8_t v6;
    struct s_140f9a400_0 *v8;
    struct s_140f9a400_0 *v9;
    struct s_140f9a400_0 *v10;

    this->vt = (void *)&g_141f1a660;
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
    } else {
        v2 = v1 + (uint64_t)this->f0x20_32 * 24;
        while (v1 != v2) {
            v3 = *(ptr_u *)(v1 + 16);
            if (v3 != NULL) {
                sub_140f9a400(v3);
            }
            v1 = v1 + 24;
        }
        this->f0x20_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x18_64 = 0;
        this->f0x24_32 = 0;
    }
    v4 = (struct s_140fddcc0_32 *)this->f0x58_64;
    if (v4 != NULL) {
        v5 = v4->f0x60_32;
        if (v5 > 1) {
            v6 = 1;
        } else if (v4->f0x64_8 == 0) {
            v6 = 1;
        } else {
            v6 = 0;
        }
        v7 = v5 - 1;
        v4->f0x60_32 = v7;
        if (v5 == 1) {
            sub_14100bb40(v4);
        } else if (v6 != 0 && v7 <= 1 && v4->f0x64_8 != 0) {
            sub_14100bb40(v4);
        }
        if (v4->f0x60_32 == 0) {
            VCALL(v4, 0)(v4, 0) /* likely */;
            AK__MemoryMgr__Free(4) /* likely */;
        }
    }
    v8 = (struct s_140f9a400_0 *)this->f0xa8_64;
    if (v8 != NULL) {
        sub_140f9a400(v8);
    }
    v9 = (struct s_140f9a400_0 *)this->f0x90_64;
    if (v9 != NULL) {
        sub_140f9a400(v9);
    }
    v10 = (struct s_140f9a400_0 *)this->f0x60_64;
    if (v10 != NULL) {
        sub_140f9a400(v10);
    }
    DeleteCriticalSection((void *)this + 40) /* likely */;
    class_141f1a638__dtor((struct class_141f1a638 *)this);
    if (((uint8_t)a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
