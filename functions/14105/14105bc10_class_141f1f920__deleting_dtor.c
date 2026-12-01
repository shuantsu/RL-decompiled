/* class_141f1f920::~class_141f1f920 (deleting) @ 0x14105bc10
 * name: class_141f1f920::~class_141f1f920 (deleting) (vtable); C name class_141f1f920__deleting_dtor
 * 154 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105bc5d void AK::MemoryMgr::Free(int, void*)
 *   0x14105bc7c sub_14105b1a0
 *   0x14105bc84 class_141f1f8d8::~class_141f1f8d8
 *   0x14105bc9c sub_1417096b8
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1f920 g_141f1f920 stored
 * class: class_141f1f920 (slot 0 * destructor of class_141f1f920 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1f920 vtable_141f1f920 [code]
 * interface:
 *   signature: i64@rax class_141f1f920__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x68_64 */

struct s_14105bc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105bc10_32) == 24, "");

struct s_14105b1a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14105bc10 class_141f1f920__deleting_dtor (154 bytes)
// likely: the result (heuristic)
struct class_141f1f920 *class_141f1f920__deleting_dtor(struct class_141f1f920 *this, uint8_t a2)
{
    struct s_14105bc10_32 *v1;
    uint64_t v2;
    struct s_14105b1a0_0 *v3;

    this->vt = (void *)&g_141f1f920;
    v1 = (struct s_14105bc10_32 *)this->f0x68_64;
    while (v1 != NULL) {
        v2 = v1->f0x10_64;
        if (v2 == 0) {
            this->f0x60_64 = 0;
            v2 = 0;
        }
        this->f0x68_64 = v2;
        v1->f0x10_64 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        v1 = (struct s_14105bc10_32 *)this->f0x68_64;
    }
    v3 = (struct s_14105b1a0_0 *)this->f0x58_64;
    if (v3 != NULL) {
        sub_14105b1a0(v3, this);
    }
    class_141f1f8d8__dtor((struct class_141f1f8d8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
