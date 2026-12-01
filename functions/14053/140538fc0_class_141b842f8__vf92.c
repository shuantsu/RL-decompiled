/* class_141b842f8::vf92 @ 0x140538fc0
 * name: class_141b842f8::vf92 (vtable); C name class_141b842f8__vf92
 * 57 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140538feb sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 92, introduced; also inherited by 49 classes)
 * vtable slots:
 *   slot 92 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 92 of 0x141b84838 vtable_141b84838 [code]
 *   slot 92 of 0x141b86320 vtable_141b86320 [code]
 *   slot 92 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 92 of 0x141b98540 vtable_141b98540 [code]
 *   slot 92 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 92 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 92 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 92 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 92 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 92 of 0x141baf820 vtable_141baf820 [code]
 *   slot 92 of 0x141be0240 vtable_141be0240 [code]
 *   slot 92 of 0x141be0780 vtable_141be0780 [code]
 *   slot 92 of 0x141be4be8 vtable_141be4be8 [code]
 *   slot 92 of 0x141be5128 vtable_141be5128 [code]
 *   slot 92 of 0x141be5668 vtable_141be5668 [code]
 * interface:
 *   signature: i64@rax class_141b842f8__vf92(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140538fc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140538fc0_2) == 16, "");

// 0x140538fc0 class_141b842f8__vf92 (57 bytes)
// likely: the result (heuristic)
uint64_t class_141b842f8__vf92(uint64_t a1, uint64_t a2, struct s_140538fc0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a3->f0xc_32;
    a3->f0x8_32 = 0;
    if (v1 > -1) {
        v2 = (uint32_t)v1;
    } else {
        a3->f0xc_32 = 0;
        v3 = a3->f0x0_64;
        if (v3 == 0) {
            v2 = (uint32_t)v1;
        } else {
            v2 = sub_140324c10(v3, 0, 8) /* likely */;
            a3->f0x0_64 = v2;
        }
    }
    return v2;
}
