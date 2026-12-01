/* sub_140739d80 @ 0x140739d80
 * 596 bytes, 37 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140739ddf sub_1402d86e0
 *   0x140739e1f sub_1402d86e0
 *   0x140739ebf sub_140739bb0
 *   0x140739efa sub_1402d86e0
 *   0x140739f3c sub_1402d86e0
 *   0x140739fb0 sub_140739bb0
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140739d80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140739d80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140739d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2632];
    uint32_t f0xa48_32;
    uint8_t _pad_0xa4c[76];
    uint32_t f0xa98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140739d80_0) == 2716, "");

struct s_140739d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140739d80_32) == 28, "");

struct s_140739d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140739d80_33) == 76, "");

struct s_140739d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140739d80_34) == 28, "");

struct s_140739d80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140739d80_35) == 76, "");

// 0x140739d80 sub_140739d80 (596 bytes)
// likely: that there is no result (heuristic)
void sub_140739d80(struct s_140739d80_0 *a1)
{
    void *v1, *v8;
    int32_t v2, v5, v7, v9, v12, v14;
    struct s_140739d80_33 *v3;
    uint32_t v4, v6, v11, v13;
    struct s_140739d80_35 *v10;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = (void *)a1 + 2592;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)a1 + 2608;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (a1->f0xa48_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v2 = local_4c;
    }
    local_40 = (uint64_t)v1;
    local_38 = (uint64_t)v1;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_58 + 24)) break;
        *(uint32_u *)(((int64_t)v2 << 6) + *(uint64_u *)local_68 + 8) = 0;
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v2 = local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v3 = (struct s_140739d80_33 *)local_38;
        v4 = v3->f0x8_32 - v3->f0x34_32;
        if (v4 < 4) {
            v5 = 1;
        } else {
            v6 = v4 >> 1;
            v5 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v4 >= 1) {
            v7 = v3->f0x48_32;
            if (v7 != 0) {
                if (v7 >= v5 && v7 <= v5) goto L_b16;
            }
            v3->f0x48_32 = v5;
            sub_140739bb0(v3);
        }
    }
L_b16:
    v8 = (void *)a1 + 2672;
    local_68 = (uint64_t)v8;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)a1 + 2688;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (a1->f0xa98_32 == 0) {
        v9 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v9 = local_4c;
    }
    local_40 = (uint64_t)v8;
    local_38 = (uint64_t)v8;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v9 < 0) break;
        if (v9 >= *(int32_u *)(local_58 + 24)) break;
        *(uint32_u *)(((int64_t)v9 << 6) + *(uint64_u *)local_68 + 8) = 0;
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v9 = local_4c;
    }
    if (*(uint32_u *)local_30 == 0 || *(uint32_u *)&local_30[4] == 0) {
        return;
    }
    v10 = (struct s_140739d80_35 *)local_38;
    v11 = v10->f0x8_32 - v10->f0x34_32;
    if (v11 < 4) {
        v12 = 1;
    } else {
        v13 = v11 >> 1;
        v12 = (uint32_t)1 << ((uint8_t)((32 - clz32(v13 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v13 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v11 < 1) {
        return;
    }
    v14 = v10->f0x48_32;
    if (v14 != 0) {
        if (v14 >= v12 && v14 <= v12) {
            return;
        }
    }
    v10->f0x48_32 = v12;
    sub_140739bb0(v10);
    return;
}
