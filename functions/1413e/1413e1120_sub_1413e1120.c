/* sub_1413e1120 @ 0x1413e1120
 * 337 bytes, 7 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e11bc sub_1413612d0
 *   0x1413e1263 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1413e1120(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e1120_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413e1120_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64; /* struct s_1413e1120_32 * */
            uint64_t f0x48_64; /* struct s_1413e1120_33 * */
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint8_t f0x90_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[12];
            uint32_t f0x64_32;
            uint8_t _pad1_0x68[16];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[12];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1120_0) == 145, "");

struct s_1413e1120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1120_32) == 16, "");

struct s_1413e1120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1120_33) == 16, "");

// 0x1413e1120 sub_1413e1120 (337 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413e1120(struct s_1413e1120_0 *a1)
{
    void *v1, *v4, *v5;
    struct s_1413e1120_32 *v2;
    struct s_1413e1120_33 *v3;
    uint128_t v6, v7, v8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x90_8 == 0) {
        v1 = (void *)a1 + 80;
    } else {
        v2 = (struct s_1413e1120_32 *)a1->f0x40_64;
        if (v2 != NULL) {
            v3 = (struct s_1413e1120_33 *)a1->f0x48_64;
            if (v3 != NULL) {
                v4 = (void *)v2->f0x8_64;
                local_c8 = *(uint128_u *)(v4 + 16);
                local_b8 = *(uint128_u *)(v4 + 32);
                local_a8 = *(uint128_u *)(v4 + 48);
                v5 = (void *)v3->f0x8_64;
                local_98 = *(uint128_u *)(v5 + 16);
                local_88 = *(uint128_u *)(v5 + 32);
                local_78 = *(uint128_u *)(v5 + 48);
                local_68 = *(uint128_u *)(v5 + 64);
                sub_1413612d0(&local_58, &local_98, &local_c8);
                v6 = local_48;
                *(uint128_u *)&a1->f0x50_32 = local_58;
                v7 = local_38;
                *(uint128_u *)&a1->f0x60_64 = v6;
                v8 = local_28;
                *(uint128_u *)&a1->f0x70_64 = v7;
                *(uint128_u *)&a1->f0x80_64 = v8;
                a1->f0x90_8 = 0;
                return (void *)a1 + 80;
            }
        }
        a1->f0x50_64 = 0;
        a1->f0x58_64 = 0;
        a1->f0x60_64 = 0;
        a1->f0x68_64 = 0;
        a1->f0x70_64 = 0;
        a1->f0x78_64 = 0;
        a1->f0x80_64 = 0;
        a1->f0x88_64 = 0;
        a1->f0x50_32 = 0x3f800000;
        a1->f0x64_32 = 0x3f800000;
        a1->f0x78_32 = 0x3f800000;
        a1->f0x8c_32 = 0x3f800000;
        a1->f0x90_8 = 0;
        v1 = (void *)a1 + 80;
    }
    return v1;
}
