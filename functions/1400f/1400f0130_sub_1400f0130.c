/* sub_1400f0130 @ 0x1400f0130
 * 549 bytes, 28 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f0360, unwind sub_1400f03c0, catch sub_1400f0420, unwind sub_1400f0470
 * calls:
 *   0x1400f01f3 sub_14038f5c0
 *   0x1400f020b sub_14038f5c0
 *   0x1400f024b class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f029c class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f02d8 (indirect)
 *   0x1400f0311 sub_1417096b8
 *   0x1400f0348 sub_1400ef010 noreturn
 *   0x1400f034f _invalid_parameter_noinfo_noreturn (import)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f0130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400effd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400f0130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0130_0) == 24, "");

// 0x1400f0130 sub_1400f0130 (549 bytes)
// likely: that there is no result (heuristic)
void sub_1400f0130(struct s_1400f0130_0 *a1, uint64_t a2, struct s_14009f190_1 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v20;
    int64_t v2;
    void *v12, *v17, *v19, *v21;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a2 > 0x555555555555555) {
        sub_1400ef010(); /* does not return */
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64 - v1;
    v3 = v2 >> 4;
    v4 = ((int64_t)(a1->f0x10_64 - v1) >> 4) * -6148914691236517205;
    v5 = v4 >> 1;
    if (v4 > 0x555555555555555 - v5) {
        v6 = a2;
    } else {
        v7 = v5 + v4;
        v6 = v7 < a2 ? a2 : v7;
    }
    v8 = v3 * 0xaaaaaaaaaaaaaaab;
    v9 = v6 > 0x555555555555555 ? 0xffffffffffffffff : (v6 << 4) + (v6 << 5);
    if (v9 < 4096) {
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = sub_14038f5c0(v9) /* likely */;
            v9 = __clobbered_rcx;
        }
    } else {
        v11 = sub_14038f5c0(v9 > 0xffffffffffffffd8 ? 0xffffffffffffffff : v9 + 39) /* likely */;
        v10 = (v11 + 39) & 0xffffffffffffffe0;
        *(uint64_u *)(v10 - 8) = v11;
        v9 = __clobbered_rcx;
    }
    v12 = (void *)(((v8 + v3 * 0x5555555555555556) << 4) + v10);
    local_70 = (uint64_t)v12;
    local_58 = v10;
    local_68 = (uint64_t)a1;
    local_60 = v6;
    if (a2 != v8) {
        v13 = v2 + v10;
        v14 = 0;
        v15 = v8 - a2;
        do {
            local_50 = v14;
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)(v13 + v14), a3);
            v14 = v14 + 48;
            v15 = v15 + 1;
        } while (v15 != 0);
        v12 = (void *)(v13 + v14);
        v9 = __clobbered_rcx;
    }
    v16 = a1->f0x0_64;
    v17 = (void *)a1->f0x8_64;
    if (v16 != (uint64_t)v17) {
        local_80 = (uint64_t)v12;
        v18 = 0;
        do {
            local_50 = v18;
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)(v10 + v18), v16 + v18);
            v18 = v18 + 48;
        } while ((uint64_t)v17 - v16 != v18);
        v17 = (void *)a1->f0x0_64;
        v9 = __clobbered_rcx;
    }
    if (v17 != NULL) {
        v19 = (void *)a1->f0x8_64;
        if (v17 != v19) {
            do {
                VCALL(v17, 0)(v17, 0) /* likely */;
                v17 = v17 + 48;
            } while (v19 != v17);
            v17 = (void *)a1->f0x0_64;
            v9 = __clobbered_rcx;
        }
        v20 = a1->f0x10_64 - (uint64_t)v17;
        if (v20 >= 4096) {
            v21 = v17 - 8;
            if ((uint64_t)v21 - *(uint64_u *)v21 > 31) {
                _invalid_parameter_noinfo_noreturn(v9, v20) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = v10;
    a1->f0x8_64 = a2 * 48 + v10;
    a1->f0x10_64 = v6 * 48 + v10;
    return;
}
