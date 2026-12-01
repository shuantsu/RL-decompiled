/* class_141c3bf80::class_141c3bf80 (3) @ 0x1405cf890
 * name: class_141c3bf80::class_141c3bf80 (3) (vtable); C name class_141c3bf80__ctor_3
 * 105 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cf8bd __std_exception_copy (import)
 *   0x1405cf8db sub_1405ced80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b69600 g_141b69600 stored
 *   0x141c3bf80 g_141c3bf80 stored
 * constructor candidate of class_141c3bf80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c3bf80__ctor_3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3bf80; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_1405cf890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf890_1) == 28, "");

// 0x1405cf890 class_141c3bf80__ctor_3 (105 bytes)
// likely: the result (heuristic)
struct class_141c3bf80 *class_141c3bf80__ctor_3(struct class_141c3bf80 *this, struct s_1405cf890_1 *a2)
{
    void *v1;

    this->vt = (void *)&g_141b69600;
    v1 = (void *)this + 8;
    *(uint128_u *)v1 = 0;
    __std_exception_copy((void *)a2 + 8, v1) /* likely */;
    this->vt = (void *)&g_141c3bf80;
    this->f0x18_32 = a2->f0x18_32;
    sub_1405ced80((void *)this + 32, (void *)a2 + 32);
    this->vt = (void *)&g_141c3bf80;
    return this;
}
