/* sub_1402f60d0 @ 0x1402f60d0
 * 166 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f6117 sub_1402d7bd0
 *   0x1402f6133 sub_140324c10
 *   0x1402f6156 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8c588 slot 1, class_141b558d8 slot 1
 * vtable slots:
 *   slot 1 of 0x141a8c588 vtable_141a8c588 [code]
 *   slot 1 of 0x141b558d8 vtable_141b558d8 [code]
 * interface:
 *   signature: void sub_1402f60d0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa44, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab3f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abbf, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abe4, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac0f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac2d, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual callers: 8 more (xrefs --function)
 */
struct class_141a8c588; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_64 */

struct s_1402f60d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f60d0_32) == 16, "");

// 0x1402f60d0 sub_1402f60d0 (166 bytes)
// likely: that there is no result (heuristic)
void sub_1402f60d0(struct class_141a8c588 *a1, uint64_t a2, int32_t a3)
{
    struct s_1402f60d0_32 *v1;
    uint32_t v2;
    int32_t v3, v4, v5, v6;
    uint64_t v7;

    v1 = (struct s_1402f60d0_32 *)a1->f0x98_64;
    v2 = v1->f0x8_32;
    v3 = a1->f0x90_32 - v2 + a3;
    if (v3 >= 1) {
        v4 = v2 + v3;
        v1->f0x8_32 = v4;
        v5 = v1->f0xc_32;
        if (v4 > v5) {
            v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 1);
            v1->f0xc_32 = v6;
            v7 = v1->f0x0_64;
            if (v7 != 0 || v6 >= 1) {
                v1->f0x0_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
            }
        }
    }
    if (a3 != 0) {
        memcpy((int32_t)a1->f0x90_32 + *(uint64_u *)a1->f0x98_64, a2, (int64_t)a3) /* likely */;
        a1->f0x90_32 = a1->f0x90_32 + a3;
    }
    return;
}
