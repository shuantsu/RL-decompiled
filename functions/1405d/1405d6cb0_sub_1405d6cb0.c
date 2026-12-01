/* sub_1405d6cb0 @ 0x1405d6cb0
 * 140 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d6cfd (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c348f0 slot 94, class_141c37d18 slot 94
 * vtable slots:
 *   slot 94 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 94 of 0x141c37d18 vtable_141c37d18 [code]
 * interface:
 *   signature: i32@rax sub_1405d6cb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d6cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[159];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6cb0_0) == 316, "");

struct s_1405d6cb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d6cb0_32) == 145, "");

// 0x1405d6cb0 sub_1405d6cb0 (140 bytes)
// likely: the result (heuristic)
int32_t sub_1405d6cb0(struct s_1405d6cb0_0 *a1)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_1405d6cb0_32 *v3;

    if ((a1->f0x90_8 & 1) == 0) {
        return 1;
    }
    if ((int32_t)a1->f0x138_32 < 1) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x130_64 + v1 + 8);
        if (v3 == NULL || (v3->f0x90_8 & 1) == 0) goto continue_b6;
        if ((uint32_t)VCALL(v3, 94)(v3) /* likely */ == 0) {
            return 0;
        }
    continue_b6:
        v4 = v2 + 1;
        v1 = v1 + 32;
        v2 = v4;
    } while (v2 < (int32_t)a1->f0x138_32);
    return 1;
}
