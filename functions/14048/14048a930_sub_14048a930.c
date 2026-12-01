/* sub_14048a930 @ 0x14048a930
 * 305 bytes, 19 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048a98d sub_140324c10
 *   0x14048a9c5 sub_140303d60
 *   0x14048aa10 (indirect)
 *   0x14048aa2a sub_14030ad50
 *   0x14048aa42 sub_140324820
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14048a930(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14048a930_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14048a930_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048a930_0) == 140, "");

struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

// 0x14048a930 sub_14048a930 (305 bytes)
// likely: that there is no result (heuristic)
void sub_14048a930(struct s_14048a930_0 *a1)
{
    uint64_t v1, v12;
    struct s_14030ad50_0 *v2, *v11, *v13;
    int32_t v3, v4, v5, v8, v9;
    void *v6, *v7;
    bool v10;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    if ((void *)&local_38 == &a1->f0x80_64) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = a1->f0x88_32;
        if (v3 < 1) {
            v1 = 0;
            v2 = NULL;
        } else {
            local_30 = 0;
            local_2c = v3;
            v2 = (struct s_14030ad50_0 *)sub_140324c10(0, (uint32_t)(v3 << 5), 8) /* likely */;
            local_38 = (uint64_t)v2;
            v4 = a1->f0x88_32;
            if (v4 < 1) {
                v1 = (uint32_t)v4;
            } else {
                v5 = 0;
                v6 = (void *)v2 + 24;
                do {
                    v7 = (void *)(((int64_t)v5 << 5) + a1->f0x80_64);
                    *(uint32_u *)(v6 - 8) = 0;
                    *(uint64_u *)v6 = 0;
                    sub_140303d60(v6 - 24, v7);
                    v8 = v5 + 1;
                    v9 = a1->f0x88_32;
                    v5 = v8;
                    v6 = v6 + 32;
                } while (v5 < v9);
                v1 = (uint32_t)v9;
            }
        }
        local_30 = v1;
    }
    shadow_0 = 0;
    v10 = (int32_t)v1 < 1;
    if (!v10) {
        v11 = v2;
        v12 = (uint32_t)v1;
        do {
            if (v11 != NULL) {
                shadow_1 = 0;
                VCALL(a1, 69)(a1, 0, v11, &shadow_0, 0) /* likely */;
            }
            v11 = (void *)v11 + 32;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if (!v10) {
        v13 = v2;
        do {
            sub_14030ad50(v13);
            v13 = (void *)v13 + 32;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
