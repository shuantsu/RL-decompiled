/* sub_141009120 @ 0x141009120
 * 111 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141009142 sub_140fa4940
 *   0x141009166 sub_140fa48e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 69, class_141f17a40 slot 69, class_141f17d80 slot 69, class_141f1a790 slot 69, class_141f1b9b0 slot 69, class_141f1c5e8 slot 69, class_141f1c930 slot 69, class_141f1dd40 slot 69, … (22 in all)
 * vtable slots:
 *   slot 69 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 69 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 69 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 69 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 69 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 69 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 69 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 69 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 69 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 69 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 69 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 69 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 69 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 69 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 69 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 69 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: void sub_141009120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141009120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009120_0) == 88, "");

struct s_140fa4940_1; /* likely: accessed elsewhere (types.h) */

struct s_140fa48e0_1; /* likely: accessed elsewhere (types.h) */

// 0x141009120 sub_141009120 (111 bytes)
// likely: that there is no result (heuristic)
void sub_141009120(struct s_141009120_0 *a1, struct s_140fa4940_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_140fa4940(v1 + 16, a2);
    v2 = (void *)a1->f0x40_64;
    if ((uint64_t)v2 != (uint64_t)v2 + ((uint64_t)a1->f0x48_32 << 3)) {
        do {
            sub_140fa48e0(a2, *(uint64_u *)v2);
            v2 = v2 + 8;
        } while ((uint64_t)v2 != a1->f0x40_64 + ((uint64_t)a1->f0x48_32 << 3));
    }
    return;
}
