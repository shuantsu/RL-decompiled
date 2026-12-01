/* class_141dfffe0::~class_141dfffe0 (deleting) @ 0x140cde490
 * name: class_141dfffe0::~class_141dfffe0 (deleting) (vtable); C name class_141dfffe0__deleting_dtor
 * 88 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cde4a8 sub_14137b5a0
 *   0x140cde4b7 sub_14138d280
 *   0x140cde4d5 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 * class: class_141dfffe0 (slot 0 * destructor of class_141dfffe0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141dfffe0 vtable_141dfffe0 [code]
 * interface:
 *   signature: i64@rax class_141dfffe0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfffe0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14138d280_0; /* likely: accessed elsewhere (types.h) */

// 0x140cde490 class_141dfffe0__deleting_dtor (88 bytes)
// likely: the result (heuristic)
struct class_141dfffe0 *class_141dfffe0__deleting_dtor(struct class_141dfffe0 *this, uint8_t a2)
{
    struct s_14137b5a0_0 *v1;
    struct s_14138d280_0 *v2;

    v1 = (struct s_14137b5a0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    v2 = (struct s_14138d280_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_14138d280(v2);
    }
    this->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
