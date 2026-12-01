/* class_141f1dd20::~class_141f1dd20 (deleting) @ 0x141051470
 * name: class_141f1dd20::~class_141f1dd20 (deleting) (vtable); C name class_141f1dd20__deleting_dtor
 * 174 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105149f sub_14100a4f0
 *   0x1410514ba void AK::MemoryMgr::Free(int, void*)
 *   0x1410514e2 sub_14100a4f0
 *   0x1410514ea class_141f1cea8::~class_141f1cea8
 *   0x1410514fd sub_1417096b8
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1dd20 g_141f1dd20 stored
 * class: class_141f1dd20 (slot 0 * destructor of class_141f1dd20 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f1dd20 vtable_141f1dd20 [code]
 * interface:
 *   signature: i64@rax class_141f1dd20__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1cea8::vf2 at 0x141031362, through class_141f1cea8::vf0 (vf0_deleting_dtor)
 */
struct class_141f1dd20; /* likely: a class, its layout is in types.h */

struct s_141051470_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051470_32) == 20, "");

// 0x141051470 class_141f1dd20__deleting_dtor (174 bytes)
// likely: the result (heuristic)
struct class_141f1dd20 *class_141f1dd20__deleting_dtor(struct class_141f1dd20 *this, uint8_t a2)
{
    void *v1;
    struct s_141051470_32 *v2;
    uint64_t v3;

    this->vt = (void *)&g_141f1dd20;
    v1 = (void *)this + 528;
    sub_14100a4f0(v1);
    v2 = (void *)this + 48;
    v3 = 19;
    do {
        if (v2->f0x0_64 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v2->f0xc_8 = 0;
        v2->f0x10_32 = 1;
        v2 = (void *)v2 + 24;
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_14100a4f0(v1);
    class_141f1cea8__dtor((struct class_141f1cea8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
