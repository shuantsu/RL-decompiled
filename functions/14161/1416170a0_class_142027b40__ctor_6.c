/* class_142027b40::class_142027b40 (6) @ 0x1416170a0
 * name: class_142027b40::class_142027b40 (6) (vtable); C name class_142027b40__ctor_6
 * 114 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416170b7 class_142051c98::class_142051c98
 *   0x1416170e4 (indirect)
 *   0x1416170f5 sub_14157ac90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027b40 g_142027b40 stored
 *   0x142051978 g_142051978 arg
 * constructor candidate of class_142027b40 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027b40__ctor_6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_64 */

struct class_142027b40; /* likely: a class, its layout is in types.h */

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x1416170a0 class_142027b40__ctor_6 (114 bytes)
// likely: the result (heuristic)
struct class_142027b40 *class_142027b40__ctor_6(struct class_142027b40 *this, struct class_142051eb8 *a2)
{
    struct class_142051d18 *v1;

    class_142051c98__ctor((struct class_142051c98 *)this, a2, &g_142051978);
    this->vt = (void *)&g_142027b40;
    v1 = *(ptr_u *)(a2->f0x1e0_64 + 200);
    if (v1->f0x88_64 == 0) {
        v1->vt->vf11_DumpTempAllocsToFile(v1) /* likely */;
    }
    sub_14157ac90((void *)this + 136, v1->f0x88_64);
    this->vt = (void *)&g_142027b40;
    return this;
}
