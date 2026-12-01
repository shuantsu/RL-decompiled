/* sub_140d7dbb0 @ 0x140d7dbb0
 * 183 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7dbf6 sub_140324c10
 *   0x140d7dc14 memcpy (import)
 *   0x140d7dc2a sub_14077bde0
 *   0x140d7dc43 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d7dbb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_140d7dbb0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7dbb0_2) == 12, "");

struct s_140d7dbb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7dbb0_0) == 8, "");

// 0x140d7dbb0 sub_140d7dbb0 (183 bytes)
// likely: the result (heuristic)
uint64_t sub_140d7dbb0(struct s_140d7dbb0_0 *a1, void *a2, struct s_140d7dbb0_2 *a3)
{
    int32_t v1, v2;
    uint64_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_28 = *(uint64_u *)a2;
    *(ptr_u *)shadow_0 = &local_20;
    v1 = a3->f0x8_32;
    local_20 = 0;
    *(uint32_u *)local_18 = v1;
    *(uint32_u *)&local_18[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_20 = v3;
        v2 = *(uint32_u *)local_18;
    }
    if (v2 != 0) {
        memcpy(v3, a3->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    sub_14077bde0(a1, shadow_0, &local_28, 0);
    *(uint64_u *)local_18 = 0;
    v4 = local_20;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a1->f0x0_64 + (((int64_t)*(int32_u *)shadow_0 << 5) + 8);
}
