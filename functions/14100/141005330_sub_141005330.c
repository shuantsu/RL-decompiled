/* sub_141005330 @ 0x141005330
 * 159 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141005345 sub_141003190
 *   0x141005389 (indirect)
 *   0x1410053a7 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 35, class_141f17a40 slot 35, class_141f1a790 slot 35, class_141f1b9b0 slot 35, class_141f1c5e8 slot 35, class_141f1c930 slot 35, class_141f1dd40 slot 35, class_141f1e098 slot 35, … (19 in all)
 * vtable slots:
 *   slot 35 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 35 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 35 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 35 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 35 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 35 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 35 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 35 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 35 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 35 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 35 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 35 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 35 of 0x141f20220 vtable_141f20220 [code]
 *   slot 35 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 35 of 0x141f22528 vtable_141f22528 [code]
 *   slot 35 of 0x141f228a0 vtable_141f228a0 [code]
 * interface:
 *   signature: i8@rax sub_141005330(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1e9d8::vf77 at 0x141053941, through class_141f1e9d8::vf35
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64 */

struct s_141005330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    uint16_t f0xd4_16;
    uint16_t f0xd6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005330_32) == 216, "");

// 0x141005330 sub_141005330 (159 bytes)
// likely: the result (heuristic)
int8_t sub_141005330(struct class_141f1ed40 *a1, uint64_t a2)
{
    uint16_t v1;
    uint8_t v2, v4, v7;
    struct s_141005330_32 *v3;
    void *v5, *v6;

    v1 = a2;
    v2 = (uint8_t)sub_141003190(a1);
    v3 = (struct s_141005330_32 *)a1->f0x68_64;
    if (v3 != NULL) {
        v3->f0xd4_16 = v3->f0xd4_16 + 1;
        if (((uint8_t)a2 & 1) == 0) {
            v4 = v2;
            goto L_b6;
        }
        v3->f0xd6_16 = v3->f0xd6_16 + 1;
    }
    if (((uint8_t)a2 & 1) == 0) {
        v4 = v2;
    } else {
        v5 = (void *)a1->f0x78_64;
        if (v5 == NULL) {
            v4 = v2;
        } else {
            v4 = v2 & (uint8_t)VCALL(v5, 35)(v5, 1) /* likely */;
            v1 = (uint16_t)a2 & 0xfffe;
        }
    }
L_b6:
    v6 = (void *)a1->f0x70_64;
    if (v6 == NULL) {
        return v4;
    }
    v7 = (uint8_t)VCALL(v6, 35)(v6, v1) /* likely */ & v4;
    return v7;
}
