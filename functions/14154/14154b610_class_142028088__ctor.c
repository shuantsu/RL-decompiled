/* class_142028088::class_142028088 @ 0x14154b610
 * name: class_142028088::class_142028088 (vtable); C name class_142028088__ctor
 * 201 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154b62a class_142025148::class_142025148 (217)
 *   0x14154b64b (indirect)
 *   0x14154b663 class_142051c98::class_142051c98
 *   0x14154b67c sub_141654c40
 *   0x14154b68e (indirect)
 *   0x14154b69f class_1420251b0::class_1420251b0
 *   0x14154b6bc sub_14157ac90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420257e8 g_1420257e8 arg
 *   0x142027b40 g_142027b40 stored
 *   0x142027fc0 g_142027fc0 stored
 *   0x142028088 g_142028088 stored
 * constructor candidate of class_142028088 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142028088__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct class_142028088; /* likely: a class, its layout is in types.h */

struct class_142027b40; /* likely: a class, its layout is in types.h */

struct class_142027fc0; /* likely: a class, its layout is in types.h */

// 0x14154b610 class_142028088__ctor (201 bytes)
// likely: the result (heuristic)
struct class_142028088 *class_142028088__ctor(struct class_142028088 *this, struct class_142051eb8 *a2)
{
    void *v1;
    struct class_142027b40 *v2;
    struct class_142027fc0 *v3;

    class_142025148__ctor_217((struct class_142025148 *)this, a2);
    this->vt = (void *)&g_142028088;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142027b40 *)VCALL(v1, 10)(v1, 240, 0) /* likely */;
    if (v2 != NULL) {
        class_142051c98__ctor((struct class_142051c98 *)v2, a2, &g_1420257e8);
        v2->vt = (void *)&g_142027b40;
    }
    sub_141654c40(this, v2);
    v3 = (struct class_142027fc0 *)VCALL(v1, 10)(v1, 80, 0) /* likely */;
    if (v3 != NULL) {
        class_1420251b0__ctor((struct class_1420251b0 *)v3, this);
        v3->vt = (void *)&g_142027fc0;
    }
    sub_14157ac90((void *)this + 136, v3);
    return this;
}
