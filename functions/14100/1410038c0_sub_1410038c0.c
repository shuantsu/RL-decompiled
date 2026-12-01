/* sub_1410038c0 @ 0x1410038c0
 * 71 bytes, 6 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f176f8 slot 52, class_141f17a40 slot 52, class_141f17d80 slot 52, class_141f1a790 slot 52, class_141f1b9b0 slot 52, class_141f1c5e8 slot 52, class_141f1c930 slot 52, class_141f1dd40 slot 52, … (22 in all)
 * vtable slots:
 *   slot 52 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 52 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 52 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 52 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 52 of 0x141f1b9b0 vtable_141f1b9b0 [code]
 *   slot 52 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 52 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 52 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 52 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 52 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 52 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 52 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 52 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 52 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 52 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 52 of 0x141f20220 vtable_141f20220 [code]
 * interface:
 *   signature: i64@rax sub_1410038c0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410038c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410038c0_0) == 144, "");

// 0x1410038c0 sub_1410038c0 (71 bytes)
// likely: the result (heuristic)
void *sub_1410038c0(struct s_1410038c0_0 *a1, uint8_t a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (void *)a1->f0x88_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint8_t *)v1;
    v3 = 0;
    for (;;) {
        v4 = v3 + 1;
        if (*(uint8_t *)(v1 + v4) == (uint8_t)(a2 + 86)) break;
        if (v4 >= v2) {
            return NULL;
        }
        v3 = v4;
    }
    return v1 + (((uint64_t)v2 + 4) & 0xfffffffc) + (v3 << 2);
}
