/* sub_140fefcd0 @ 0x140fefcd0
 * 120 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fefce8 (indirect)
 *   0x140fefd04 sub_140fba450
 *   0x140fefd2f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 7, class_141f1dd40 slot 7, class_141f1e098 slot 7, class_141f1e3f0 slot 7, class_141f1e9d8 slot 7, class_141f1f0a0 slot 7, class_141f20220 slot 7, class_141f21eb8 slot 7, … (12 in all)
 * vtable slots:
 *   slot 7 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 7 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 7 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 7 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 7 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 7 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 7 of 0x141f20220 vtable_141f20220 [code]
 *   slot 7 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 7 of 0x141f22528 vtable_141f22528 [code]
 *   slot 7 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 7 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 7 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: i64@rax sub_140fefcd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fefcd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fefcd0_0) == 40, "");

struct s_140fefcd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fefcd0_1) == 36, "");

// 0x140fefcd0 sub_140fefcd0 (120 bytes)
// likely: the result (heuristic)
uint64_t sub_140fefcd0(struct s_140fefcd0_0 *a1, struct s_140fefcd0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = VCALL(a1, 81)(a1) /* likely */;
    if ((uint32_t)v1 == 1) {
        v2 = sub_140fba450((void *)a1 + 224, a2->f0x20_32, shadow_0);
        if (v2 == 0) {
            return 2;
        }
        *(ptr_u *)v2 = a2;
        VCALL(a2, 4)(a2, a1) /* likely */;
        a1->f0x24_32 = a1->f0x24_32 + 1;
        v1 = (uint32_t)v1;
    }
    return v1;
}
