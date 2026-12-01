/* sub_1403145f0 @ 0x1403145f0
 * 196 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140314604 sub_1403ac980
 *   0x14031463f (indirect)
 *   0x140314662 (indirect)
 *   0x14031467f (indirect)
 *   0x1403146a6 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b55d50 slot 8, class_141b92ab8 slot 8
 * vtable slots:
 *   slot 8 of 0x141b55d50 vtable_141b55d50 [code]
 *   slot 8 of 0x141b92ab8 vtable_141b92ab8 [code]
 * interface:
 *   signature: i64@rax sub_1403145f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b92ab8::vf7 at 0x14043c64f, through class_141b92ab8::vf8
 * virtual caller (likely): class_141b92ab8::vf7 at 0x14043c889, through class_141b92ab8::vf8
 */
struct s_1403145f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403145f0_1) == 4, "");

struct s_1403145f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403145f0_0) == 84, "");

// 0x1403145f0 sub_1403145f0 (196 bytes)
// likely: the result (heuristic)
struct s_1403145f0_0 *sub_1403145f0(struct s_1403145f0_0 *a1, struct s_1403145f0_1 *a2)
{
    uint64_t v1, v3, v6;
    uint32_t v2;
    int32_t v4, v5, v7, v8;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_0 = a2->f0x0_32;
    v1 = sub_1403ac980(a2);
    v2 = a1->f0x50_32;
    *(uint32_u *)shadow_1 = v1;
    if (v2 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v3 = (uint64_t)&shadow_0[3];
        v4 = 3;
        do {
            VCALL(a1, 1)(a1, v3, 1) /* likely */;
            v5 = v4 - 1;
            v3 = v3 - 1;
            v4 = v5;
        } while (v4 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
        return a1;
    }
    v6 = (uint64_t)&shadow_1[3];
    v7 = 3;
    do {
        VCALL(a1, 1)(a1, v6, 1) /* likely */;
        v8 = v7 - 1;
        v6 = v6 - 1;
        v7 = v8;
    } while (v7 > -1);
    return a1;
}
