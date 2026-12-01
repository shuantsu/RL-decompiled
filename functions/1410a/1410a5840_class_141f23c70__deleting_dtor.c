/* class_141f23c70::~class_141f23c70 (deleting) @ 0x1410a5840
 * name: class_141f23c70::~class_141f23c70 (deleting) (vtable); C name class_141f23c70__deleting_dtor
 * 112 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a5874 sub_1410ab910
 *   0x1410a588a class_141f23c00::~class_141f23c00
 *   0x1410a589d sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a150 g_141f1a150 stored
 *   0x141f23c70 g_141f23c70 stored
 *   0x141f23ce0 g_141f23ce0 stored
 * class: class_141f23c70 (slot 0 * destructor of class_141f23c70 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f23c70 vtable_141f23c70 [code]
 * interface:
 *   signature: i64@rax class_141f23c70__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23c70; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x86_8 */

struct s_1410ab910_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a5840 class_141f23c70__deleting_dtor (112 bytes)
// likely: the result (heuristic)
struct class_141f23c70 *class_141f23c70__deleting_dtor(struct class_141f23c70 *this, uint8_t a2)
{
    uint8_t v1;
    void *v2;

    v1 = this->f0x86_8;
    this->vt = (void *)&g_141f23c70;
    v2 = (void *)this + 144;
    *(ptr_u *)v2 = (void *)&g_141f23ce0;
    if (v1 != 0) {
        sub_1410ab910(this->f0x60_64);
    }
    *(ptr_u *)v2 = (void *)&g_141f1a150;
    class_141f23c00__dtor((struct class_141f23c00 *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
