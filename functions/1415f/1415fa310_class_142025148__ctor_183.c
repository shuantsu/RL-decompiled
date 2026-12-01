/* class_142025148::class_142025148 (183) @ 0x1415fa310
 * name: class_142025148::class_142025148 (183) (vtable); C name class_142025148__ctor_183
 * 184 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fa32c class_142025148::class_142025148 (218)
 *   0x1415fa34d (indirect)
 *   0x1415fa362 class_142027710::class_142027710 (3)
 *   0x1415fa36d sub_141654c40
 *   0x1415fa37f (indirect)
 *   0x1415fa390 class_1420251b0::class_1420251b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420415c0 "bigEndian"
 *   0x1420415d0 "littleEndian"
 * globals:
 *   0x142025148 g_142025148 stored
 *   0x1420304a0 g_1420304a0 stored
 *   0x14204a728 g_14204a728 arg
 * constructor candidate of class_142025148 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142025148__ctor_183(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fa310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fa310_1) == 64, "");

struct class_142025148; /* likely: a class, its layout is in types.h */

struct class_142027710; /* likely: a class, its layout is in types.h */

struct class_1420304a0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64 */

// 0x1415fa310 class_142025148__ctor_183 (184 bytes)
// likely: the result (heuristic)
struct class_142025148 *class_142025148__ctor_183(struct class_142025148 *this, struct s_1415fa310_1 *a2)
{
    void *v1;
    struct class_142027710 *v2;
    struct class_1420304a0 *v3;

    class_142025148__ctor_218(this, a2, &g_14204a728);
    this->vt = (void *)&g_142025148;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142027710 *)VCALL(v1, 10)(v1, 240, 0) /* likely */;
    if (v2 != NULL) {
        v2 = (struct class_142027710 *)class_142027710__ctor_3(v2, a2, &g_14204a728);
    }
    sub_141654c40(this, v2);
    v3 = (struct class_1420304a0 *)VCALL(v1, 10)(v1, 96, 0) /* likely */;
    if (v3 != NULL) {
        class_1420251b0__ctor((struct class_1420251b0 *)v3, this);
        v3->vt = (void *)&g_1420304a0;
        v3->f0x50_64 = (uint64_t)"bigEndian";
        v3->f0x58_64 = (uint64_t)"littleEndian";
    }
    return this;
}
