/* sub_14058cf00 @ 0x14058cf00
 * 349 bytes, 21 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058cf59 sub_1402d86e0
 *   0x14058cfa1 sub_140596a10
 *   0x14058cfbb sub_1402d86e0
 *   0x14058d042 sub_1405965d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14058cf00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405897f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14058cf00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[64];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058cf00_0) == 220, "");

struct s_140596a10_0; /* likely: accessed elsewhere (types.h) */

struct s_14058cf00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058cf00_32) == 28, "");

struct s_14058cf00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058cf00_33) == 76, "");

// 0x14058cf00 sub_14058cf00 (349 bytes)
// likely: that there is no result (heuristic)
void sub_14058cf00(struct s_14058cf00_0 *a1)
{
    struct s_140596a10_0 *v1;
    int64_t v2;
    uint64_t v3;
    uint32_t v4, v6, v8;
    struct s_14058cf00_33 *v5;
    int32_t v7, v9;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    a1->f0xd8_32 = 0;
    v1 = (void *)a1 + 104;
    local_58 = (uint64_t)v1;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)a1 + 120;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (a1->f0x90_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v2 = local_3c;
    }
    local_30 = (uint64_t)v1;
    local_28 = (uint64_t)v1;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if ((int32_t)v2 < 0) break;
        if ((int32_t)v2 >= *(int32_u *)(local_48 + 24)) break;
        v3 = (int64_t)(int32_t)v2 * 376 + *(uint64_u *)local_58 + 8;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1) {
            sub_140596a10(v1, v2);
            *(uint32_u *)local_20 = 1;
            a1->f0xd4_32 = 1;
        }
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v2 = local_3c;
        v1 = (struct s_140596a10_0 *)local_30;
    }
    if (*(uint32_u *)local_20 == 0 || *(uint32_u *)&local_20[4] == 0) {
        return;
    }
    v5 = (struct s_14058cf00_33 *)local_28;
    v6 = v5->f0x8_32 - v5->f0x34_32;
    if (v6 < 4) {
        v7 = 1;
    } else {
        v8 = v6 >> 1;
        v7 = (uint32_t)1 << ((uint8_t)((32 - clz32(v8 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v8 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v6 < 1) {
        return;
    }
    v9 = v5->f0x48_32;
    if (v9 != 0) {
        if (v9 >= v7 && v9 <= v7) {
            return;
        }
    }
    v5->f0x48_32 = v7;
    sub_1405965d0(v5);
    return;
}
