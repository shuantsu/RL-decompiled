/* sub_1402d9a20 @ 0x1402d9a20
 * 302 bytes, 15 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d9a53 wcslen (import)
 *   0x1402d9a7f sub_140324c10
 *   0x1402d9a97 memcpy (import)
 *   0x1402d9acd sub_1402d5650
 *   0x1402d9ae2 sub_140324820
 *   0x1402d9aff sub_1402d7bd0
 *   0x1402d9b21 sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402d9a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d6660_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402d9a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9a20_0) == 104, "");

// 0x1402d9a20 sub_1402d9a20 (302 bytes)
// likely: that there is no result (heuristic)
void sub_1402d9a20(struct s_1402d9a20_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v3, v7, v8;
    int32_t v4, v5, v6;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_58 = 0;
    *(uint32_u *)local_50 = v1;
    *(uint32_u *)&local_50[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    local_48 = v2;
    local_58 = 0;
    *(uint32_u *)local_40 = v1;
    *(uint32_u *)&local_40[4] = v1;
    *(uint64_u *)local_50 = 0;
    local_38 = a3;
    sub_1402d5650((void *)a1 + 8, shadow_0, &local_48, 0);
    *(uint64_u *)local_40 = 0;
    v3 = local_48;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    v4 = a1->f0x60_32;
    v5 = v4 + 1;
    a1->f0x60_32 = v5;
    v6 = a1->f0x64_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        a1->f0x64_32 = v7;
        v8 = a1->f0x58_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x58_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x58_64 + ((int64_t)v4 << 3)) = a3;
    *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
    return;
}
