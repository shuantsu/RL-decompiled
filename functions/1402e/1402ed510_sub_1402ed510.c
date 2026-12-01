/* sub_1402ed510 @ 0x1402ed510
 * 432 bytes, 24 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ed567 sub_1402d86e0
 *   0x1402ed5bc wcslen (import)
 *   0x1402ed5ed sub_140324c10
 *   0x1402ed609 memcpy (import)
 *   0x1402ed628 sub_1402d7bd0
 *   0x1402ed648 sub_140324c10
 *   0x1402ed677 sub_1402d86e0
 *   0x1402ed6a0 sub_1402e9ac0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1402ed510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ed510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed510_1) == 16, "");

struct s_1402ed510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed510_0) == 52, "");

struct s_1402ed510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed510_32) == 28, "");

struct s_1402ed510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed510_33) == 56, "");

// 0x1402ed510 sub_1402ed510 (432 bytes)
// likely: that there is no result (heuristic)
void sub_1402ed510(struct s_1402ed510_0 *a1, struct s_1402ed510_1 *a2)
{
    void *v1, *v5;
    int32_t v2, v9, v10, v11, v12;
    uint64_t v3, v4, v6, v7, v8, v13, v14;
    struct s_1402ed510_33 *v15;
    uint64_t local_68;
    uint8_t local_60[8];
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

    v1 = (void *)a1 + 8;
    local_58 = (uint64_t)v1;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)a1 + 24;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (a1->f0x30_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v2 = local_3c;
    }
    local_30 = (uint64_t)v1;
    local_28 = (uint64_t)v1;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_48 + 24)) break;
        v3 = (int64_t)v2 * 120;
        v4 = v3 + *(uint64_u *)local_58;
        if (*(uint32_u *)(v4 + 8) == 0) {
            v5 = (void *)&g_141a682c0;
            v6 = 0;
        } else {
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) {
                v6 = 0;
            } else if (*(uint16_u *)v5 == 0) {
                v6 = 0;
            } else {
                v6 = (uint32_t)(wcslen(v5, v3) /* likely */ + 1);
            }
        }
        local_68 = 0;
        *(uint32_u *)local_60 = v6;
        *(uint32_u *)&local_60[4] = v6;
        if ((int32_t)v6 < 1) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_68 = v7;
            v8 = v7;
        }
        if ((uint32_t)v6 != 0) {
            memcpy(v7, v5, (int64_t)(int32_t)v6 << 1) /* likely */;
        }
        v9 = a2->f0x8_32;
        v10 = v9 + 1;
        a2->f0x8_32 = v10;
        v11 = a2->f0xc_32;
        if (v10 <= v11) goto continue_b19;
        v12 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 16);
        a2->f0xc_32 = v12;
        v13 = a2->f0x0_64;
        if (v13 != 0 || v12 >= 1) {
            a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 4), 8) /* likely */;
        }
    continue_b19:
        v14 = ((int64_t)v9 << 4) + a2->f0x0_64;
        *(uint64_u *)v14 = v8;
        local_68 = 0;
        *(uint32_u *)(v14 + 8) = v6;
        *(uint32_u *)(v14 + 12) = v6;
        *(uint64_u *)local_60 = 0;
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v2 = local_3c;
    }
    if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
        v15 = (struct s_1402ed510_33 *)local_28;
        sub_1402e9ac0(v15, v15->f0x8_32 - v15->f0x34_32, 1);
    }
    return;
}
