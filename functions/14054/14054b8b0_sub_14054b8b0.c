/* sub_14054b8b0 @ 0x14054b8b0
 * 290 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054b8cf sub_14039c960
 *   0x14054b8e0 sub_1402d4220
 *   0x14054b8f7 sub_140324820
 *   0x14054b921 sub_1402d7bd0
 *   0x14054b947 sub_140324c10
 *   0x14054b982 sub_140324c10
 *   0x14054b9a0 memcpy (import)
 *   0x14054b9b5 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14054b8b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14054b8b0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_14054b8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054b8b0_0) == 160, "");

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

// 0x14054b8b0 sub_14054b8b0 (290 bytes)
// likely: the result (heuristic)
int32_t sub_14054b8b0(struct s_14054b8b0_0 *a1, struct s_1402d4220_2 *a2)
{
    uint64_t v1, v6, v7, v10, v12;
    int32_t v2, v3, v4, v5, v8, v11;
    void *v9;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1402d4220(sub_14039c960(&local_18), &local_28, a2);
    local_10 = 0;
    v1 = local_18;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        local_18 = 0;
    }
    v2 = a1->f0x98_32;
    v3 = v2 + 1;
    a1->f0x98_32 = v3;
    v4 = a1->f0x9c_32;
    if (v3 > v4) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 16);
        a1->f0x9c_32 = v5;
        v6 = a1->f0x90_64;
        if (v6 != 0 || v5 >= 1) {
            a1->f0x90_64 = sub_140324c10(v6, (uint32_t)(v5 << 4), 8) /* likely */;
        }
    }
    v7 = ((int64_t)v2 << 4) + a1->f0x90_64;
    shadow_0 = v7;
    v8 = *(uint32_u *)local_20;
    *(uint64_u *)v7 = 0;
    v9 = (void *)(v7 + 8);
    *(uint32_u *)v9 = v8;
    *(uint32_u *)(v7 + 12) = v8;
    if (v8 < 1) {
        v10 = 0;
    } else {
        v10 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        *(uint64_u *)v7 = v10;
    }
    v11 = *(uint32_u *)v9;
    if (v11 != 0) {
        memcpy(v10, local_28, (int64_t)v11 << 1) /* likely */;
    }
    *(uint64_u *)local_20 = 0;
    v12 = local_28;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return v2;
}
