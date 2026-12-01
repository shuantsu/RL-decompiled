/* class_142027e10::class_142027e10 @ 0x14154cc10
 * name: class_142027e10::class_142027e10 (vtable); C name class_142027e10__ctor
 * 155 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154cc20 class_142051c98::class_142051c98
 *   0x14154cc4f (indirect)
 *   0x14154cc91 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142027e10 g_142027e10 stored
 *   0x142028508 g_142028508 stored
 * constructor candidate of class_142027e10 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027e10__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154cc10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154cc10_1) == 64, "");

struct class_142027e10; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xf0_64 */

struct s_141612e30_2; /* likely: accessed elsewhere (types.h) */

struct class_142028508; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64 */

// 0x14154cc10 class_142027e10__ctor (155 bytes)
// likely: the result (heuristic)
struct class_142027e10 *class_142027e10__ctor(struct class_142027e10 *this, struct s_14154cc10_1 *a2, struct s_141612e30_2 *a3)
{
    void *v1;
    struct class_142028508 *v2, *v3;

    class_142051c98__ctor((struct class_142051c98 *)this, a2, a3);
    this->vt = (void *)&g_142027e10;
    this->f0xf0_64 = 0;
    this->f0x78_32 = 6;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142028508 *)VCALL(v1, 10)(v1, 32, 0) /* likely */;
    if (v2 != NULL) {
        v2->vt = (void *)&g_141dfa7f0;
        v2->vt = (void *)&g_142028508;
        v2->f0x8_32 = 1;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = (uint64_t)this;
    }
    v3 = (struct class_142028508 *)this->f0xf0_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    this->f0xf0_64 = (uint64_t)v2;
    return this;
}
