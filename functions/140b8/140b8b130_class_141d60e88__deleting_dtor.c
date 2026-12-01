/* class_141d60e88::~class_141d60e88 (deleting) @ 0x140b8b130
 * name: class_141d60e88::~class_141d60e88 (deleting) (vtable); C name class_141d60e88__deleting_dtor
 * 140 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8b15a sub_140b8b1c0
 *   0x140b8b17f DeleteCriticalSection (import)
 *   0x140b8b196 class_141be4af0::~class_141be4af0
 *   0x140b8b1a9 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 *   0x141d60e88 g_141d60e88 stored
 * class: class_141d60e88 (slot 0 * destructor of class_141d60e88 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141d60e88 vtable_141d60e88 [code]
 * interface:
 *   signature: i64@rax class_141d60e88__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60e88; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x150_64 */

struct s_140b8b1c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b8b130 class_141d60e88__deleting_dtor (140 bytes)
// likely: the result (heuristic)
struct class_141d60e88 *class_141d60e88__deleting_dtor(struct class_141d60e88 *this, uint8_t a2)
{
    struct s_140b8b1c0_0 *v1;

    this->vt = (void *)&g_141d60e88;
    v1 = (struct s_140b8b1c0_0 *)this->f0x140_64;
    if (v1 != NULL) {
        sub_140b8b1c0(v1, 1);
    }
    this->f0x140_64 = 0;
    this->f0x150_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)this + 344) /* likely */;
    this->f0x150_64 = (uint64_t)&g_141a68378;
    class_141be4af0__dtor((struct class_141be4af0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
