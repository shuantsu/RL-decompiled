/* class_14202a460::class_14202a460 @ 0x14154dfe0
 * name: class_14202a460::class_14202a460 (vtable); C name class_14202a460__ctor
 * 104 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154e001 class_142025148::class_142025148 (219)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202a460 g_14202a460 stored
 * constructor candidate of class_14202a460 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14202a460__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141615a10_1; /* likely: accessed elsewhere (types.h) */

struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct class_14202a460; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0xd0_64, f0xd8_64 */

// 0x14154dfe0 class_14202a460__ctor (104 bytes)
// likely: the result (heuristic)
struct class_14202a460 *class_14202a460__ctor(struct class_14202a460 *this, struct class_142051de0 *a2, struct s_141615a10_1 *a3, void *a4)
{
    class_142025148__ctor_219((struct class_142025148 *)this, a3, 0);
    this->vt = (void *)&g_14202a460;
    this->f0xd0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a2->f0x20_32 = (a2->f0x20_32 + 1) & 0x8fbfffff;
    }
    this->f0x70_64 = this->f0x70_64 | 0x10;
    this->f0xd8_64 = (uint64_t)a4;
    return this;
}
