/* sub_14013bb50 @ 0x14013bb50
 * 272 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013bc60, unwind sub_14013bde0
 * calls:
 *   0x14013bb90 sub_14013b3c0
 *   0x14013bc51 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14013bb50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14013b3c0_3; /* likely: accessed elsewhere (types.h) */

struct s_14013b3c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14013bb50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013bb50_1) == 16, "");

// 0x14013bb50 sub_14013bb50 (272 bytes)
// likely: the result (heuristic)
uint64_t sub_14013bb50(struct s_14013b3c0_2 *a1, struct s_14013bb50_1 *a2, struct s_14013b3c0_3 *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    void *v4, *v5, *v9;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_30 = 0x1fffffffffffffff;
    *(uint128_u *)local_28 = 0;
    a2->f0x8_64 = 0x1fffffffffffffff;
    *(uint128_u *)((void *)a2 + 16) = 0;
    local_18 = (uint64_t)a2;
    sub_14013b3c0(local_38, a2, a1, a3);
    v1 = local_30;
    v2 = *(uint64_u *)local_28;
    v3 = v1 < v2 ? v1 : v2;
    v4 = *(ptr_u *)&local_28[8];
    if (v3 == 0) {
        v5 = (void *)__clobbered_rdx;
        free(v4, v5, v2, v3) /* likely */;
        return local_18;
    }
    v5 = v4 + (v3 << 3);
    v2 = v3 - 1;
    v6 = v3 & 7;
    if (v6 != 0) {
        v7 = 0;
        do {
            v5 = v5 - 8;
            *(uint64_u *)v5 = 0;
            v7 = v7 + 1;
        } while (v6 != v7);
        v3 = v3 - v7;
    }
    if (v2 >= 7) {
        v3 = -v3;
        v8 = 0;
        do {
            v9 = v5 + (v8 << 3);
            *(uint64_u *)(v9 - 8) = 0;
            *(uint64_u *)(v9 - 16) = 0;
            *(uint64_u *)(v9 - 24) = 0;
            *(uint64_u *)(v9 - 32) = 0;
            *(uint64_u *)(v9 - 40) = 0;
            *(uint64_u *)(v9 - 48) = 0;
            *(uint64_u *)(v9 - 56) = 0;
            *(uint64_u *)(v9 - 64) = 0;
            v8 = v8 - 8;
        } while (v3 != v8);
    }
    free(v4, v5, v2, v3) /* likely */;
    return local_18;
}
