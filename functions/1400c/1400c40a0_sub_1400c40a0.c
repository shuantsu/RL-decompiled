/* sub_1400c40a0 @ 0x1400c40a0
 * 382 bytes, 17 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c4220
 * calls:
 *   0x1400c414d sub_14038f5c0
 *   0x1400c4165 sub_14038f5c0
 *   0x1400c4195 memmove (import)
 *   0x1400c41b5 memmove (import)
 *   0x1400c41ea sub_1417096b8
 *   0x1400c4216 _invalid_parameter_noinfo_noreturn (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400c40a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400c40a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400c40a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c40a0_0) == 24, "");

// 0x1400c40a0 sub_1400c40a0 (382 bytes)
// likely: that there is no result (heuristic)
void sub_1400c40a0(struct s_1400c40a0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v14, v15, v16;
    void *v9, *v11, *v12, *v13, *v17, *v18;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a1->f0x0_64;
    v2 = ((int64_t)(a1->f0x8_64 - v1) >> 2) + 1;
    v3 = (int64_t)(a1->f0x10_64 - v1) >> 2;
    v4 = v3 >> 1;
    if (v3 > 0x3fffffffffffffff - v4) {
        v5 = v2;
    } else {
        v6 = v4 + v3;
        v5 = v6 < v2 ? v2 : v6;
    }
    v7 = v5 << 2;
    v8 = ~(int64_t)-(int32_t)(v5 >> 62 == 0) | v7;
    if (v8 < 4096) {
        if (v8 == 0) {
            v9 = NULL;
        } else {
            v9 = (void *)sub_14038f5c0(v8) /* likely */;
        }
    } else {
        v10 = sub_14038f5c0(v8 < 0xffffffffffffffd9 ? v8 + 39 : 0xffffffffffffffff) /* likely */;
        v9 = (void *)((v10 + 39) & 0xffffffffffffffe0);
        *(uint64_u *)(v9 - 8) = v10;
    }
    v11 = v9 + ((int64_t)((uint64_t)a2 - v1) >> 2 << 2);
    *(uint32_u *)v11 = *(uint32_u *)a3;
    v12 = (void *)a1->f0x0_64;
    if (a1->f0x8_64 == (uint64_t)a2) {
        v13 = v9;
        v14 = (uint64_t)a2 - (uint64_t)v12;
        a2 = v12;
    } else {
        memmove(v9, v12, a2 - (uint64_t)v12) /* likely */;
        v13 = v11 + 4;
        v14 = a1->f0x8_64 - (uint64_t)a2;
    }
    memmove(v13, a2, v14) /* likely */;
    v15 = a1->f0x0_64;
    if (v15 != 0) {
        v16 = a1->f0x10_64 - v15;
        if (v16 >= 4096) {
            v17 = (void *)(v15 - 8);
            v18 = v17 - *(uint64_u *)v17;
            if ((uint64_t)v18 > 31) {
                _invalid_parameter_noinfo_noreturn(v18, v16) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)v9;
    a1->f0x8_64 = (uint64_t)v9 + (v2 << 2);
    a1->f0x10_64 = (uint64_t)v9 + v7;
    return;
}
