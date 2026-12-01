/* class_141e2c4f8::~class_141e2c4f8 (deleting) @ 0x140d63e10
 * name: class_141e2c4f8::~class_141e2c4f8 (deleting) (vtable); C name class_141e2c4f8__deleting_dtor
 * 96 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d63e37 sub_140d63f50
 *   0x140d63e4a sub_140d63e70
 *   0x140d63e5d sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2c4f8 g_141e2c4f8 stored
 * class: class_141e2c4f8 (slot 3 * destructor of class_141e2c4f8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 3 of 0x141e2c4f8 vtable_141e2c4f8 [code]
 * interface:
 *   signature: i64@rax class_141e2c4f8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2c4f8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

struct s_140d63f50_0; /* likely: accessed elsewhere (types.h) */

struct s_140d63e70_0; /* likely: accessed elsewhere (types.h) */

// 0x140d63e10 class_141e2c4f8__deleting_dtor (96 bytes)
// likely: the result (heuristic)
struct class_141e2c4f8 *class_141e2c4f8__deleting_dtor(struct class_141e2c4f8 *this, uint8_t a2)
{
    struct s_140d63f50_0 *v1;
    struct s_140d63e70_0 *v2;

    this->vt = (void *)&g_141e2c4f8;
    v1 = (struct s_140d63f50_0 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_140d63f50(v1, 1);
    }
    v2 = (struct s_140d63e70_0 *)this->f0x50_64;
    if (v2 != NULL) {
        sub_140d63e70(v2, 1);
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
