/* sub_140589ef0 @ 0x140589ef0
 * 341 bytes, 20 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140589f3e sub_1402d86e0
 *   0x140589f8a sub_1402d86e0
 *   0x14058a025 sub_1405965d0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140589ef0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405897f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140589ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[68];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140589ef0_0) == 220, "");

struct s_140589ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140589ef0_32) == 28, "");

struct s_140589ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140589ef0_33) == 76, "");

// 0x140589ef0 sub_140589ef0 (341 bytes)
// likely: that there is no result (heuristic)
void sub_140589ef0(struct s_140589ef0_0 *a1)
{
    void *v1;
    int32_t v2, v6, v8;
    uint64_t v3;
    struct s_140589ef0_33 *v4;
    uint32_t v5, v7;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)a1 + 104;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)a1 + 120;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (a1->f0x90_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_38 + 24)) break;
        v3 = (int64_t)v2 * 376 + *(uint64_u *)local_48 + 8;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    if (*(uint32_u *)local_10 == 0 || *(uint32_u *)&local_10[4] == 0) {
        a1->f0xd8_32 = 1;
        return;
    }
    v4 = (struct s_140589ef0_33 *)local_18;
    v5 = v4->f0x8_32 - v4->f0x34_32;
    if (v5 < 4) {
        v6 = 1;
    } else {
        v7 = v5 >> 1;
        v6 = (uint32_t)1 << ((uint8_t)((32 - clz32(v7 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v7 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v5 < 1) {
        a1->f0xd8_32 = 1;
        return;
    }
    v8 = v4->f0x48_32;
    if (v8 != 0) {
        if (v8 >= v6 && v8 <= v6) {
            a1->f0xd8_32 = 1;
            return;
        }
    }
    v4->f0x48_32 = v6;
    sub_1405965d0(v4);
    a1->f0xd8_32 = 1;
    return;
}
