/* sub_140282690 @ 0x140282690
 * 226 bytes, 16 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140282748 sub_140282690
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140282690(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140282690_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140282690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282690_0) == 24, "");

// 0x140282690 sub_140282690 (226 bytes)
// likely: that there is no result (heuristic)
void sub_140282690(struct s_140282690_0 *a1, uint64_t a2, int32_t a3, int32_t a4)
{
    int64_t v1, v2, v3, v10;
    void *v4, *v13;
    int32_t v5, v7, v8;
    uint64_t v6, v11, v12, v14;
    uint32_t v9;

    v1 = a3;
    v2 = a4;
    v3 = v1;
    for (;;) {
        v4 = (void *)a1->f0x10_64;
        v5 = v1 + v2;
        v6 = (uint32_t)v1;
        if (v5 > -1) {
            v7 = v5;
        } else {
            v7 = v5 + 1;
        }
        v8 = *(uint64_u *)(v4 + ((int64_t)(v7 >> 1) << 3));
        v9 = v6;
        v10 = v2;
        v11 = (uint32_t)a4;
        do {
            while (*(int32_u *)(v4 + (v3 << 3)) < v8) {
                v3 = v3 + 1;
                v9 = v9 + 1;
            }
            while (v8 < *(int32_u *)(v4 + (v10 << 3))) {
                v10 = v10 - 1;
                v11 = (uint32_t)v11 - 1;
            }
            if (v3 > v10) break;
            v12 = v10 << 3;
            v9 = v9 + 1;
            v13 = v4 + (v3 << 3);
            v14 = *(uint64_u *)v13;
            v11 = (uint32_t)v11 - 1;
            *(uint64_u *)v13 = *(uint64_u *)(v4 + v12);
            v3 = v3 + 1;
            *(uint64_u *)(a1->f0x10_64 + v12) = v14;
            v10 = v10 - 1;
            v4 = (void *)a1->f0x10_64;
        } while (v3 <= v10);
        if ((int32_t)v1 < (int32_t)v11) {
            sub_140282690(a1, a2, v6, v11) /* likely */;
        }
        if ((int32_t)v9 >= a4) {
            return;
        }
        v1 = v9;
    }
}
