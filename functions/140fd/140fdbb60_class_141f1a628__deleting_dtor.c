/* class_141f1a628::~class_141f1a628 (deleting) @ 0x140fdbb60
 * name: class_141f1a628::~class_141f1a628 (deleting) (vtable); C name class_141f1a628__deleting_dtor
 * 185 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdbb8b void AK::MemoryMgr::Free(int, void*)
 *   0x140fdbc06 sub_1417096b8
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17238 g_141f17238 stored
 *   0x141f1a618 g_141f1a618 stored
 *   0x141f1a628 g_141f1a628 stored
 *   0x142517fa8 g_142517fa8 read|write 4
 *   0x142517fb0 g_142517fb0 read|write 8
 *   0x142517fb8 g_142517fb8 read|write 8
 * class: class_141f1a628 (slot 0 * destructor of class_141f1a628 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1a628 vtable_141f1a628 [code]
 * interface:
 *   signature: i64@rax class_141f1a628__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140fdb890 at 0x140fdb948, through class_141f1a628::vf0 (vf0_deleting_dtor)
 */
struct class_141f1a628; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32 */

struct s_140fdbb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbb60_32) == 32, "");

struct s_140fdbb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbb60_33) == 24, "");

// 0x140fdbb60 class_141f1a628__deleting_dtor (185 bytes)
// likely: the result (heuristic)
struct class_141f1a628 *class_141f1a628__deleting_dtor(struct class_141f1a628 *this, uint8_t a2)
{
    struct s_140fdbb60_32 *v1;
    struct s_140fdbb60_33 *v2;
    uint64_t v3;

    this->vt = (void *)&g_141f1a628;
    if (this->f0x20_64 != 0) {
        this->f0x28_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x20_64 = 0;
        this->f0x2c_32 = 0;
    }
    v1 = (struct s_140fdbb60_32 *)this->f0x10_64;
    this->vt = (void *)&g_141f1a618;
    if (v1 != NULL) {
        v1->f0x18_64 = this->f0x18_64;
    }
    v2 = (struct s_140fdbb60_33 *)this->f0x18_64;
    v3 = this->f0x10_64;
    if ((uint64_t)this != *(uint64_u *)&g_142517fb8) {
        v2->f0x10_64 = v3;
    } else {
        *(uint64_u *)&g_142517fb8 = v3;
    }
    if ((uint64_t)this == *(uint64_u *)&g_142517fb0) {
        *(ptr_u *)&g_142517fb0 = v2;
    }
    *(uint32_u *)&g_142517fa8 = *(uint32_u *)&g_142517fa8 - 1;
    this->vt = (void *)&g_141f17238;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
