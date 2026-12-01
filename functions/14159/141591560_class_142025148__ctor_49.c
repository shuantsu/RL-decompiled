/* class_142025148::class_142025148 (49) @ 0x141591560
 * name: class_142025148::class_142025148 (49) (vtable); C name class_142025148__ctor_49
 * 225 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159157c class_142025148::class_142025148 (218)
 *   0x14159159d (indirect)
 *   0x1415915b2 class_142027710::class_142027710 (3)
 *   0x1415915bd sub_141654c40
 *   0x1415915cf (indirect)
 *   0x1415915e0 class_1420251b0::class_1420251b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025148 g_142025148 stored
 *   0x14202e7e8 g_14202e7e8 arg
 *   0x1420321e8 g_1420321e8 stored
 * constructor candidate of class_142025148 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142025148__ctor_49(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141591560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141591560_1) == 64, "");

struct class_142025148; /* likely: a class, its layout is in types.h */

struct class_142027710; /* likely: a class, its layout is in types.h */

struct class_1420321e8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x70_32 */

// 0x141591560 class_142025148__ctor_49 (225 bytes)
// likely: the result (heuristic)
struct class_142025148 *class_142025148__ctor_49(struct class_142025148 *this, struct s_141591560_1 *a2)
{
    void *v1;
    struct class_142027710 *v2;
    struct class_1420321e8 *v3;

    class_142025148__ctor_218(this, a2, &g_14202e7e8);
    this->vt = (void *)&g_142025148;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142027710 *)VCALL(v1, 10)(v1, 240, 0) /* likely */;
    if (v2 != NULL) {
        v2 = (struct class_142027710 *)class_142027710__ctor_3(v2, a2, &g_14202e7e8);
    }
    sub_141654c40(this, v2);
    v3 = (struct class_1420321e8 *)VCALL(v1, 10)(v1, 120, 0) /* likely */;
    if (v3 != NULL) {
        class_1420251b0__ctor((struct class_1420251b0 *)v3, this);
        v3->f0x50_32 = 1;
        v3->vt = (void *)&g_1420321e8;
        v3->f0x54_32 = 2;
        v3->f0x58_32 = 3;
        v3->f0x5c_32 = 4;
        v3->f0x60_32 = 5;
        v3->f0x64_32 = 6;
        v3->f0x68_32 = 7;
        v3->f0x6c_32 = 8;
        v3->f0x70_32 = 9;
    }
    return this;
}
