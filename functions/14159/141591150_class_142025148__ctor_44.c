/* class_142025148::class_142025148 (44) @ 0x141591150
 * name: class_142025148::class_142025148 (44) (vtable); C name class_142025148__ctor_44
 * 197 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141591171 class_142025148::class_142025148 (218)
 *   0x141591199 (indirect)
 *   0x1415911b1 class_142051c98::class_142051c98
 *   0x1415911d8 sub_141654c40
 *   0x1415911ea (indirect)
 *   0x1415911f8 class_1420251b0::class_1420251b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025148 g_142025148 stored
 *   0x14202e0a0 g_14202e0a0 arg
 *   0x142030800 g_142030800 stored
 * constructor candidate of class_142025148 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142025148__ctor_44(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141591150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141591150_1) == 64, "");

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

struct class_142030800; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x78_32 */

struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x141591150 class_142025148__ctor_44 (197 bytes)
// likely: the result (heuristic)
struct class_142025148 *class_142025148__ctor_44(struct class_142025148 *this, struct s_141591150_1 *a2)
{
    void *v1;
    struct class_142030800 *v2;
    struct class_1420251b0 *v3;

    class_142025148__ctor_218(this, a2, &g_14202e0a0);
    this->f0x78_32 = 28;
    this->vt = (void *)&g_142025148;
    v1 = (void *)a2->f0x38_64;
    v2 = (struct class_142030800 *)VCALL(v1, 10)(v1, 240, 0) /* likely */;
    if (v2 != NULL) {
        class_142051c98__ctor((struct class_142051c98 *)v2, a2, &g_14202e0a0);
        v2->f0x78_32 = 28;
        v2->vt = (void *)&g_142030800;
        v2->f0x68_32 = 128;
    }
    sub_141654c40(this, v2);
    v3 = (struct class_1420251b0 *)VCALL(v1, 10)(v1, 80, 0) /* likely */;
    if (v3 != NULL) {
        class_1420251b0__ctor(v3, this);
    }
    return this;
}
