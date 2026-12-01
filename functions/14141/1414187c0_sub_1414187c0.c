/* sub_1414187c0 @ 0x1414187c0
 * 280 bytes, 4 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414188b6 sub_1413619b0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414187c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414187c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1414187c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414187c0_0) == 64, "");

struct s_1414187c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1414187c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414187c0_32) == 64, "");

// 0x1414187c0 sub_1414187c0 (280 bytes)
// likely: that there is no result (heuristic)
void sub_1414187c0(struct s_1414187c0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    struct s_1414187c0_32 *v4;
    void *v7;

    v1 = a1->f0x28_64;
    v2 = v1 & 0xfffffffffffff000;
    v3 = *(uint64_u *)(*(uint64_u *)(v2 + 40) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
    *(uint128_u *)a2 = *(uint128_u *)(v3 + 80);
    *(uint128_u *)(a2 + 16) = *(uint128_u *)(v3 + 96);
    v4 = (struct s_1414187c0_32 *)a1->f0x38_64;
    while (v4 != NULL) {
        v5 = v4->f0x28_64;
        v6 = v5 & 0xfffffffffffff000;
        v7 = (void *)(v6 + 40);
        v8 = (uint64_t)(uint32_t)((int64_t)(v5 - v6 - 56) / 56) << 3;
        if (((uint8_t)(*(uint16_u *)((*(uint64_u *)(*(uint64_u *)v7 + v8 + 40) & 0xfffffffffffffffe) + 10) >> 10) & 1) != 0) break;
        sub_1413619b0(a2, (*(uint64_u *)(*(uint64_u *)v7 + v8 + 40) & 0xfffffffffffffffe) + 80);
        v4 = (struct s_1414187c0_32 *)v4->f0x38_64;
    }
    return;
}
