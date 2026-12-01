/* sub_14041ed80 @ 0x14041ed80
 * 347 bytes, 15 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041eda7 sub_14041ec10
 *   0x14041edf4 sub_1402d7bd0
 *   0x14041ee14 sub_140324c10
 *   0x14041ee37 sub_140421b80
 *   0x14041ee6b sub_1402d7bd0
 *   0x14041ee8b sub_140324c10
 *   0x14041eec5 memmove (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14041ed80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14041ec10_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14041ed80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ed80_0) == 120, "");

// 0x14041ed80 sub_14041ed80 (347 bytes)
// likely: that there is no result (heuristic)
void sub_14041ed80(struct s_14041ed80_0 *a1, uint32_t a2, uint64_t a3, int32_t a4)
{
    int32_t v1, v6, v7, v13, v14, v15;
    void *v2;
    uint64_t v3, v8, v9, v10, v11, v12, v16, v17, v18;
    int64_t v4;
    uint32_t v5;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    sub_14041ec10(a1, a2, a3);
    v1 = a1->f0x70_32;
    if (v1 >= 1) {
        v2 = (void *)(a1->f0x68_64 + 8);
        v3 = 0;
        v4 = 0;
        do {
            if (*(int32_u *)v2 <= a4) goto continue_14041edcf;
            v5 = a1->f0x70_32;
            v6 = a1->f0x74_32;
            v7 = v5 + 1;
            a1->f0x70_32 = v7;
            if (v7 > v6) {
                v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 12);
                a1->f0x74_32 = v8;
                v9 = a1->f0x68_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    a1->f0x68_64 = sub_140324c10(v9, (uint32_t)(v8 * 3) << 2, 8) /* likely */;
                }
            }
            v10 = a1->f0x68_64;
            v11 = (int64_t)(int32_t)v3 * 12;
            memmove(v10 + (int64_t)(int32_t)(v3 + 1) * 12, v11 + v10, (int64_t)(int32_t)(v5 - (uint32_t)v3) * 12, v10) /* likely */;
            v12 = a1->f0x68_64 + v11;
            *(uint64_u *)v12 = a3;
            *(uint32_u *)(v12 + 8) = a4;
            return;
        continue_14041edcf:
            v4 = v4 + 1;
            v2 = v2 + 12;
            v3 = (uint32_t)v3 + 1;
        } while (v4 < v1);
    }
    v13 = a1->f0x70_32;
    v14 = a1->f0x74_32;
    v15 = v13 + 1;
    a1->f0x70_32 = v15;
    if (v15 > v14) {
        v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 12);
        a1->f0x74_32 = v16;
        v17 = a1->f0x68_64;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            a1->f0x68_64 = sub_140324c10(v17, (uint32_t)(v16 * 3) << 2, 8) /* likely */;
        }
    }
    v18 = a1->f0x68_64 + (int64_t)v13 * 12;
    *(uint64_u *)v18 = a3;
    *(uint32_u *)(v18 + 8) = a4;
    sub_140421b80(a1, a2, &shadow_2);
    return;
}
