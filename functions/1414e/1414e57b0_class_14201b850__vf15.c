/* class_14201b850::vf15 @ 0x1414e57b0
 * name: class_14201b850::vf15 (vtable); C name class_14201b850__vf15
 * 60 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e57ce (indirect)
 * tail calls:
 *   class_14201b668::class_14201b668
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b850 (slot 15, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 15 of 0x14201b850 vtable_14201b850 [code]
 * interface:
 *   signature: i64@rax class_14201b850__vf15(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, rbx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e57b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e57b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e57b0_1) == 240, "");

struct s_1414e57b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e57b0_32) == 56, "");

struct class_14201b668; /* likely: a class, its layout is in types.h */

// 0x1414e57b0 class_14201b850__vf15 (60 bytes)
// likely: the result (heuristic)
struct class_14201b668 *class_14201b850__vf15(uint64_t a1, struct s_1414e57b0_1 *a2)
{
    void *v1;
    struct class_14201b668 *v2;

    v1 = *(ptr_u *)(a2->f0xe8_64 + 48);
    v2 = (struct class_14201b668 *)VCALL(v1, 10)(v1, 120, 0) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    return class_14201b668__ctor(v2, a2);
}
