/* class_14203b588::class_14203b588 @ 0x1415be450
 * name: class_14203b588::class_14203b588 (vtable); C name class_14203b588__ctor
 * 134 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415be45d class_142027670::class_142027670
 *   0x1415be482 (indirect)
 *   0x1415be4ae class_142015480::class_142015480 (2)
 *   0x1415be4bf sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14203b588 g_14203b588 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14203b588 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14203b588__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14203b588; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142015480; /* likely: a class, its layout is in types.h */

// 0x1415be450 class_14203b588__ctor (134 bytes)
// likely: the result (heuristic)
struct class_14203b588 *class_14203b588__ctor(struct class_14203b588 *this, struct s_1416134c0_1 *a2)
{
    void *v1;
    struct class_142015480 *v2;
    struct class_142015480 *v3, *v4;

    class_142027670__ctor((struct class_142027670 *)this, a2);
    this->f0x40_64 = 0;
    this->vt = (void *)&g_14203b588;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142015480 *)VCALL(v1, 10)(v1, 72, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142015480 *)class_142015480__ctor_2(v2, 0.7853982f, 4.0f, 4.0f, 0x40800000, 1);
    }
    v4 = (struct class_142015480 *)this->f0x40_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->f0x40_64 = (uint64_t)v3;
    return this;
}
