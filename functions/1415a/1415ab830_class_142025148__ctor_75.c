/* class_142025148::class_142025148 (75) @ 0x1415ab830
 * name: class_142025148::class_142025148 (75) (vtable); C name class_142025148__ctor_75
 * 184 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ab851 class_142025148::class_142025148 (218)
 *   0x1415ab872 (indirect)
 *   0x1415ab88a class_142051c98::class_142051c98
 *   0x1415ab8aa sub_141654c40
 *   0x1415ab8bd (indirect)
 *   0x1415ab8cb class_142036c38::class_142036c38
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025148 g_142025148 stored
 *   0x142034a50 g_142034a50 arg
 *   0x142036bb8 g_142036bb8 stored
 * constructor candidate of class_142025148 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142025148__ctor_75(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ab830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ab830_1) == 64, "");

struct class_142025148; /* likely: a class, its layout is in types.h */

struct class_142036bb8; /* likely: a class, its layout is in types.h; fields used here: f0x68_32 */

struct class_142036c38; /* likely: a class, its layout is in types.h */

// 0x1415ab830 class_142025148__ctor_75 (184 bytes)
// likely: the result (heuristic)
struct class_142025148 *class_142025148__ctor_75(struct class_142025148 *this, struct s_1415ab830_1 *a2)
{
    void *v1;
    struct class_142036bb8 *v2;
    struct class_142036c38 *v3;

    class_142025148__ctor_218(this, a2, &g_142034a50);
    this->vt = (void *)&g_142025148;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142036bb8 *)VCALL(v1, 10)(v1, 240, 0) /* likely */;
    if (v2 != NULL) {
        class_142051c98__ctor((struct class_142051c98 *)v2, a2, &g_142034a50);
        v2->f0x68_32 = 96;
        v2->vt = (void *)&g_142036bb8;
    }
    sub_141654c40(this, v2);
    v3 = (struct class_142036c38 *)VCALL(v1, 10)(v1, 384, 0) /* likely */;
    if (v3 != NULL) {
        class_142036c38__ctor(v3, this);
    }
    return this;
}
