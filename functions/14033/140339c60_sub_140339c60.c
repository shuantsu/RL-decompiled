/* sub_140339c60 @ 0x140339c60
 * 161 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140339c89 sub_1403a6150
 *   0x140339cb6 sub_140334e30
 *   0x140339ce3 sub_1402ec510
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140339c60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339c60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140339c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140339c60_0) == 104, "");

struct s_140339c60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140339c60_32) == 8, "");

// 0x140339c60 sub_140339c60 (161 bytes)
// likely: the result (heuristic)
int32_t sub_140339c60(struct s_140339c60_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4;
    int32_t v2;
    uint32_t v3;
    void *v5;
    uint8_t local_18[16];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint64_u *)sub_1403a6150(local_18, a3, 0);
    if (v1 == 0) {
        return 0;
    }
    sub_140334e30((void *)a1 + 96, &shadow_3, a2);
    v2 = shadow_3;
    if (v2 == -1) {
        v3 = 0;
    } else {
        v4 = (int64_t)v2 * 96 + a1->f0x60_64;
        v5 = (void *)(v4 == 0 ? 0 : v4 + 8);
        if (v5 == NULL) {
            v3 = 0;
        } else {
            v3 = sub_1402ec510(v5, v1) != 0;
        }
    }
    return v3;
}
