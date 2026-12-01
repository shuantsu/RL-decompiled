/* sub_1412a2080 @ 0x1412a2080
 * 284 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a2090 __chkstk
 *   0x1412a20c4 sub_141296130
 *   0x1412a20ea sub_141296160
 *   0x1412a2122 sub_1412147b0
 *   0x1412a214e sub_141214b70
 *   0x1412a2177 sub_1412225b0
 *   0x1412a2183 sub_141214310
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fb9d20 g_141fb9d20 arg
 * interface:
 *   signature: i64@rax sub_1412a2080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a2080_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412a2080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a2080_0) == 40, "");

struct s_1412147b0_16; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a2080 sub_1412a2080 (284 bytes)
// likely: the result (heuristic)
uint64_t sub_1412a2080(struct s_1412a2080_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v5;
    int32_t v3;
    struct s_1412147b0_16 *v4;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_30[8];
    uint8_t local_28[8];
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (void *)a1 + 8;
    shadow_2 = 0;
    *(uint128_u *)local_58 = 0;
    sub_141296130(v1, local_30, local_28, local_20);
    local_18 = a1->f0x20_64;
    sub_141296160(v1, &local_40, &shadow_2, &shadow_0);
    v2 = shadow_0;
    v3 = shadow_2;
    local_48 = v3;
    if (v2 == -1 || local_40 == 0 || v3 < 1) {
        local_10 = 0;
    } else {
        local_38 = 8;
        *(ptr_u *)local_58 = &local_48;
        v4 = (struct s_1412147b0_16 *)sub_1412147b0();
        *(ptr_u *)&local_58[8] = v4;
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        if ((uint32_t)sub_141214b70(v4, (int64_t)(int32_t)shadow_0) == 0) {
            v5 = 0;
            sub_141214310(*(uint64_u *)&local_58[8]);
            return v5;
        }
        local_10 = (uint64_t)local_58;
    }
    v5 = (uint32_t)sub_1412225b0(local_30, a2, &g_141fb9d20);
    sub_141214310(*(uint64_u *)&local_58[8]);
    return v5;
}
