/* sub_140346630 @ 0x140346630
 * 274 bytes, 13 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140346676 sub_140324c10
 *   0x140346692 memcpy (import)
 *   0x1403466bd sub_140324c10
 *   0x1403466d9 memcpy (import)
 *   0x1403466ed sub_14032fcc0
 *   0x140346700 sub_140324820
 *   0x140346716 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140346630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e55d0_0 (likely: the first parameter of 38 functions, structs.tsv)
 */
struct s_140346630_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346630_2) == 12, "");

struct s_140346630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346630_1) == 12, "");

struct s_140346630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346630_0) == 8, "");

// 0x140346630 sub_140346630 (274 bytes)
// likely: the result (heuristic)
uint64_t sub_140346630(struct s_140346630_0 *a1, struct s_140346630_1 *a2, struct s_140346630_2 *a3)
{
    int32_t v1, v2, v4, v5;
    uint64_t v3, v6, v7, v8;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(ptr_u *)shadow_0 = &local_38;
    v1 = a2->f0x8_32;
    local_38 = 0;
    *(uint32_u *)local_30 = v1;
    *(uint32_u *)&local_30[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_38 = v3;
        v2 = *(uint32_u *)local_30;
    }
    if (v2 != 0) {
        memcpy(v3, a2->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    *(ptr_u *)shadow_0 = &local_28;
    v4 = a3->f0x8_32;
    local_28 = 0;
    *(uint32_u *)local_20 = v4;
    *(uint32_u *)&local_20[4] = v4;
    if (v4 < 1) {
        v5 = v4;
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_28 = v6;
        v5 = *(uint32_u *)local_20;
    }
    if (v5 != 0) {
        memcpy(v6, a3->f0x0_64, (int64_t)v5 << 1) /* likely */;
    }
    sub_14032fcc0(a1, shadow_0, &local_38, 0);
    *(uint64_u *)local_20 = 0;
    v7 = local_28;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v8 = local_38;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return a1->f0x0_64 + (int64_t)*(int32_u *)shadow_0 * 40 + 16;
}
