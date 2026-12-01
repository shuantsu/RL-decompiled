/* sub_140d6ced0 @ 0x140d6ced0
 * 278 bytes, 12 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6cef0 sub_140d6c920
 *   0x140d6cf40 sub_140324c10
 *   0x140d6cf5c memcpy (import)
 *   0x140d6cf8c sub_140d65760
 *   0x140d6cf9f sub_140324820
 *   0x140d6cfb5 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d6ced0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d65760_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140d6ced0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ced0_1) == 12, "");

struct s_140d6ced0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6ced0_0) == 8, "");

// 0x140d6ced0 sub_140d6ced0 (278 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140d6ced0(struct s_140d6ced0_0 *a1, struct s_140d6ced0_1 *a2)
{
    uint64_t v1, v4, v5, v6;
    int32_t v2, v3;
    void *v7;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = sub_140d6c920(a1, a2);
    if (v1 == 0) {
        *(uint128_u *)local_68 = 0;
        *(uint128_u *)local_58 = 0;
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)local_58 = 0;
        *(ptr_u *)shadow_0 = &local_48;
        v2 = a2->f0x8_32;
        local_48 = 0;
        *(uint32_u *)local_40 = v2;
        *(uint32_u *)&local_40[4] = v2;
        if (v2 < 1) {
            v3 = v2;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_48 = v4;
            v3 = *(uint32_u *)local_40;
        }
        if (v3 != 0) {
            memcpy(v4, a2->f0x0_64, (int64_t)v3 << 1) /* likely */;
        }
        local_38 = 0;
        local_30 = 0;
        *(uint64_u *)&local_68[8] = 0;
        local_28 = 0;
        *(uint64_u *)local_58 = 0;
        local_20 = *(uint64_u *)&local_58[8];
        sub_140d65760(a1, shadow_0, &local_48, 0);
        local_28 = 0;
        v5 = local_30;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_30 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v6 = local_48;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        v7 = (void *)(a1->f0x0_64 + ((int64_t)*(int32_u *)shadow_0 * 56 + 16));
    } else {
        v7 = (void *)(v1 + 16);
    }
    return v7;
}
