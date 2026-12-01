/* sub_141803870 @ 0x141803870
 * 560 bytes, 20 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141803908 sub_141809550
 *   0x1418039b0 sub_1418ac770
 *   0x1418039e2 sub_1417ec060
 *   0x141803a3c sub_141809550
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142093f78 g_142093f78 read|addr|indexed 4
 *   0x14255b230 g_14255b230 arg
 * interface:
 *   signature: void sub_141803870(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141803870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141803870_32 * */
    uint8_t _pad_0x18[104];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803870_0) == 132, "");

struct s_141803870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_141803870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803870_32) == 1496, "");

struct s_141803870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[136];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803870_33) == 208, "");

struct s_141803870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803870_34) == 72, "");

struct s_141803870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint8_t f0x1bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803870_35) == 445, "");

struct s_141803870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint8_t f0x1bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803870_36) == 445, "");

// 0x141803870 sub_141803870 (560 bytes)
// likely: that there is no result (heuristic)
void sub_141803870(struct s_141803870_0 *a1)
{
    struct s_141803870_33 *v1;
    void *v2, *v4, *v5, *v9, *v10, *v15, *v16, *v17, *v20;
    uint64_t v3, v7, v8, v21, v22, v23;
    struct s_141803870_34 *v6;
    bool v11, v13;
    struct s_141803870_35 *v12;
    struct s_141803870_36 *v14;
    uint32_t v18, v19;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;

    v1 = *(ptr_u *)(a1->f0x10_64 + 1488);
    local_40 = (uint64_t)v1;
    local_38 = 0;
    v2 = (void *)v1->f0x20_64;
    v3 = v1->f0xc8_32;
    *(ptr_u *)local_30 = v2;
    local_20 = (uint64_t)v2;
    v4 = v2 + (v3 << 3);
    *(ptr_u *)&local_30[8] = v4;
    if (v2 != v4) {
        v5 = *(ptr_u *)v2;
        local_20 = (uint64_t)v2 + 8;
        if (v5 == NULL) {
            a1->f0x80_32 = 0;
            return;
        }
        v6 = v5 - 16;
    } else {
        local_38 = 1;
        v7 = v1->f0x38_64;
        v8 = v1->f0xcc_32;
        *(uint64_u *)local_58 = v7;
        local_48 = v7;
        local_20 = local_48;
        *(uint64_u *)&local_58[8] = v7 + (v8 << 3);
        *(uint128_u *)local_30 = *(uint128_u *)local_58;
        v6 = (struct s_141803870_34 *)sub_141809550(&local_40);
    }
    if (v6 == NULL) {
        a1->f0x80_32 = 0;
        return;
    }
    do {
        v9 = (void *)v6->f0x38_64;
        v10 = (void *)v6->f0x40_64;
        v11 = v9 == NULL;
        v12 = *(ptr_u *)(v11 ? 376 : (uint64_t)v9 + 368);
        v13 = v10 == NULL;
        v14 = *(ptr_u *)(v13 ? 376 : (uint64_t)v10 + 368);
        if ((v12 == NULL || (int8_t)v12->f0x1bc_8 <= -1) && (v14 == NULL || (int8_t)v14->f0x1bc_8 <= -1)) {
            if ((uint8_t)sub_1418ac770(a1->f0x10_64, v11 ? 0 : (uint64_t)v9 - 8, v13 ? 0 : (uint64_t)v10 - 8) != 0) {
                v15 = (void *)v6->f0x38_64;
                v16 = (void *)v6->f0x40_64;
                sub_1417ec060(48, v15 == NULL ? 0 : (uint64_t)v15 - 8, v16 == NULL ? 0 : (uint64_t)v16 - 8, a1->f0x10_64);
            }
        }
        if (local_20 != *(uint64_u *)&local_30[8]) {
            v17 = *(ptr_u *)local_20;
            local_20 = local_20 + 8;
            if (v17 == NULL) break;
            v6 = v17 - 16;
        } else {
            v18 = local_38;
            v19 = v18 + 1;
            local_38 = v19;
            if (v18 == 2) break;
            v20 = (void *)local_40;
            v21 = *(int32_u *)(g_142093f78 + ((uint64_t)v19 << 2));
            v22 = *(uint64_u *)(v20 + v21 * 24 + 32);
            v23 = *(uint32_u *)(v20 + (v21 << 2) + 200);
            *(uint64_u *)local_58 = v22;
            local_48 = v22;
            local_20 = local_48;
            *(uint64_u *)&local_58[8] = v22 + (v23 << 3);
            *(uint128_u *)local_30 = *(uint128_u *)local_58;
            v6 = (struct s_141803870_34 *)sub_141809550(&local_40);
        }
    } while (v6 != NULL);
    a1->f0x80_32 = 0;
    return;
}
