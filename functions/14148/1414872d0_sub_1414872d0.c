/* sub_1414872d0 @ 0x1414872d0
 * 232 bytes, 7 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141487339 sub_141486ad0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414872d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414872d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1414872d0_33 * */
    uint8_t _pad_0x50[184];
    uint64_t f0x108_64; /* struct s_1414872d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414872d0_0) == 272, "");

struct s_1414872d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414872d0_1) == 20, "");

struct s_1414872d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414872d0_32) == 16, "");

struct s_1414872d0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414872d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414872d0_16) == 32, "");

struct s_1414872d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414872d0_34 * */
    uint64_t f0x8_64; /* struct s_1414872d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414872d0_33) == 16, "");

struct s_1414872d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414872d0_34) == 16, "");

// 0x1414872d0 sub_1414872d0 (232 bytes)
// likely: the result (heuristic)
struct s_1414872d0_16 *sub_1414872d0(struct s_1414872d0_0 *a1, struct s_1414872d0_1 *a2)
{
    struct s_1414872d0_32 *v1;
    uint64_t v2, v4;
    int64_t v3;
    struct s_1414872d0_16 *v5;
    struct s_1414872d0_33 *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a2;
    v1 = (struct s_1414872d0_32 *)a1->f0x108_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_141486ad0((void *)a1 + 264, &shadow_0, (((uint64_t)a2->f0x10_16 << 1) ^ a2->f0x12_16 ^ a2->f0xe_16 ^ a2->f0xc_16 ^ a2->f0xa_16 ^ a2->f0x8_16 ^ (a2->f0x0_64 >> 6) ^ a2->f0x0_64) & v1->f0x8_64);
        if (v3 < 0) {
            v2 = 0;
        } else {
            v2 = ((v3 + 1) << 5) + (uint64_t)v1;
        }
    }
    v4 = v2 == 0 ? 0 : v2 + 8;
    if (v4 == 0) {
        return NULL;
    }
    v5 = *(ptr_u *)v4;
    v6 = (struct s_1414872d0_33 *)v5->f0x18_64;
    *(uint64_u *)(v6->f0x0_64 + 8) = v6->f0x8_64;
    *(uint64_u *)v6->f0x8_64 = v6->f0x0_64;
    v6->f0x0_64 = a1->f0x48_64;
    v6->f0x8_64 = (uint64_t)&a1->f0x48_64;
    *(ptr_u *)(a1->f0x48_64 + 8) = v6;
    a1->f0x48_64 = (uint64_t)v6;
    return v5;
}
