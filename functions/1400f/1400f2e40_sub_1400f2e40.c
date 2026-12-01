/* sub_1400f2e40 @ 0x1400f2e40
 * 471 bytes, 20 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f3020, catch sub_1400f3040
 * calls:
 *   0x1400f2f02 sub_14038f5c0
 *   0x1400f2f1a sub_14038f5c0
 *   0x1400f2f4d sub_1400f3090
 *   0x1400f2f65 sub_1400f3240
 *   0x1400f2f98 (indirect)
 *   0x1400f2fd1 sub_1417096b8
 *   0x1400f300a sub_1400ef010 noreturn
 *   0x1400f3011 _invalid_parameter_noinfo_noreturn (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f2e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f2e40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400f3090_3; /* likely: accessed elsewhere (types.h) */

struct s_1400f2e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400f2e40_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2e40_0) == 24, "");

struct s_1400f2e40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2e40_32) == 8, "");

// 0x1400f2e40 sub_1400f2e40 (471 bytes)
// likely: that there is no result (heuristic)
void sub_1400f2e40(struct s_1400f2e40_0 *a1, uint64_t a2, struct s_1400f3090_3 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v12, v17;
    struct s_1400f2e40_32 *v9, *v13, *v15;
    void *v11, *v14, *v16, *v18;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (a2 > 0x333333333333333) {
        sub_1400ef010(); /* does not return */
    }
    v1 = a1->f0x0_64;
    v2 = (int64_t)(a1->f0x8_64 - v1) >> 4;
    v3 = ((int64_t)(a1->f0x10_64 - v1) >> 4) * -3689348814741910323;
    v4 = v3 >> 1;
    if (v3 > 0x333333333333333 - v4) {
        v5 = a2;
    } else {
        v6 = v4 + v3;
        v5 = v6 < a2 ? a2 : v6;
    }
    v7 = v2 * 0xcccccccccccccccd;
    v8 = v5 > 0x333333333333333 ? 0xffffffffffffffff : (v5 << 4) + (v5 << 6);
    local_58 = v5;
    if (v8 < 4096) {
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_1400f2e40_32 *)sub_14038f5c0(v8) /* likely */;
        }
    } else {
        v10 = sub_14038f5c0(v8 > 0xffffffffffffffd8 ? 0xffffffffffffffff : v8 + 39) /* likely */;
        v9 = (struct s_1400f2e40_32 *)((v10 + 39) & 0xffffffffffffffe0);
        *(uint64_u *)((void *)v9 - 8) = v10;
    }
    local_48 = (uint64_t)v9;
    v11 = (void *)v9 + ((v7 + v2 * 0x3333333333333334) << 4);
    local_60 = (uint64_t)v11;
    local_68 = (uint64_t)v11;
    local_50 = (uint64_t)a1;
    v12 = sub_1400f3090(__noarg, v11, a2 - v7, a3);
    v13 = (struct s_1400f2e40_32 *)a1->f0x0_64;
    v14 = (void *)a1->f0x8_64;
    local_60 = v12;
    sub_1400f3240(a1, v13, v14, v9);
    v15 = (struct s_1400f2e40_32 *)a1->f0x0_64;
    if (v15 != NULL) {
        v16 = (void *)a1->f0x8_64;
        if (v15 != v16) {
            do {
                VCALL(v15, 0)(v15, 0) /* likely */;
                v15 = (void *)v15 + 80;
            } while (v16 != v15);
            v15 = (struct s_1400f2e40_32 *)a1->f0x0_64;
        }
        v17 = a1->f0x10_64 - (uint64_t)v15;
        if (v17 >= 4096) {
            v18 = (void *)v15 - 8;
            if ((uint64_t)v18 - *(uint64_u *)v18 > 31) {
                _invalid_parameter_noinfo_noreturn(__noarg, v17) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)v9;
    a1->f0x8_64 = a2 * 80 + (uint64_t)v9;
    a1->f0x10_64 = v5 * 80 + (uint64_t)v9;
    return;
}
