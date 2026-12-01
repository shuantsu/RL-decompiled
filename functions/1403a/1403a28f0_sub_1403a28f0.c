/* sub_1403a28f0 @ 0x1403a28f0
 * 286 bytes, 5 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a2980 sub_1403a3350
 *   0x1403a2993 sub_1403a3350
 *   0x1403a29fe __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b4d40 g_1422b4d40 arg
 * interface:
 *   signature: i32@rax sub_1403a28f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a28f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a28f0_1) == 88, "");

// 0x1403a28f0 sub_1403a28f0 (286 bytes)
// likely: the result (heuristic)
int32_t sub_1403a28f0(void *a1, struct s_1403a28f0_1 *a2)
{
    void *v1, *v5, *v6;
    int64_t v2;
    uint64_t v3, v7;
    uint32_t v4;
    uint8_t local_38[32];
    uint8_t local_18[8];

    v1 = (void *)a2 + 18;
    v2 = 0;
    do {
        v3 = (uint64_t)local_38 + v2;
        *(uint8_t *)(v3 + 32) = *(uint8_t *)(v1 - 2);
        *(uint8_t *)(v3 + 33) = *(uint8_t *)(v1 - 1);
        *(uint8_t *)(v3 + 34) = *(uint8_t *)v1;
        *(uint8_t *)(v3 + 35) = *(uint8_t *)(v1 + 1);
        v2 = v2 + 4;
        v1 = v1 + 4;
    } while (v2 < 8);
    v4 = (a2->f0x10_32 >> 3) & 0x3f;
    sub_1403a3350(a2, &g_1422b4d40, v4 > 55 ? 120 - v4 : 56 - v4);
    sub_1403a3350(a2, local_18, 8);
    v5 = (void *)a2 + 2;
    v6 = a1 + 2;
    v7 = 4;
    do {
        *(uint8_t *)(v6 - 2) = *(uint8_t *)(v5 - 2);
        *(uint8_t *)(v6 - 1) = *(uint8_t *)(v5 - 1);
        *(uint8_t *)v6 = *(uint8_t *)v5;
        *(uint8_t *)(v6 + 1) = *(uint8_t *)(v5 + 1);
        v5 = v5 + 4;
        v6 = v6 + 4;
        v7 = v7 - 1;
    } while (v7 != 0);
    *(uint128_u *)a2 = 0;
    *(uint128_u *)&a2->f0x10_32 = 0;
    *(uint128_u *)((void *)a2 + 32) = 0;
    *(uint128_u *)((void *)a2 + 48) = 0;
    *(uint128_u *)((void *)a2 + 64) = 0;
    a2->f0x50_64 = 0;
    return 0;
}
