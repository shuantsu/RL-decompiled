/* sub_140090010 @ 0x140090010
 * 372 bytes, 18 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140090190
 * calls:
 *   0x1400900b9 sub_14038f5c0
 *   0x1400900e5 memcpy (import)
 *   0x140090120 sub_1417096b8
 *   0x140090130 memcpy (import)
 *   0x14009015c sub_14038f5c0
 *   0x140090177 sub_14008e6f0 noreturn
 *   0x14009017e _invalid_parameter_noinfo_noreturn (import)
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140090010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140090010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140090010_0) == 32, "");

// 0x140090010 sub_140090010 (372 bytes)
// likely: the result (heuristic)
struct s_140090010_0 *sub_140090010(struct s_140090010_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v15;
    void *v10, *v12, *v13, *v14, *v16;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a1->f0x10_64;
    if (0x7fffffffffffffff - v1 < a2) {
        sub_14008e6f0(); /* does not return */
    }
    v2 = a2 + v1;
    v3 = a1->f0x18_64;
    v4 = v2 | 0xf;
    if ((int64_t)v4 < 0) {
        v5 = 0x8000000000000027;
        v6 = 0x7fffffffffffffff;
    } else {
        v7 = v3 >> 1;
        if (v3 > (v7 ^ 0x7fffffffffffffff)) {
            v5 = 0x8000000000000027;
            v6 = 0x7fffffffffffffff;
        } else {
            v8 = v7 + v3;
            v6 = v4 >= v8 ? v4 : v8;
            v9 = v6 + 1;
            if (v9 < 4096) {
                if (v6 == -1) {
                    v10 = NULL;
                    goto L_b6;
                }
                v10 = (void *)sub_14038f5c0(v9) /* likely */;
                goto L_b6;
            }
            v5 = v9 < 0xffffffffffffffd9 ? v6 + 40 : 0xffffffffffffffff;
        }
    }
    v11 = sub_14038f5c0(v5) /* likely */;
    v10 = (void *)((v11 + 39) & 0xffffffffffffffe0);
    *(uint64_u *)(v10 - 8) = v11;
L_b6:
    a1->f0x10_64 = v2;
    a1->f0x18_64 = v6;
    if (v3 < 16) {
        memcpy(v10, a1, v1) /* likely */;
        v12 = v10 + v1;
        *(uint8_t *)v12 = a4;
        *(uint8_t *)(v12 + 1) = 0;
    } else {
        v13 = (void *)a1->f0x0_64;
        memcpy(v10, v13, v1) /* likely */;
        v14 = v10 + v1;
        *(uint8_t *)v14 = a4;
        *(uint8_t *)(v14 + 1) = 0;
        v15 = v3 + 1;
        if (v15 >= 4096) {
            v16 = v13 - 8;
            if ((uint64_t)v16 - *(uint64_u *)v16 > 31) {
                _invalid_parameter_noinfo_noreturn(__noarg, v15) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)v10;
    return a1;
}
