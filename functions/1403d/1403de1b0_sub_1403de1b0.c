/* sub_1403de1b0 @ 0x1403de1b0
 * 449 bytes, 21 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403de231 sub_14038e730
 *   0x1403de27b memmove (import)
 *   0x1403de292 memmove (import)
 *   0x1403de2a7 memset (import)
 *   0x1403de2bf memmove (import)
 *   0x1403de2d9 memmove (import)
 *   0x1403de2e7 memset (import)
 *   0x1403de32d sub_1417096b8
 *   0x1403de35e _invoke_watson (import)
 *   0x1403de365 sub_14039be40
 *   0x1403de36b sub_1403de530
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403de1b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403de1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de1b0_0) == 32, "");

// 0x1403de1b0 sub_1403de1b0 (449 bytes)
// likely: that there is no result (heuristic)
void sub_1403de1b0(struct s_1403de1b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9, v10, v11, v12, v13, v15, v16;
    void *v4, *v7, *v14, *v17, *v18;

    v1 = a1->f0x10_64;
    v2 = v1 != 0 ? v1 : 1;
    for (; v2 - v1 < a2 || v2 <= 7; v2 = v2 << 1) {
        if (0xffffffffffffff - v2 < v2) {
            sub_1403de530();
            __trap("bp");
        }
    }
    v3 = a1->f0x18_64;
    if (v2 > 0x1fffffffffffffff) {
        sub_14039be40();
        __trap("bp");
    }
    v4 = (void *)sub_14038e730(v2 << 3);
    v5 = v3 << 3;
    v6 = v2 >> 1;
    v7 = v4 + v5;
    while (v2 <= v6) {
        v2 = v2 << 1;
    }
    v8 = a1->f0x8_64;
    v9 = a1->f0x10_64;
    v10 = v2 - v9;
    v11 = v8 + v5;
    v12 = (v9 << 3) - v11 + v8;
    memmove(v7, v11, v12) /* likely */;
    v13 = a1->f0x8_64;
    v14 = v7 + v12;
    if (v3 > v10) {
        v15 = v10 << 3;
        memmove(v14, v13, v15) /* likely */;
        v16 = v5 - v15;
        memmove(v4, v15 + a1->f0x8_64, v16) /* likely */;
        v17 = v4 + v16;
        v5 = v15;
    } else {
        memmove(v14, v13, v5) /* likely */;
        memset(v14 + v5, 0, (v10 - v3) << 3) /* likely */;
        v17 = v4;
    }
    memset(v17, 0, v5) /* likely */;
    v18 = (void *)a1->f0x8_64;
    if (v18 != NULL) {
        if (a1->f0x10_64 << 3 >= 4096) {
            if ((uint64_t)v18 - *(uint64_u *)(v18 - 8) - 8 > 31) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    a1->f0x10_64 = a1->f0x10_64 + v10;
    a1->f0x8_64 = (uint64_t)v4;
    return;
}
