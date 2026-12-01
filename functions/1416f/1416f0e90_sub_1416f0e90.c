/* sub_1416f0e90 @ 0x1416f0e90
 * 353 bytes, 17 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f0f27 sub_1416f0b50
 *   0x1416f0fbc sub_1416f0b50
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416f0e90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f0e90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416f0e90_1 * */
    uint64_t f0x18_64; /* struct s_1416f0e90_32 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0e90_1) == 44, "");

struct s_1416f0e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416f0e90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0e90_32) == 24, "");

struct s_1416f0e90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1416f0e90_34 * */
    uint64_t f0x18_64; /* struct s_1416f0e90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0e90_33) == 32, "");

struct s_1416f0e90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0e90_34) == 32, "");

struct s_1416f0e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416f0e90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0e90_35) == 24, "");

// 0x1416f0e90 sub_1416f0e90 (353 bytes)
// likely: the result (heuristic)
int32_t sub_1416f0e90(uint64_t a1, struct s_1416f0e90_1 *a2, void *a3)
{
    int32_t v1;
    struct s_1416f0e90_1 *v2;
    struct s_1416f0e90_33 *v3;
    struct s_1416f0e90_34 *v4, *v6;
    uint64_t v5;
    uint128_t local_18;

    if (a1 == 0 || a2 == NULL) {
        return 1;
    }
    if (a2->f0x20_64 == -1) {
        v1 = a2->f0x28_32;
        if (v1 <= -1 && v1 >= -1) {
            v2 = (struct s_1416f0e90_1 *)a2->f0x10_64;
            if (v2 != a2) {
                *(ptr_u *)(a2->f0x18_64 + 16) = v2;
                *(uint64_u *)(a2->f0x10_64 + 24) = a2->f0x18_64;
                a2->f0x10_64 = (uint64_t)a2;
                *(uint64_u *)a3 = a1;
                return 0;
            }
            return 3;
        }
    }
    local_18 = *(uint128_u *)&a2->f0x20_64;
    v3 = (struct s_1416f0e90_33 *)sub_1416f0b50(&local_18, a1);
    if ((void *)v3 != a2) {
        return 2;
    }
    v4 = (struct s_1416f0e90_34 *)v3->f0x10_64;
    if ((void *)v4 != v3) {
        *(uint128_u *)((void *)v4 + 32) = *(uint128_u *)((void *)v3 + 32);
        v4->f0x8_64 = v3->f0x8_64;
        v4->f0x0_64 = v3->f0x0_64;
        v4->f0x18_64 = v3->f0x18_64;
        *(ptr_u *)(v3->f0x18_64 + 16) = v4;
        *(ptr_u *)a3 = v4;
        return 0;
    }
    v5 = v3->f0x0_64;
    if (v5 != 0) {
        local_18 = *(uint128_u *)&a2->f0x20_64;
        v6 = (struct s_1416f0e90_34 *)sub_1416f0b50(&local_18, v5);
        v6->f0x8_64 = v3->f0x8_64;
        *(ptr_u *)a3 = v6;
        return 0;
    }
    *(uint64_u *)a3 = v3->f0x8_64;
    return 0;
}
