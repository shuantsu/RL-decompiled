/* sub_1413c6330 @ 0x1413c6330
 * 47 bytes, 3 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413c6330(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c6330_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6330_1) == 16, "");

struct s_1413c6330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6330_0) == 16, "");

// 0x1413c6330 sub_1413c6330 (47 bytes)
// likely: the result (heuristic)
struct s_1413c6330_0 *sub_1413c6330(struct s_1413c6330_0 *a1, struct s_1413c6330_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    if ((a2->f0x0_8 & 1) != 0) {
        v1 = a2->f0x0_64 & 0xfffffffffffffffe;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        a1->f0x8_64 = 0;
    }
    return a1;
}
