/* sub_140f2fae0 @ 0x140f2fae0
 * 119 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2fb1a sub_140ef3880
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f2fae0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef74f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f2fae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fae0_0) == 116, "");

// 0x140f2fae0 sub_140f2fae0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_140f2fae0(struct s_140f2fae0_0 *a1)
{
    uint64_t v1;
    int32_t v2, v5;
    void *v3, *v4;

    if ((int32_t)a1->f0x70_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x68_64 + v1);
        v4 = v3 + 44;
        if (*(uint8_t *)v4 != 0) goto continue_b8;
        if (*(uint64_u *)(v3 + 32) != 0) {
            sub_140ef3880(__noarg, v3);
            if (*(uint64_u *)(v3 + 16) == 0 && *(uint64_u *)(v3 + 24) == 0) {
                *(uint8_t *)v4 = 1;
                goto continue_b8;
            }
        }
        *(uint8_t *)v4 = 3;
    continue_b8:
        v5 = v2 + 1;
        v1 = v1 + 88;
        v2 = v5;
    } while (v2 < (int32_t)a1->f0x70_32);
    return;
}
