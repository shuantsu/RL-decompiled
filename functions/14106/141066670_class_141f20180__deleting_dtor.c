/* class_141f20180::~class_141f20180 (deleting) @ 0x141066670
 * name: class_141f20180::~class_141f20180 (deleting) (vtable); C name class_141f20180__deleting_dtor
 * 157 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106669b sub_1410330c0
 *   0x1410666bd void AK::MemoryMgr::Free(int, void*)
 *   0x1410666d1 void AK::MemoryMgr::Free(int, void*)
 *   0x1410666e7 class_141f1ced8::~class_141f1ced8
 *   0x1410666ff sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20180 g_141f20180 stored
 * class: class_141f20180 (slot 0 * destructor of class_141f20180 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f20180 vtable_141f20180 [code]
 * interface:
 *   signature: i64@rax class_141f20180__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20180; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141066670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066670_32) == 32, "");

// 0x141066670 class_141f20180__deleting_dtor (157 bytes)
// likely: the result (heuristic)
struct class_141f20180 *class_141f20180__deleting_dtor(struct class_141f20180 *this, uint8_t a2)
{
    bool v1;
    struct s_141066670_32 *v2;

    v1 = this->f0x10_64 == 0;
    this->vt = (void *)&g_141f20180;
    if (!v1) {
        sub_1410330c0(this);
        v2 = (struct s_141066670_32 *)this->f0x10_64;
        if (v2 != NULL) {
            v2->f0x8_64 = 0;
            if (v2->f0x10_64 != 0) {
                v2->f0x18_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v2->f0x10_64 = 0;
                v2->f0x1c_32 = 0;
            }
            AK__MemoryMgr__Free(2) /* likely */;
        }
        this->f0x10_64 = 0;
    }
    class_141f1ced8__dtor((struct class_141f1ced8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
