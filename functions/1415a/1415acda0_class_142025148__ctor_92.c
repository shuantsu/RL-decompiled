/* class_142025148::class_142025148 (92) @ 0x1415acda0
 * name: class_142025148::class_142025148 (92) (vtable); C name class_142025148__ctor_92
 * 217 bytes, 5 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415acdbc class_142025148::class_142025148 (218)
 *   0x1415acddd (indirect)
 *   0x1415acdf2 class_142027710::class_142027710 (3)
 *   0x1415acdfd sub_141654c40
 *   0x1415ace0f (indirect)
 *   0x1415ace20 class_1420251b0::class_1420251b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff078 "unknown"
 *   0x142031b88 "default"
 *   0x142031b90 "rotatedLeft"
 *   0x142031ba0 "rotatedRight"
 *   0x142031bb0 "upsideDown"
 * globals:
 *   0x142025148 g_142025148 stored
 *   0x1420321e8 g_1420321e8 stored
 *   0x142032f40 g_142032f40 arg
 * constructor candidate of class_142025148 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142025148__ctor_92(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415acda0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415acda0_1) == 64, "");

struct class_142025148; /* likely: a class, its layout is in types.h */

struct class_142027710; /* likely: a class, its layout is in types.h */

struct class_1420321e8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

// 0x1415acda0 class_142025148__ctor_92 (217 bytes)
// likely: the result (heuristic)
struct class_142025148 *class_142025148__ctor_92(struct class_142025148 *this, struct s_1415acda0_1 *a2)
{
    void *v1;
    struct class_142027710 *v2;
    struct class_1420321e8 *v3;

    class_142025148__ctor_218(this, a2, &g_142032f40);
    this->vt = (void *)&g_142025148;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142027710 *)VCALL(v1, 10)(v1, 240, 0) /* likely */;
    if (v2 != NULL) {
        v2 = (struct class_142027710 *)class_142027710__ctor_3(v2, a2, &g_142032f40);
    }
    sub_141654c40(this, v2);
    v3 = (struct class_1420321e8 *)VCALL(v1, 10)(v1, 120, 0) /* likely */;
    if (v3 != NULL) {
        class_1420251b0__ctor((struct class_1420251b0 *)v3, this);
        v3->vt = (void *)&g_1420321e8;
        v3->f0x50_64 = (uint64_t)"default";
        v3->f0x58_64 = (uint64_t)"rotatedLeft";
        v3->f0x60_64 = (uint64_t)"rotatedRight";
        v3->f0x68_64 = (uint64_t)"unknown";
        v3->f0x70_64 = (uint64_t)"upsideDown";
    }
    return this;
}
