/* class_14209a750::class_14209a750 @ 0x1418c78d0
 * name: class_14209a750::class_14209a750 (vtable); C name class_14209a750__ctor
 * 76 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c78f1 class_142080c78::class_142080c78
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209a750 g_14209a750 stored
 *   0x14209a768 g_14209a768 stored
 * constructor candidate of class_14209a750 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14209a750__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a750; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

struct s_141807590_1; /* likely: accessed elsewhere (types.h) */

// 0x1418c78d0 class_14209a750__ctor (76 bytes)
// likely: the result (heuristic)
struct class_14209a750 *class_14209a750__ctor(struct class_14209a750 *this, struct s_141807590_1 *a2, void *a3)
{
    class_142080c78__ctor((struct class_142080c78 *)this, a2, a3 == NULL ? 0 : (uint64_t)a3 + 8, 6);
    this->f0x50_32 = 0;
    this->vt = (void *)&g_14209a750;
    this->class_142080c40_base.vt = (void *)&g_14209a768;
    return this;
}
