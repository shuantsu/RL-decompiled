/* class_141f23690::~class_141f23690 (deleting) @ 0x14109c5e0
 * name: class_141f23690::~class_141f23690 (deleting) (vtable); C name class_141f23690__deleting_dtor
 * 142 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109c5fe sub_14100b800
 *   0x14109c613 void AK::MemoryMgr::Free(int, void*)
 *   0x14109c639 (indirect)
 *   0x14109c643 class_141f172e8::~class_141f172e8
 *   0x14109c656 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23690 g_141f23690 stored
 * class: class_141f23690 (slot 2 * destructor of class_141f23690 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 2 of 0x141f23690 vtable_141f23690 [code]
 * interface:
 *   signature: i64@rax class_141f23690__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23690; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_32, f0x64_32 */

struct s_14109c5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c5e0_32) == 40, "");

// 0x14109c5e0 class_141f23690__deleting_dtor (142 bytes)
// likely: the result (heuristic)
struct class_141f23690 *class_141f23690__deleting_dtor(struct class_141f23690 *this, uint8_t a2)
{
    struct s_14109c5e0_32 *v1;
    uint32_t v2;

    this->vt = (void *)&g_141f23690;
    sub_14100b800(this);
    if (this->f0x58_64 != 0) {
        this->f0x60_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        this->f0x58_64 = 0;
        this->f0x64_32 = 0;
    }
    v1 = (struct s_14109c5e0_32 *)this->f0x50_64;
    v2 = v1->f0x24_32;
    v1->f0x24_32 = v2 - 1;
    if (v2 == 1) {
        VCALL(&v1->f0x10_64, 3)((void *)v1 + 16) /* likely */;
    }
    this->f0x50_64 = 0;
    class_141f172e8__dtor((struct class_141f172e8 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
