/* class_142022220::vf22 @ 0x14150b6c0
 * name: class_142022220::vf22 (vtable); C name class_142022220__vf22
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150b6ce sub_1413cda30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142022220 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

// 0x14150b6c0 class_142022220__vf22 (30 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf22(struct class_142022220 *this, struct s_1413cda30_0 *a2)
{
    bool v1;

    v1 = sub_1413cda30(a2, this->f0x8_64) != 0;
    return v1;
}
