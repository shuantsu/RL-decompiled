/* class_141bcf610::vf100 @ 0x1404f15d0
 * name: class_141bcf610::vf100 (vtable); C name class_141bcf610__vf100
 * 84 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f15f9 sub_14058fcb0
 *   0x1404f1605 sub_140593b70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7a70 g_1424f7a70 read|write 8
 * class: class_141bcf610 (slot 100, overrides class_141bcefa0::vf100) [likely]
 * vtable slots:
 *   slot 100 of 0x141bcf610 vtable_141bcf610 [code]
 * interface:
 *   signature: i32@rax class_141bcf610__vf100(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bce930::vf79 at 0x1404cfb6c, through class_141bce930::vf100 (vf100_Bytes)
 * virtual caller (likely): class_141bcf610::vf79 at 0x1404cfc84, through class_141bcf610::vf100 (vf100_Bytes)
 */
struct s_1404f15d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f15d0_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1404f15d0 class_141bcf610__vf100 (84 bytes)
// likely: the result (heuristic)
int32_t class_141bcf610__vf100(uint64_t a1, struct s_1404f15d0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_1424f7a70;
        v3 = a2->f0x50_64;
        if (v2 == 0) {
            *(uint64_u *)&g_1424f7a70 = sub_14058fcb0(u"Engine");
            sub_140593b70();
            v2 = *(uint64_u *)&g_1424f7a70;
        }
        v1 = v3 == v2;
    }
    return v1;
}
