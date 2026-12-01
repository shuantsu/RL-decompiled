/* class_141b564c8::~class_141b564c8 (deleting) @ 0x1403154e0
 * name: class_141b564c8::~class_141b564c8 (deleting) (vtable); C name class_141b564c8__deleting_dtor
 * 79 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140315508 sub_140398b30
 *   0x14031551c sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b564c8 g_141b564c8 stored
 *   0x1423efa18 g_1423efa18 read 8
 * class: class_141b564c8 (slot 0 * destructor of class_141b564c8 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b564c8 vtable_141b564c8 [code]
 * interface:
 *   signature: i64@rax class_141b564c8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b564c8; /* likely: a class, its layout is in types.h */

struct s_140398b30_0; /* likely: accessed elsewhere (types.h) */

// 0x1403154e0 class_141b564c8__deleting_dtor (79 bytes)
// likely: the result (heuristic)
struct class_141b564c8 *class_141b564c8__deleting_dtor(struct class_141b564c8 *this, uint8_t a2)
{
    struct s_140398b30_0 *v1;

    this->vt = (void *)&g_141b564c8;
    v1 = *(ptr_u *)&g_1423efa18;
    if (v1 != NULL) {
        sub_140398b30(v1, this);
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
