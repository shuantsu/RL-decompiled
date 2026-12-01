/* class_141f21c18::~class_141f21c18 (deleting) @ 0x14108ddc0
 * name: class_141f21c18::~class_141f21c18 (deleting) (vtable); C name class_141f21c18__deleting_dtor
 * 123 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108de0e class_141f22230::~class_141f22230
 *   0x14108de16 class_141f1c4b0::~class_141f1c4b0
 *   0x14108de28 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c520 g_141f1c520 stored
 *   0x141f21c18 g_141f21c18 stored
 *   0x141f21c88 g_141f21c88 stored
 *   0x141f21d18 g_141f21d18 stored
 *   0x141f21d48 g_141f21d48 stored
 * class: class_141f21c18 (slot 1 * destructor of class_141f21c18 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x141f21c18 vtable_141f21c18 [code]
 * interface:
 *   signature: i64@rax class_141f21c18__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21c18; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x80_64 */

// 0x14108ddc0 class_141f21c18__deleting_dtor (123 bytes)
// likely: the result (heuristic)
struct class_141f21c18 *class_141f21c18__deleting_dtor(struct class_141f21c18 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141f21c18;
    this->f0x10_64 = (uint64_t)&g_141f1c520;
    this->f0x18_64 = (uint64_t)&g_141f21c88;
    this->f0x80_64 = (uint64_t)&g_141f21d18;
    v1 = (void *)this + 896;
    *(ptr_u *)v1 = (void *)&g_141f21d48;
    class_141f22230__dtor((struct class_141f22230 *)v1);
    class_141f1c4b0__dtor((struct class_141f1c4b0 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
