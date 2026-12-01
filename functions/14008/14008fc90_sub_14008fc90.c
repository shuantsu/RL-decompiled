/* sub_14008fc90 @ 0x14008fc90
 * 478 bytes, 18 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008fe70
 * calls:
 *   0x14008fd3c sub_14038f5c0
 *   0x14008fd7a memcpy (import)
 *   0x14008fd8d memcpy (import)
 *   0x14008fda8 memcpy (import)
 *   0x14008fde0 sub_1417096b8
 *   0x14008fdf0 memcpy (import)
 *   0x14008fe03 memcpy (import)
 *   0x14008fe1e memcpy (import)
 *   0x14008fe42 sub_14038f5c0
 *   0x14008fe61 sub_14008e6f0 noreturn
 *   0x14008fe68 _invalid_parameter_noinfo_noreturn (import)
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14008fc90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008fc90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14008fc90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008fc90_0) == 32, "");

// 0x14008fc90 sub_14008fc90 (478 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct s_14008fc90_0 *sub_14008fc90(struct s_14008fc90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v17;
    void *v12, *v14, *v15, *v16, *v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    local_48 = 0xfffffffffffffffe;
    v3 = a1->f0x10_64;
    if (0x7fffffffffffffff - v3 < a2) {
        sub_14008e6f0(); /* does not return */
    }
    v4 = a2 + v3;
    v5 = a1->f0x18_64;
    v6 = v4 | 0xf;
    if ((int64_t)v6 < 0) {
        v7 = 0x8000000000000027;
        v8 = 0x7fffffffffffffff;
    } else {
        v9 = v5 >> 1;
        if (v5 > (v9 ^ 0x7fffffffffffffff)) {
            v7 = 0x8000000000000027;
            v8 = 0x7fffffffffffffff;
        } else {
            v10 = v9 + v5;
            v8 = v6 >= v10 ? v6 : v10;
            v11 = v8 + 1;
            if (v11 < 4096) {
                if (v8 == -1) {
                    v12 = NULL;
                    goto L_b6;
                }
                v12 = (void *)sub_14038f5c0(v11) /* likely */;
                goto L_b6;
            }
            v7 = v11 < 0xffffffffffffffd9 ? v8 + 40 : 0xffffffffffffffff;
        }
    }
    v13 = sub_14038f5c0(v7) /* likely */;
    v12 = (void *)((v13 + 39) & 0xffffffffffffffe0);
    *(uint64_u *)(v12 - 8) = v13;
L_b6:
    a1->f0x10_64 = v4;
    a1->f0x18_64 = v8;
    if (v5 < 16) {
        memcpy(v12, a1, a4) /* likely */;
        v14 = v12 + a4;
        memcpy(v14, v1, v2) /* likely */;
        memcpy(v14 + v2, (void *)a1 + a4, v3 + 1 - a4) /* likely */;
    } else {
        local_50 = (uint64_t)a1;
        v15 = (void *)a1->f0x0_64;
        memcpy(v12, v15, a4) /* likely */;
        v16 = v12 + a4;
        memcpy(v16, v1, v2) /* likely */;
        memcpy(v16 + v2, v15 + a4, v3 + 1 - a4) /* likely */;
        v17 = v5 + 1;
        if (v17 >= 4096) {
            v18 = v15 - 8;
            if ((uint64_t)v18 - *(uint64_u *)v18 > 31) {
                _invalid_parameter_noinfo_noreturn(__noarg, v17) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)v12;
    return a1;
}
