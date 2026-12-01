/* sub_1416956b0 @ 0x1416956b0
 * 529 bytes, 15 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416958ae __security_check_cookie
 * structure: 7 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1416956b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416956b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1416956b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416956b0_0) == 152, "");

struct s_1416956b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416956b0_32) == 24, "");

// 0x1416956b0 sub_1416956b0 (529 bytes)
// likely: that there is no result (heuristic)
void sub_1416956b0(struct s_1416956b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint64_t v2, v3, v14;
    uint32_t v4, v6, v7, v10, v11, v12, v13, v15, v17, v18, v21;
    int64_t v5;
    struct s_1416956b0_32 *v8;
    uint8_t v9;
    int32_t v16, v19, v20, v22, v23, v24, v25;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[512];

    v1 = (void *)a7;
    local_250 = a2;
    local_258 = a4;
    local_240 = (uint64_t)v1;
    local_254 = a3;
    local_248 = (uint64_t)a1;
    v2 = (uint64_t)local_238;
    v3 = 8;
    do {
        *(uint64_u *)v2 = 0x7fffffff7fffffff;
        *(uint64_u *)(v2 + 8) = 0x7fffffff7fffffff;
        *(uint64_u *)(v2 + 16) = 0x7fffffff7fffffff;
        *(uint64_u *)(v2 + 24) = 0x7fffffff7fffffff;
        *(uint64_u *)(v2 + 32) = 0x7fffffff7fffffff;
        *(uint64_u *)(v2 + 40) = 0x7fffffff7fffffff;
        *(uint64_u *)(v2 + 48) = 0x7fffffff7fffffff;
        *(uint64_u *)(v2 + 56) = 0x7fffffff7fffffff;
        v2 = v2 + 64;
        v3 = v3 - 1;
    } while (v3 != 0);
    if ((int32_t)a5 < 1) {
        return;
    }
    v4 = a2;
    v5 = 0;
    v6 = a3;
    v7 = a4;
    do {
        v8 = (struct s_1416956b0_32 *)a1->f0x90_64;
        v9 = *(uint8_t *)(a6 + v5);
        v10 = (v4 - *(uint8_t *)(v8->f0x0_64 + v9)) << 1;
        v11 = (v6 - *(uint8_t *)(v8->f0x8_64 + v9)) * 3;
        v12 = v7 - *(uint8_t *)(v8->f0x10_64 + v9);
        v13 = v12 * v12 + v11 * v11 + v10 * v10;
        v14 = (uint64_t)local_238;
        v15 = (v10 + 8) << 5;
        v16 = 3;
        do {
            v17 = v13;
            v18 = (v11 + 6) * 24;
            v19 = 7;
            do {
                v20 = v17;
                v21 = (v12 + 4) << 4;
                v22 = 3;
                do {
                    if (v20 < *(int32_u *)v14) {
                        *(uint32_u *)v14 = v20;
                        *(uint8_t *)v1 = v9;
                    }
                    v14 = v14 + 4;
                    v1 = v1 + 1;
                    v23 = v22 - 1;
                    v20 = v20 + v21;
                    v21 = v21 + 128;
                    v22 = v23;
                } while (v22 > -1);
                v24 = v19 - 1;
                v17 = v17 + v18;
                v18 = v18 + 288;
                v19 = v24;
            } while (v19 > -1);
            v25 = v16 - 1;
            v13 = v13 + v15;
            v15 = v15 + 512;
            v16 = v25;
        } while (v16 > -1);
        v5 = v5 + 1;
        a1 = (struct s_1416956b0_0 *)local_248;
        v4 = local_250;
        v1 = (void *)local_240;
        v6 = local_254;
        v7 = local_258;
    } while (v5 < (int32_t)a5);
    return;
}
