/* class_142027670::class_142027670 @ 0x14154b5e0
 * name: class_142027670::class_142027670 (vtable); C name class_142027670__ctor
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154b5e9 class_142027670::class_142027670 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027670 g_142027670 stored
 * constructor candidate of class_142027670 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027670__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027670; /* likely: a class, its layout is in types.h */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14154b5e0 class_142027670__ctor (33 bytes)
// likely: the result (heuristic)
struct class_142027670 *class_142027670__ctor(struct class_142027670 *this, struct s_1416134c0_1 *a2)
{
    class_142027670__ctor_2(this, a2);
    this->vt = (void *)&g_142027670;
    return this;
}
