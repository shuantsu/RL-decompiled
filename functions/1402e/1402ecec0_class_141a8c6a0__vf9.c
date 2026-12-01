/* class_141a8c6a0::vf9 @ 0x1402ecec0
 * name: class_141a8c6a0::vf9 (vtable); C name class_141a8c6a0__vf9
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402eceed sub_140324c10
 *   0x1402ecf0d memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8c798 u"FBufferReader"
 * class: class_141a8c6a0 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141a8c6a0 vtable_141a8c6a0 [code]
 * interface:
 *   signature: i64@rax class_141a8c6a0__vf9(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ecec0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ecec0_1) == 16, "");

// 0x1402ecec0 class_141a8c6a0__vf9 (91 bytes)
// likely: the result (heuristic)
struct s_1402ecec0_1 *class_141a8c6a0__vf9(uint64_t a1, struct s_1402ecec0_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 14;
    a2->f0xc_32 = 14;
    v1 = sub_140324c10(0, 28, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"FBufferReader", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}
