/* sub_14176b840 @ 0x14176b840
 * 371 bytes, 7 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176b92d sub_14176e7c0
 *   0x14176b96b sub_14176b480
 *   0x14176b989 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14176b840(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176b480_0; /* likely: accessed elsewhere (types.h) */

// 0x14176b840 sub_14176b840 (371 bytes)
// likely: the result (heuristic)
int8_t sub_14176b840(uint64_t a1, void *a2, void *a3, struct s_14176b480_0 *a4, uint64_t a5)
{
    uint64_t v1, v3, v6, v9, v17;
    uint32_t v2, v4, v8, v11, v12, v14, v15, v16;
    void *v5, *v7, *v10, *v13;
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    v1 = *(uint8_t *)a3;
    v2 = a1 - 2;
    v3 = a5;
    if (v2 == 0) {
        return 0;
    }
    v4 = v2;
    for (;;) {
        v5 = a3 + 1;
        v6 = *(uint8_t *)v5;
        v7 = a2 + v1 * 12;
        v8 = *(uint32_u *)(v7 + 4);
        local_70 = *(uint32_u *)v7;
        v9 = *(uint8_t *)(a3 + 2);
        local_68 = *(uint32_u *)(v7 + 8);
        v10 = a2 + v6 * 12;
        local_64 = *(uint32_u *)v10;
        v11 = *(uint32_u *)(v10 + 8);
        local_6c = v8;
        v12 = *(uint32_u *)(v10 + 4);
        local_5c = v11;
        v13 = a2 + v9 * 12;
        v14 = *(uint32_u *)v13;
        local_60 = v12;
        v15 = *(uint32_u *)(v13 + 4);
        local_58 = v14;
        v16 = *(uint32_u *)(v13 + 8);
        local_54 = v15;
        local_50 = v16;
        sub_14176e7c0(&local_70, 0.02f, 0);
        sub_14176b480(a4, (void *)a4 + 12, &local_70, &local_64, &local_58, v3, local_74, local_78, 0, /*out rax*/ &v17);
        if ((uint8_t)v17 != 0) break;
        if (v4 == 1) {
            v1 = v17;
            return 0;
        }
        a3 = v5;
        v4 = v4 - 1;
    }
    return 1;
}
