/* sub_14008e710 @ 0x14008e710
 * 400 bytes, 18 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008e8b0
 * calls:
 *   0x14008e7ba sub_14038f5c0
 *   0x14008e7e9 memcpy (import)
 *   0x14008e7f9 memcpy (import)
 *   0x14008e830 sub_1417096b8
 *   0x14008e840 memcpy (import)
 *   0x14008e850 memcpy (import)
 *   0x14008e878 sub_14038f5c0
 *   0x14008e893 sub_14008e6f0 noreturn
 *   0x14008e89a _invalid_parameter_noinfo_noreturn (import)
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14008e710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008e710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008e710_0) == 32, "");

// 0x14008e710 sub_14008e710 (400 bytes)
// likely: the result (heuristic)
struct s_14008e710_0 *sub_14008e710(struct s_14008e710_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14;
    void *v11, *v13, *v15;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    local_48 = 0xfffffffffffffffe;
    v2 = a1->f0x10_64;
    if (0x7fffffffffffffff - v2 < a2) {
        sub_14008e6f0(); /* does not return */
    }
    v3 = a2 + v2;
    v4 = a1->f0x18_64;
    v5 = v3 | 0xf;
    local_50 = (uint64_t)a4;
    if ((int64_t)v5 < 0) {
        v6 = 0x8000000000000027;
        v7 = 0x7fffffffffffffff;
    } else {
        v8 = v4 >> 1;
        if (v4 > (v8 ^ 0x7fffffffffffffff)) {
            v6 = 0x8000000000000027;
            v7 = 0x7fffffffffffffff;
        } else {
            v9 = v8 + v4;
            v7 = v5 >= v9 ? v5 : v9;
            v10 = v7 + 1;
            if (v10 < 4096) {
                if (v7 == -1) {
                    v11 = NULL;
                    goto L_b6;
                }
                v11 = (void *)sub_14038f5c0(v10) /* likely */;
                goto L_b6;
            }
            v6 = v10 < 0xffffffffffffffd9 ? v7 + 40 : 0xffffffffffffffff;
        }
    }
    v12 = sub_14038f5c0(v6) /* likely */;
    v11 = (void *)((v12 + 39) & 0xffffffffffffffe0);
    *(uint64_u *)(v11 - 8) = v12;
L_b6:
    a1->f0x10_64 = v3;
    a1->f0x18_64 = v7;
    if (v4 < 16) {
        memcpy(v11, a1, v2) /* likely */;
        memcpy(v11 + v2, a4, v1) /* likely */;
        *(uint8_t *)(v11 + (v2 + v1)) = 0;
    } else {
        v13 = (void *)a1->f0x0_64;
        memcpy(v11, v13, v2) /* likely */;
        memcpy(v11 + v2, a4, v1) /* likely */;
        *(uint8_t *)(v11 + (v2 + v1)) = 0;
        v14 = v4 + 1;
        if (v14 >= 4096) {
            v15 = v13 - 8;
            if ((uint64_t)v15 - *(uint64_u *)v15 > 31) {
                _invalid_parameter_noinfo_noreturn(__noarg, v14) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)v11;
    return a1;
}
