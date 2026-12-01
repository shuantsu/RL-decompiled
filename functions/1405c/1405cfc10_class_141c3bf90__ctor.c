/* class_141c3bf90::class_141c3bf90 @ 0x1405cfc10
 * name: class_141c3bf90::class_141c3bf90 (vtable); C name class_141c3bf90__ctor
 * 121 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cfc3d __std_exception_copy (import)
 *   0x1405cfc5b sub_1405ced80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b69600 g_141b69600 stored
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141c3bf90 g_141c3bf90 stored
 * constructor candidate of class_141c3bf90 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c3bf90__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3bf90; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x40_64, f0x48_64 */

struct s_1405cfc10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cfc10_1) == 80, "");

// 0x1405cfc10 class_141c3bf90__ctor (121 bytes)
// likely: the result (heuristic)
struct class_141c3bf90 *class_141c3bf90__ctor(struct class_141c3bf90 *this, struct s_1405cfc10_1 *a2)
{
    void *v1;

    this->vt = (void *)&g_141b69600;
    v1 = (void *)this + 8;
    *(uint128_u *)v1 = 0;
    __std_exception_copy((void *)a2 + 8, v1) /* likely */;
    this->vt = (void *)&g_141c3bf80;
    this->f0x18_32 = a2->f0x18_32;
    sub_1405ced80((void *)this + 32, (void *)a2 + 32);
    this->vt = (void *)&g_141c3bf90;
    this->f0x40_64 = a2->f0x40_64;
    this->f0x48_64 = a2->f0x48_64;
    return this;
}
