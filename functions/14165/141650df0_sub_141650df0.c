/* sub_141650df0 @ 0x141650df0
 * 182 bytes, 17 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14160f150
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141650df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141650df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650df0_32) == 16, "");

// 0x141650df0 sub_141650df0 (182 bytes)
// likely: that there is no result (heuristic)
void sub_141650df0(void *a1, void *a2)
{
    struct s_141650df0_32 *v1, *v6;
    uint64_t v2, v4, v7;
    void *v3, *v5, *v8;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 40;
        }
        v5 = a1;
    } else {
        v5 = NULL;
        v4 = 0;
    }
    while (v5 != NULL) {
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) break;
        v7 = v6->f0x8_64;
        if ((int64_t)v4 > (int64_t)v7) break;
        if (*(uint64_u *)((void *)v6 + v4 * 40 + 48) == *(uint64_u *)a2) {
            sub_14160f150(a1, (void *)v6 + ((v4 + ((v4 + 1) << 2)) << 3)); return;
        }
        v4 = v4 + 1;
        if (v4 > v7) continue;
        v8 = (void *)v6 + (((v4 << 2) + 2 + v4) << 3);
        while (*(uint64_u *)v8 == -2) {
            v4 = v4 + 1;
            if (v4 > v7) break;
            v8 = v8 + 40;
        }
    }
    return;
}
