/* sub_14008fb20 @ 0x14008fb20
 * 320 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008fc70
 * calls:
 *   0x14008fbbc sub_14038f5c0
 *   0x14008fbe0 memcpy (import)
 *   0x14008fc1b sub_1417096b8
 *   0x14008fc3b sub_14038f5c0
 *   0x14008fc53 sub_14008e6f0 noreturn
 *   0x14008fc5a _invalid_parameter_noinfo_noreturn (import)
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14008fb20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008fb20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008fb20_0) == 32, "");

// 0x14008fb20 sub_14008fb20 (320 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct s_14008fb20_0 *sub_14008fb20(struct s_14008fb20_0 *a1, int64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10;
    void *v8, *v11, *v12, *v13;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (a2 < 0) {
        sub_14008e6f0(); /* does not return */
    }
    v1 = a1->f0x18_64;
    v2 = (uint64_t)a2 | 0xf;
    if ((int64_t)v2 < 0) {
        v3 = 0x8000000000000027;
        v4 = 0x7fffffffffffffff;
    } else {
        v5 = v1 >> 1;
        if (v1 > (v5 ^ 0x7fffffffffffffff)) {
            v3 = 0x8000000000000027;
            v4 = 0x7fffffffffffffff;
        } else {
            v6 = v5 + v1;
            v4 = v2 >= v6 ? v2 : v6;
            v7 = v4 + 1;
            if (v7 < 4096) {
                if (v4 == -1) {
                    v8 = NULL;
                    goto L_b7;
                }
                v8 = (void *)sub_14038f5c0(v7) /* likely */;
                goto L_b7;
            }
            v3 = v7 < 0xffffffffffffffd9 ? v4 + 40 : 0xffffffffffffffff;
        }
    }
    v9 = sub_14038f5c0(v3) /* likely */;
    v8 = (void *)((v9 + 39) & 0xffffffffffffffe0);
    *(uint64_u *)(v8 - 8) = v9;
L_b7:
    a1->f0x10_64 = a2;
    a1->f0x18_64 = v4;
    memcpy(v8, a4, a2) /* likely */;
    *(uint8_t *)(v8 + a2) = 0;
    if (v1 < 16) {
        a1->f0x0_64 = (uint64_t)v8;
        return a1;
    }
    v10 = v1 + 1;
    v11 = (void *)a1->f0x0_64;
    if (v10 >= 4096) {
        v12 = v11 - 8;
        v13 = v12 - *(uint64_u *)v12;
        if ((uint64_t)v13 > 31) {
            _invalid_parameter_noinfo_noreturn(v13, v10) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    a1->f0x0_64 = (uint64_t)v8;
    return a1;
}
