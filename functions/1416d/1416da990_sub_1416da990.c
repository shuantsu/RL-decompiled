/* sub_1416da990 @ 0x1416da990
 * 201 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416da9cb sub_1402790a0
 *   0x1416daa12 sub_1416ef290
 *   0x1416daa41 sub_1416ef420
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416da990(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416da990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4600];
    uint64_t f0x11f8_64; /* struct s_1416da990_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da990_0) == 4608, "");

struct s_1416da990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416da990_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da990_32) == 24, "");

// 0x1416da990 sub_1416da990 (201 bytes)
// likely: the result (heuristic)
int32_t sub_1416da990(struct s_1416da990_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    void *v2, *v4, *v6;
    struct s_1416da990_32 *v3, *v5, *v7;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (int64_t)a3 * 48 + (uint64_t)a1;
    v2 = (void *)(v1 + 4656);
    *(uint128_u *)v2 = *(uint128_u *)a2;
    *(uint32_u *)(v1 + 4672) = a3;
    if (sub_1402790a0((void *)a1 + 4600) == 0) {
        v3 = NULL;
        v4 = (void *)(v1 + 4632);
        sub_1416ef420((void *)a1 + 4600, v3, v4, v4);
        return 0;
    }
    v5 = (struct s_1416da990_32 *)a1->f0x11f8_64;
    if (v5 == NULL) {
        v3 = NULL;
    } else {
        v3 = NULL;
        for (;;) {
            v6 = (void *)v5->f0x0_64;
            local_28 = *(uint128_u *)v2;
            local_18 = *(uint128_u *)(v6 + 24);
            if ((int64_t)sub_1416ef290(&local_18, &local_28) > 0) break;
            v7 = (struct s_1416da990_32 *)v5->f0x10_64;
            if (v7 == NULL) {
                v3 = v5;
                break;
            }
            v3 = v5;
            v5 = v7;
        }
    }
    v4 = (void *)(v1 + 4632);
    sub_1416ef420((void *)a1 + 4600, v3, v4, v4);
    return 0;
}
