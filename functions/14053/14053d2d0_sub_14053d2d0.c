/* sub_14053d2d0 @ 0x14053d2d0
 * 150 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14053d2d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053d2d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14053d2d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d2d0_1) == 24, "");

struct s_14053d2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d2d0_32) == 40, "");

struct s_14053d2d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d2d0_33) == 12, "");

struct s_14053d2d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint8_t f0x1c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d2d0_34) == 457, "");

// 0x14053d2d0 sub_14053d2d0 (150 bytes)
// likely: the result (heuristic)
int32_t sub_14053d2d0(void *a1, struct s_14053d2d0_1 *a2)
{
    struct s_14053d2d0_32 *v1;
    uint128_t v2;
    struct s_14053d2d0_33 *v3;
    int64_t v4, v7;
    int32_t v5;
    void *v6;
    uint8_t local_18[16];

    v1 = (struct s_14053d2d0_32 *)a2->f0x10_64;
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)local_18 = v1->f0x20_64 & 0x100000000;
    v2 = *(uint128_u *)local_18;
    if (((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return 0;
    }
    v3 = a1 + 104;
    v4 = 0;
    do {
        v5 = v3->f0x8_32;
        if (v5 < 1) goto continue_14053d348;
        v6 = (void *)v3->f0x0_64;
        v7 = 0;
        do {
            if ((*(uint8_t *)(*(uint64_u *)v6 + 456) & 0x40) != 0) {
                return 1;
            }
            v7 = v7 + 1;
            v6 = v6 + 8;
        } while (v7 < v5);
    continue_14053d348:
        v4 = v4 + 1;
        v3 = (void *)v3 + 16;
    } while (v4 < 2);
    return 0;
}
