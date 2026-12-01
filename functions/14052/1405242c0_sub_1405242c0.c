/* sub_1405242c0 @ 0x1405242c0
 * 87 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1405242c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140512a60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1405242c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405242c0_0) == 8, "");

struct s_1405242c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1405242c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405242c0_1) == 24, "");

struct s_1405242c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405242c0_32) == 48, "");

// 0x1405242c0 sub_1405242c0 (87 bytes)
// likely: the result (heuristic)
int32_t sub_1405242c0(struct s_1405242c0_0 *a1, struct s_1405242c0_1 *a2)
{
    struct s_1405242c0_32 *v1;
    uint128_t v2;
    uint8_t local_18[16];

    if (a1->f0x4_32 != 0) {
        v1 = (struct s_1405242c0_32 *)a2->f0x10_64;
        *(uint64_u *)local_18 = 0;
        *(uint64_u *)&local_18[8] = v1->f0x28_64 & 0x400000000000;
        v2 = *(uint128_u *)local_18;
        if (((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            return 1;
        }
    }
    return 0;
}
