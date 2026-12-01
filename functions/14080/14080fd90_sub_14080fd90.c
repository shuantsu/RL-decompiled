/* sub_14080fd90 @ 0x14080fd90
 * 93 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080fd9f class_141b7eaa0::vf193
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c135f8 slot 193, class_141c13d48 slot 193, class_141c16648 slot 193, class_141c16d48 slot 193, class_141c17450 slot 193, class_141c17b50 slot 193, class_141c18250 slot 193, class_141c18950 slot 193, … (14 in all)
 * vtable slots:
 *   slot 193 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 193 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 193 of 0x141c16648 vtable_141c16648 [code]
 *   slot 193 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 193 of 0x141c17450 vtable_141c17450 [code]
 *   slot 193 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 193 of 0x141c18250 vtable_141c18250 [code]
 *   slot 193 of 0x141c18950 vtable_141c18950 [code]
 *   slot 193 of 0x141c19050 vtable_141c19050 [code]
 *   slot 193 of 0x141c19850 vtable_141c19850 [code]
 *   slot 193 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 193 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 193 of 0x141caa450 vtable_141caa450 [code]
 *   slot 193 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void sub_14080fd90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080fd90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080fd90_0) == 700, "");

struct s_14080fd90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080fd90_32) == 24, "");

// 0x14080fd90 sub_14080fd90 (93 bytes)
// likely: that there is no result (heuristic)
void sub_14080fd90(struct s_14080fd90_0 *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_14080fd90_32 *v3;

    class_141b7eaa0__vf193((struct class_141b7eaa0 *)a1, a2);
    if ((uint32_t)a2 != 0) {
        return;
    }
    if ((int32_t)a1->f0x2b8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x2b0_64);
        if (v3 != NULL) {
            v3->f0x10_64 = v3->f0x10_64 | 0x2000000000000000;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)a1->f0x2b8_32);
    return;
}
