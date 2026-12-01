/* class_141d55538::vf8 @ 0x140b4a780
 * name: class_141d55538::vf8 (vtable); C name class_141d55538__vf8
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4a7ad sub_140324c10
 *   0x140b4a7cd memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d51680 u"Fluids Vertex Factory"
 * class: class_141d55538 (slot 8, overrides sub_1403e0020; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141d55538 vtable_141d55538 [code]
 *   slot 8 of 0x141d555b8 vtable_141d555b8 [code]
 * interface:
 *   signature: i64@rax class_141d55538__vf8(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4a780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4a780_1) == 16, "");

// 0x140b4a780 class_141d55538__vf8 (91 bytes)
// likely: the result (heuristic)
struct s_140b4a780_1 *class_141d55538__vf8(uint64_t a1, struct s_140b4a780_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 22;
    a2->f0xc_32 = 22;
    v1 = sub_140324c10(0, 44, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"Fluids Vertex Factory", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}
