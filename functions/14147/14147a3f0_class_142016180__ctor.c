/* class_142016180::class_142016180 @ 0x14147a3f0
 * name: class_142016180::class_142016180 (vtable); C name class_142016180__ctor
 * 120 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147a400 class_14200cb80::class_14200cb80
 *   0x14147a41b sub_14135f680
 *   0x14147a43a sub_14135f680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016180 g_142016180 stored
 * constructor candidate of class_142016180 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142016180__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016180; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_8 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14147a3f0 class_142016180__ctor (120 bytes)
// likely: the result (heuristic)
struct class_142016180 *class_142016180__ctor(struct class_142016180 *this, struct class_142016180 *a2)
{
    struct s_14135f680_0 *v1;
    struct s_14135f680_0 *v2;

    class_14200cb80__ctor((struct class_14200cb80 *)this, a2);
    this->vt = (void *)&g_142016180;
    v1 = (struct s_14135f680_0 *)a2->f0x90_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    this->f0x90_64 = a2->f0x90_64;
    v2 = (struct s_14135f680_0 *)a2->f0x98_64;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    this->f0x98_64 = a2->f0x98_64;
    this->f0xa0_8 = a2->f0xa0_8;
    return this;
}
