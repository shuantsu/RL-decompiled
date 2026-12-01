/* class_142025148::class_142025148 (57) @ 0x141591b80
 * name: class_142025148::class_142025148 (57) (vtable); C name class_142025148__ctor_57
 * 210 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141591ba1 class_142025148::class_142025148 (218)
 *   0x141591bc9 (indirect)
 *   0x141591be1 class_142051c98::class_142051c98
 *   0x141591c08 sub_141654c40
 *   0x141591c1a (indirect)
 *   0x141591c2b class_1420251b0::class_1420251b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025148 g_142025148 stored
 *   0x1420251b0 g_1420251b0 stored
 *   0x14202dea8 g_14202dea8 arg
 *   0x1420306d8 g_1420306d8 stored
 * constructor candidate of class_142025148 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142025148__ctor_57(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141591b80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141591b80_1) == 64, "");

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

struct class_1420306d8; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x78_32 */

struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x141591b80 class_142025148__ctor_57 (210 bytes)
// likely: the result (heuristic)
struct class_142025148 *class_142025148__ctor_57(struct class_142025148 *this, struct s_141591b80_1 *a2)
{
    void *v1;
    struct class_1420306d8 *v2;
    struct class_1420251b0 *v3;

    class_142025148__ctor_218(this, a2, &g_14202dea8);
    this->f0x78_32 = 27;
    this->vt = (void *)&g_142025148;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_1420306d8 *)VCALL(v1, 10)(v1, 240, 0) /* likely */;
    if (v2 != NULL) {
        class_142051c98__ctor((struct class_142051c98 *)v2, a2, &g_14202dea8);
        v2->f0x78_32 = 27;
        v2->vt = (void *)&g_1420306d8;
        v2->f0x68_32 = 120;
    }
    sub_141654c40(this, v2);
    v3 = (struct class_1420251b0 *)VCALL(v1, 10)(v1, 80, 0) /* likely */;
    if (v3 != NULL) {
        class_1420251b0__ctor(v3, this);
        v3->vt = (void *)&g_1420251b0;
    }
    return this;
}
