/* class_1420288a8::class_1420288a8 @ 0x14154b2c0
 * name: class_1420288a8::class_1420288a8 (vtable); C name class_1420288a8__ctor
 * 203 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154b2e1 class_142025148::class_142025148 (218)
 *   0x14154b309 (indirect)
 *   0x14154b321 class_142051c98::class_142051c98
 *   0x14154b341 sub_141654c40
 *   0x14154b353 (indirect)
 *   0x14154b364 class_1420251b0::class_1420251b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025988 g_142025988 arg
 *   0x142027b40 g_142027b40 stored
 *   0x1420288a8 g_1420288a8 stored
 *   0x142028910 g_142028910 stored
 * constructor candidate of class_1420288a8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420288a8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154b2c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154b2c0_1) == 64, "");

struct class_1420288a8; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

struct class_142027b40; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

struct class_142028910; /* likely: a class, its layout is in types.h */

// 0x14154b2c0 class_1420288a8__ctor (203 bytes)
// likely: the result (heuristic)
struct class_1420288a8 *class_1420288a8__ctor(struct class_1420288a8 *this, struct s_14154b2c0_1 *a2)
{
    void *v1;
    struct class_142027b40 *v2;
    struct class_142028910 *v3;

    class_142025148__ctor_218((struct class_142025148 *)this, a2, &g_142025988);
    this->f0x78_32 = 1;
    this->vt = (void *)&g_1420288a8;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142027b40 *)VCALL(v1, 10)(v1, 240, 0) /* likely */;
    if (v2 != NULL) {
        class_142051c98__ctor((struct class_142051c98 *)v2, a2, &g_142025988);
        v2->f0x78_32 = 1;
        v2->vt = (void *)&g_142027b40;
    }
    sub_141654c40(this, v2);
    v3 = (struct class_142028910 *)VCALL(v1, 10)(v1, 80, 0) /* likely */;
    if (v3 != NULL) {
        class_1420251b0__ctor((struct class_1420251b0 *)v3, this);
        v3->vt = (void *)&g_142028910;
    }
    return this;
}
