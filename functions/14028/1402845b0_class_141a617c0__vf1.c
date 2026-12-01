/* class_141a617c0::vf1 @ 0x1402845b0
 * name: class_141a617c0::vf1 (vtable); C name class_141a617c0__vf1
 * 141 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402845d8 (indirect)
 *   0x1402845ef class_141a60aa0::class_141a60aa0
 *   0x14028461a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a617d0 g_141a617d0 stored
 * class: class_141a617c0 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141a617c0 vtable_141a617c0 [code]
 * interface:
 *   signature: i64@rax class_141a617c0__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402845b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402845b0_3) == 24, "");

struct s_1402845b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402845b0_2) == 24, "");

struct class_141a617d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_8 */

// 0x1402845b0 class_141a617c0__vf1 (141 bytes)
// likely: the result (heuristic)
struct class_141a617d0 *class_141a617c0__vf1(uint64_t a1, void *a2, struct s_1402845b0_2 *a3, struct s_1402845b0_3 *a4)
{
    void *v1, *v3;
    struct class_141a617d0 *v2;

    v1 = *(ptr_u *)a2;
    v2 = (struct class_141a617d0 *)VCALL(v1, 13)(v1, 32) /* likely */;
    class_141a60aa0__ctor((struct class_141a60aa0 *)v2, a2);
    v2->vt = (void *)&g_141a617d0;
    v2->f0x10_64 = 0;
    v2->f0x18_8 = 0;
    v3 = (void *)v2->f0x8_64;
    v2->f0x10_64 = VCALL(v3, 2)(v3, a3->f0x10_64, a4->f0x10_64, a4) /* likely */;
    v2->f0x18_8 = 1;
    return v2;
}
