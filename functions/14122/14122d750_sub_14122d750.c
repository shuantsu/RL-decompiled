/* sub_14122d750 @ 0x14122d750
 * 118 bytes, 1 blocks, 37 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14122d750(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122d750_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[1];
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[1];
            uint8_t f0xe_8;
            uint8_t f0xf_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122d750_0) == 16, "");

// 0x14122d750 sub_14122d750 (118 bytes)
// likely: that there is no result (heuristic)
void sub_14122d750(struct s_14122d750_0 *a1, void *a2)
{
    *(uint8_t *)a2 = a1->f0x0_8;
    *(uint8_t *)(a2 + 1) = (uint8_t)(a1->f0x0_32 >> 8);
    *(uint8_t *)(a2 + 2) = a1->f0x2_8;
    *(uint8_t *)(a2 + 3) = a1->f0x3_8;
    *(uint8_t *)(a2 + 4) = a1->f0x4_8;
    *(uint8_t *)(a2 + 5) = (uint8_t)(a1->f0x4_32 >> 8);
    *(uint8_t *)(a2 + 6) = a1->f0x6_8;
    *(uint8_t *)(a2 + 7) = a1->f0x7_8;
    *(uint8_t *)(a2 + 8) = a1->f0x8_8;
    *(uint8_t *)(a2 + 9) = (uint8_t)(a1->f0x8_32 >> 8);
    *(uint8_t *)(a2 + 10) = a1->f0xa_8;
    *(uint8_t *)(a2 + 11) = a1->f0xb_8;
    *(uint8_t *)(a2 + 12) = a1->f0xc_8;
    *(uint8_t *)(a2 + 13) = (uint8_t)(a1->f0xc_32 >> 8);
    *(uint8_t *)(a2 + 14) = a1->f0xe_8;
    *(uint8_t *)(a2 + 15) = a1->f0xf_8;
    return;
}
