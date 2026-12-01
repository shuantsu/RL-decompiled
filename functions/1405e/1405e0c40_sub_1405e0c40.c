/* sub_1405e0c40 @ 0x1405e0c40
 * 132 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e0c61 sub_1405ef820
 *   0x1405e0ca7 sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405e0c40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405ef820_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1405ef820_0; /* likely: accessed elsewhere (types.h) */

struct s_1405e0c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e0c40_32) == 200, "");

// 0x1405e0c40 sub_1405e0c40 (132 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1405e0c40(struct s_1405ef820_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v5;
    int32_t v2, v4, v6;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1405ef820(a1, &local_18, 0);
    v1 = (void *)local_18;
    v2 = *(uint32_u *)local_10;
    if (v2 >= 1) {
        v3 = v1;
        v4 = 0;
        do {
            if (*(uint64_u *)(*(uint64_u *)v3 + 192) == a2) {
                v5 = *(ptr_u *)(v1 + ((int64_t)v4 << 3));
                goto L_b5;
            }
            v6 = v4 + 1;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < v2);
    }
    v5 = NULL;
L_b5:
    *(uint64_u *)local_10 = 0;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return v5;
}
