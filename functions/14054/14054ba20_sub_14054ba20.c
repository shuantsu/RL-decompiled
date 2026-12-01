/* sub_14054ba20 @ 0x14054ba20
 * 245 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054ba8b (indirect)
 *   0x14054bac1 sub_140324820
 *   0x14054baf2 sub_140324c10
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_14054ba20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14054ba20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14054ba20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ba20_0) == 160, "");

// 0x14054ba20 sub_14054ba20 (245 bytes)
// likely: that there is no result (heuristic)
void sub_14054ba20(struct s_14054ba20_0 *a1)
{
    uint64_t v1, v4, v5, v6, v9, v10, v11, v12, v13;
    int32_t v2, v7, v8;
    void *v3;

    if ((int32_t)a1->f0x98_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)&g_1423b8e88;
            v4 = *(uint64_u *)(*(uint64_u *)v3 + 48);
            v5 = v1 + a1->f0x90_64;
            if (*(uint32_u *)(v5 + 8) == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = *(uint64_u *)v5;
            }
            ((fn_t)v4)(v3, v6, 0, 0) /* likely */;
            v7 = v2 + 1;
            v1 = v1 + 16;
            v2 = v7;
        } while (v2 < (int32_t)a1->f0x98_32);
    }
    v8 = a1->f0x98_32;
    if (v8 >= 1) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = a1->f0x90_64 + v9;
            *(uint64_u *)(v11 + 8) = 0;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            v9 = v9 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    a1->f0x98_32 = 0;
    if (a1->f0x9c_32 != 0) {
        a1->f0x9c_32 = 0;
        v13 = a1->f0x90_64;
        if (v13 != 0) {
            a1->f0x90_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    return;
}
