/* sub_140da5960 @ 0x140da5960
 * 160 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da59d3 sub_1402e51a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140da5960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d94e40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140da5960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5960_0) == 156, "");

// 0x140da5960 sub_140da5960 (160 bytes)
// likely: the result (heuristic)
int32_t sub_140da5960(struct s_140da5960_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v5;
    uint64_t v2, v7;
    uint32_t v3, v8;
    void *v4, *v6;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x98_32;
    if (v1 != 0) {
        v2 = a1->f0x90_64;
        v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 136 : 0) | v2) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
        v4 = (void *)a1->f0x50_64;
        v5 = v3;
        while (v5 != -1) {
            v6 = v4 + (int64_t)v5 * 24;
            if (*(uint64_u *)v6 != a2) goto continue_140da59b1;
            v7 = v6 == NULL ? 0 : (uint64_t)v6 + 8;
            if (v7 == 0 || *(uint64_u *)v7 != a3) break;
            return 0;
        continue_140da59b1:
            v8 = *(uint32_u *)(v6 + 16);
            v5 = v8;
        }
    }
    local_18 = a2;
    local_10 = a3;
    sub_1402e51a0((void *)a1 + 80, shadow_0, &local_18, 0);
    return 1;
}
