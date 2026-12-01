/* sub_14013c240 @ 0x14013c240
 * 276 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013c360, unwind sub_14013c440
 * calls:
 *   0x14013c26a sub_1401382e0
 *   0x14013c274 sub_14013a9e0
 *   0x14013c27f sub_1401382e0
 *   0x14013c341 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14013c240(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1401382e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

// 0x14013c240 sub_14013c240 (276 bytes)
// likely: the result (heuristic)
struct s_1401382e0_0 *sub_14013c240(struct s_1401382e0_1 *a1, struct s_1401382e0_0 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9;
    void *v4, *v5, *v10;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    sub_1401382e0(local_50, a1);
    sub_1401382e0(a2, sub_14013a9e0(local_50, a3));
    v1 = local_48;
    v2 = local_40;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)local_38;
    if (v3 == 0) {
        free(v4) /* likely */;
        return a2;
    }
    v5 = v4 + (v3 << 3);
    v6 = v3 & 7;
    if (v6 == 0) {
        v7 = v3;
    } else {
        v8 = 0;
        do {
            v5 = v5 - 8;
            *(uint64_u *)v5 = 0;
            v8 = v8 + 1;
        } while (v6 != v8);
        v7 = v3 - v8;
    }
    if (v3 - 1 >= 7) {
        v9 = 0;
        do {
            v10 = v5 + (v9 << 3);
            *(uint64_u *)(v10 - 8) = 0;
            *(uint64_u *)(v10 - 16) = 0;
            *(uint64_u *)(v10 - 24) = 0;
            *(uint64_u *)(v10 - 32) = 0;
            *(uint64_u *)(v10 - 40) = 0;
            *(uint64_u *)(v10 - 48) = 0;
            *(uint64_u *)(v10 - 56) = 0;
            *(uint64_u *)(v10 - 64) = 0;
            v9 = v9 - 8;
        } while (-v7 != v9);
    }
    free(v4) /* likely */;
    return a2;
}
