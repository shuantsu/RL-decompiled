/* sub_1412856c0 @ 0x1412856c0
 * 171 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412856cb __chkstk
 *   0x1412856d6 sub_140278d80
 *   0x1412856ef sub_1412d0de0
 *   0x1412856ff sub_1412d0de0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412856c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1412856c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412856c0_32) == 392, "");

// 0x1412856c0 sub_1412856c0 (171 bytes)
// likely: the result (heuristic)
int32_t sub_1412856c0(struct s_140278d80_0 *a1, void *a2)
{
    struct s_1412856c0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;

    __chkstk();
    v1 = (struct s_1412856c0_32 *)sub_140278d80(a1);
    v1->f0x180_64 = 0;
    sub_1412d0de0(a2, v1);
    sub_1412d0de0(a2 + 8, (void *)v1 + 128);
    v2 = *(uint128_u *)((void *)v1 + 16);
    *(uint128_u *)((void *)v1 + 256) = *(uint128_u *)v1;
    v3 = *(uint128_u *)((void *)v1 + 32);
    *(uint128_u *)((void *)v1 + 272) = v2;
    v4 = *(uint128_u *)((void *)v1 + 48);
    *(uint128_u *)((void *)v1 + 288) = v3;
    v5 = *(uint128_u *)((void *)v1 + 64);
    *(uint128_u *)((void *)v1 + 304) = v4;
    v6 = *(uint128_u *)((void *)v1 + 80);
    *(uint128_u *)((void *)v1 + 320) = v5;
    v7 = *(uint128_u *)((void *)v1 + 96);
    *(uint128_u *)((void *)v1 + 336) = v6;
    v8 = *(uint128_u *)((void *)v1 + 112);
    *(uint128_u *)((void *)v1 + 352) = v7;
    *(uint128_u *)((void *)v1 + 368) = v8;
    return 1;
}
