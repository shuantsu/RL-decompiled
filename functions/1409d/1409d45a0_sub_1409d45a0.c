/* sub_1409d45a0 @ 0x1409d45a0
 * 129 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d45c3 sub_1409d2e20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1409d45a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409d45a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409d45a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d45a0_1) == 9, "");

struct s_1409d45a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d45a0_0) == 180, "");

// 0x1409d45a0 sub_1409d45a0 (129 bytes)
// likely: the result (heuristic)
int32_t sub_1409d45a0(struct s_1409d45a0_0 *a1, struct s_1409d45a0_1 *a2, uint64_t a3, uint8_t a4)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (uint32_t)sub_1409d2e20(a1, a3);
    if (v1 < 0 || v1 >= (int32_t)a1->f0xb0_32) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 * 232 + ((uint64_t)(a4 > 6 ? 0 : (uint32_t)a4) << 5) + a1->f0xa8_64;
        a2->f0x0_64 = *(uint64_u *)(v3 + 8);
        a2->f0x8_8 = *(uint8_t *)(v3 + 16);
        v2 = 1;
    }
    return v2;
}
