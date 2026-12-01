/* sub_1412f3eb0 @ 0x1412f3eb0
 * 82 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412f3eb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412f3eb0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f3eb0_1) == 4, "");

// 0x1412f3eb0 sub_1412f3eb0 (82 bytes)
// likely: that there is no result (heuristic)
void sub_1412f3eb0(void *a1, struct s_1412f3eb0_1 *a2)
{
    uint64_t v1, v2;

    v1 = 0;
    v2 = 14;
    do {
        *(uint8_t *)(a1 + v1) = a2->f0x0_8;
        *(uint8_t *)(a1 + (uint32_t)(v1 + 1)) = (uint8_t)(a2->f0x0_32 >> 8);
        *(uint8_t *)(a1 + (uint32_t)(v1 + 2)) = a2->f0x2_8;
        *(uint8_t *)(a1 + (uint32_t)(v1 + 3)) = a2->f0x3_8;
        a2 = (void *)a2 + 4;
        v1 = (uint32_t)(v1 + 4);
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
