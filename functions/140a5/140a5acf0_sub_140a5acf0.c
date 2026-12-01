/* sub_140a5acf0 @ 0x140a5acf0
 * 136 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5ad6c sub_140a54990
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142501e28 g_142501e28 read 8
 *   0x142501e30 g_142501e30 read 4
 * interface:
 *   signature: i32@rax sub_140a5acf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a5acf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a5acf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5acf0_0) == 24, "");

struct s_140a5acf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5acf0_2) == 24, "");

struct s_140a5acf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5acf0_32) == 276, "");

// 0x140a5acf0 sub_140a5acf0 (136 bytes)
// likely: the result (heuristic)
int32_t sub_140a5acf0(struct s_140a5acf0_0 *a1, void *a2, struct s_140a5acf0_2 *a3)
{
    struct s_140a5acf0_32 *v1;
    int32_t v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140a5acf0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x110_32;
    if (v2 < 0 || v2 >= *(int32_u *)&g_142501e30) {
        return 0;
    }
    v3 = (int64_t)v2 * 96 + *(uint64_u *)&g_142501e28;
    if ((uint64_t)v1 == *(uint64_u *)v3) {
        *(uint128_u *)a2 = *(uint128_u *)(v3 + 16);
        *(uint128_u *)(a2 + 16) = *(uint128_u *)(v3 + 32);
        *(uint128_u *)(a2 + 32) = *(uint128_u *)(v3 + 48);
        *(uint128_u *)(a2 + 48) = *(uint128_u *)(v3 + 64);
        if (*(uint32_u *)(v3 + 80) != 0 || a3->f0x14_32 != 0) {
            return 1;
        }
    }
    sub_140a54990(v1->f0x110_32);
    return 0;
}
