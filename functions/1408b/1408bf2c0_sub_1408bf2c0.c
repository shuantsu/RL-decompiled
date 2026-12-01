/* sub_1408bf2c0 @ 0x1408bf2c0
 * 400 bytes, 15 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bf301 sub_140324c10
 *   0x1408bf324 memcpy (import)
 *   0x1408bf336 sub_1403ad960
 *   0x1408bf35c sub_1403a6150
 *   0x1408bf371 sub_140324820
 *   0x1408bf383 sub_140370630
 *   0x1408bf3b2 sub_1402d7bd0
 *   0x1408bf3d8 sub_140324c10
 *   0x1408bf41c sub_1402e4f10
 *   0x1408bf431 sub_1408acd20
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1408bf2c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408bf2c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1408bf2c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bf2c0_0) == 232, "");

// 0x1408bf2c0 sub_1408bf2c0 (400 bytes)
// likely: the result (heuristic)
int32_t sub_1408bf2c0(struct s_1408bf2c0_0 *a1, struct s_1403ad810_0 *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v4, v6, v12, v13;
    int32_t v3, v8, v9, v10, v11;
    void *v5;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        sub_1403ad960(a2, &local_28, 0);
        v1 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 5;
        *(uint32_u *)&local_20[4] = 5;
        v2 = sub_140324c10(0, 10, 8) /* likely */;
        local_28 = v2;
        v3 = *(uint32_u *)local_20;
        if (v3 == 0) {
            v1 = v3;
        } else {
            memcpy(v2, u"None", (int64_t)v3 << 1) /* likely */;
            v1 = *(uint32_u *)local_20;
        }
    }
    sub_1403a6150(&shadow_1, v1 != 0 ? local_28 : (uint64_t)&g_141a682c0, 1);
    *(uint64_u *)local_20 = 0;
    v4 = local_28;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = (void *)a1 + 232;
    v6 = sub_140370630(v5, shadow_1);
    if (v6 != 0) {
        v7 = *(uint32_u *)v6;
    } else {
        v8 = a1->f0xe0_32;
        v9 = v8 + 1;
        a1->f0xe0_32 = v9;
        v10 = a1->f0xe4_32;
        if (v9 > v10) {
            v11 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 16);
            a1->f0xe4_32 = v11;
            v12 = a1->f0xd8_64;
            if (v12 != 0 || v11 >= 1) {
                a1->f0xd8_64 = sub_140324c10(v12, (uint32_t)(v11 << 4), 8) /* likely */;
            }
        }
        v13 = (int64_t)v8 << 4;
        *(uint128_u *)(v13 + a1->f0xd8_64) = 0;
        local_28 = shadow_1;
        *(uint32_u *)local_20 = v8;
        sub_1402e4f10(v5, shadow_0, &local_28, 0);
        sub_1408acd20(a1->f0xd8_64 + v13, a2, a1);
        v7 = v8;
    }
    return v7;
}
