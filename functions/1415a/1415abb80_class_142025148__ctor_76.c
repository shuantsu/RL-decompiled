/* class_142025148::class_142025148 (76) @ 0x1415abb80
 * name: class_142025148::class_142025148 (76) (vtable); C name class_142025148__ctor_76
 * 212 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415abba1 class_142025148::class_142025148 (218)
 *   0x1415abbc2 (indirect)
 *   0x1415abbda class_142051c98::class_142051c98
 *   0x1415abbfa sub_141654c40
 *   0x1415abc0c (indirect)
 *   0x1415abc1d class_1420251b0::class_1420251b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025148 g_142025148 stored
 *   0x142034668 g_142034668 arg
 *   0x1420370b0 g_1420370b0 stored
 *   0x142037130 g_142037130 stored
 * constructor candidate of class_142025148 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142025148__ctor_76(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415abb80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415abb80_1) == 64, "");

struct class_142025148; /* likely: a class, its layout is in types.h */

struct class_1420370b0; /* likely: a class, its layout is in types.h; fields used here: f0x68_32 */

struct class_142037130; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64 */

// 0x1415abb80 class_142025148__ctor_76 (212 bytes)
// likely: the result (heuristic)
struct class_142025148 *class_142025148__ctor_76(struct class_142025148 *this, struct s_1415abb80_1 *a2)
{
    void *v1;
    struct class_1420370b0 *v2;
    struct class_142037130 *v3;

    class_142025148__ctor_218(this, a2, &g_142034668);
    this->vt = (void *)&g_142025148;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_1420370b0 *)VCALL(v1, 10)(v1, 240, 0) /* likely */;
    if (v2 != NULL) {
        class_142051c98__ctor((struct class_142051c98 *)v2, a2, &g_142034668);
        v2->f0x68_32 = 88;
        v2->vt = (void *)&g_1420370b0;
    }
    sub_141654c40(this, v2);
    v3 = (struct class_142037130 *)VCALL(v1, 10)(v1, 96, 0) /* likely */;
    if (v3 != NULL) {
        class_1420251b0__ctor((struct class_1420251b0 *)v3, this);
        v3->vt = (void *)&g_142037130;
        v3->f0x50_64 = 0;
        v3->f0x58_64 = 0;
    }
    return this;
}
