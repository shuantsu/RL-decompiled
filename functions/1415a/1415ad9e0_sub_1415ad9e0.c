/* sub_1415ad9e0 @ 0x1415ad9e0
 * 241 bytes, 19 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ada64 sub_1415ad7b0
 *   0x1415ada76 (indirect)
 * tail calls:
 *   sub_1413835e0
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415ad9e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ad9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ad9e0_32) == 16, "");

struct s_1415ad7b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415ad9e0 sub_1415ad9e0 (241 bytes)
// likely: that there is no result (heuristic)
void sub_1415ad9e0(void *a1)
{
    struct s_1415ad9e0_32 *v1, *v6, *v9;
    uint64_t v2, v4, v10;
    void *v3, *v5, *v8, *v11;
    struct s_1415ad7b0_0 *v7;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 24;
        }
        v5 = a1;
    } else {
        local_18 = 0;
        v5 = NULL;
        v4 = 0;
    }
    while (v5 != NULL) {
        v6 = *(ptr_u *)v5;
        if (v6 == NULL || (int64_t)v4 > (int64_t)v6->f0x8_64) break;
        v7 = *(ptr_u *)((void *)v6 + v4 * 24 + 32);
        if (v7 != NULL) {
            sub_1415ad7b0(v7);
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v7) /* likely */;
        }
        v9 = *(ptr_u *)v5;
        v10 = v9->f0x8_64;
        if ((int64_t)v4 > (int64_t)v10) continue;
        v4 = v4 + 1;
        if (v4 > v10) continue;
        v11 = (void *)v9 + v4 * 24 + 16;
        while (*(uint64_u *)v11 == -2) {
            v4 = v4 + 1;
            if (v4 > v10) break;
            v11 = v11 + 24;
        }
    }
    sub_1413835e0(a1); return;
}
