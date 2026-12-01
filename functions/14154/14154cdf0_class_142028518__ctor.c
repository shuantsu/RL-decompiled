/* class_142028518::class_142028518 @ 0x14154cdf0
 * name: class_142028518::class_142028518 (vtable); C name class_142028518__ctor
 * 261 bytes, 6 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154ce11 class_142025148::class_142025148 (218)
 *   0x14154ce39 (indirect)
 *   0x14154ce51 class_142051c98::class_142051c98
 *   0x14154ce71 sub_141654c40
 *   0x14154ce83 (indirect)
 *   0x14154ce94 class_1420251b0::class_1420251b0
 *   0x14154cea3 NaN
 *   0x14154cead sub_1413c92c0
 *   0x14154ceb7 POSITIVE_INFINITY
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025e48 g_142025e48 arg
 *   0x142027b40 g_142027b40 stored
 *   0x142028518 g_142028518 stored
 *   0x142028580 g_142028580 stored
 * constructor candidate of class_142028518 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142028518__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154cdf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154cdf0_1) == 64, "");

struct class_142028518; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

struct class_142027b40; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

struct class_142028580; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

// 0x14154cdf0 class_142028518__ctor (261 bytes)
// likely: the result (heuristic)
struct class_142028518 *class_142028518__ctor(struct class_142028518 *this, struct s_14154cdf0_1 *a2)
{
    void *v1;
    struct class_142027b40 *v2;
    struct class_142028580 *v3;
    uint128_t v4, v5, v6;

    class_142025148__ctor_218((struct class_142025148 *)this, a2, &g_142025e48);
    this->f0x78_32 = 4;
    this->vt = (void *)&g_142028518;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142027b40 *)VCALL(v1, 10)(v1, 240, 0) /* likely */;
    if (v2 != NULL) {
        class_142051c98__ctor((struct class_142051c98 *)v2, a2, &g_142025e48);
        v2->f0x78_32 = 4;
        v2->vt = (void *)&g_142027b40;
    }
    sub_141654c40(this, v2);
    v3 = (struct class_142028580 *)VCALL(v1, 10)(v1, 120, 0) /* likely */;
    if (v3 != NULL) {
        class_1420251b0__ctor((struct class_1420251b0 *)v3, this);
        v3->vt = (void *)&g_142028580;
        NaN(/*out xmm0*/ &v4);
        v3->f0x50_64 = v4;
        sub_1413c92c0(/*out xmm0*/ &v5);
        v3->f0x58_64 = v5;
        POSITIVE_INFINITY(/*out xmm0*/ &v6);
        v3->f0x60_64 = v6;
        v3->f0x68_64 = 0x10000000000000;
        v3->f0x70_64 = 0x7fefffffffffffff;
    }
    return this;
}
