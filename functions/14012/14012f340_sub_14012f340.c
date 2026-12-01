/* sub_14012f340 @ 0x14012f340
 * 475 bytes, 22 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14012f520
 * calls:
 *   0x14012f3f1 sub_14038f5c0
 *   0x14012f409 sub_14038f5c0
 *   0x14012f435 memmove (import)
 *   0x14012f458 memmove (import)
 *   0x14012f473 memmove (import)
 *   0x14012f493 memmove (import)
 *   0x14012f4a5 memset (import)
 *   0x14012f4b2 memset (import)
 *   0x14012f4eb sub_1417096b8
 *   0x14012f50e sub_1400cfb40 noreturn
 *   0x14012f515 _invalid_parameter_noinfo_noreturn (import)
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14012f340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14012e8f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14012f340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012f340_0) == 32, "");

// 0x14012f340 sub_14012f340 (475 bytes)
// likely: that there is no result (heuristic)
void sub_14012f340(struct s_14012f340_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v10, v11, v12, v14, v16, v17, v18, v19, v21;
    void *v6, *v9, *v13, *v15, *v20, *v22, *v23;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a1->f0x10_64;
    v2 = v1 != 0 ? v1 : 1;
    if (v2 >= 8) {
        v3 = v2 - v1;
        if (v3 >= a2) goto L_b6;
    }
    for (;;) {
        if (0xfffffffffffffff - v2 < v2) {
            sub_1400cfb40(); /* does not return */
        }
        v2 = v2 << 1;
        if (v2 >= 8) {
            v3 = v2 - v1;
            if (v3 >= a2) break;
        }
    }
L_b6:
    v4 = a1->f0x18_64 >> 2;
    v5 = ~(int64_t)-(int32_t)(v2 >> 61 == 0) | (v2 << 3);
    if (v5 < 4096) {
        if (v5 == 0) {
            v6 = NULL;
        } else {
            v6 = (void *)sub_14038f5c0(v5) /* likely */;
        }
    } else {
        v7 = sub_14038f5c0(v5 < 0xffffffffffffffd9 ? v5 + 39 : 0xffffffffffffffff) /* likely */;
        v6 = (void *)((v7 + 39) & 0xffffffffffffffe0);
        *(uint64_u *)(v6 - 8) = v7;
    }
    v8 = v4 << 3;
    v9 = v6 + v8;
    v10 = a1->f0x8_64;
    v11 = v10 + v8;
    v12 = v10 + (a1->f0x10_64 << 3) - v11;
    memmove(v9, v11, v12) /* likely */;
    v13 = v9 + v12;
    v14 = a1->f0x8_64;
    if (v3 >= v4) {
        memmove(v13, v14, v8) /* likely */;
        memset(v13 + v8, 0, (v3 - v4) << 3) /* likely */;
        v15 = v6;
        v16 = v8;
    } else {
        v16 = v3 << 3;
        memmove(v13, v14, v16) /* likely */;
        v17 = a1->f0x8_64;
        v18 = v17 + v16;
        v19 = v17 + v8 - v18;
        memmove(v6, v18, v19) /* likely */;
        v15 = v6 + v19;
    }
    memset(v15, 0, v16) /* likely */;
    v20 = (void *)a1->f0x8_64;
    if (v20 != NULL) {
        v21 = a1->f0x10_64 << 3;
        if (v21 >= 4096) {
            v22 = v20 - 8;
            v23 = v22 - *(uint64_u *)v22;
            if ((uint64_t)v23 > 31) {
                _invalid_parameter_noinfo_noreturn(v23, v21) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x8_64 = (uint64_t)v6;
    a1->f0x10_64 = a1->f0x10_64 + v3;
    return;
}
