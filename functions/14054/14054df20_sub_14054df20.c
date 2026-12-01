/* sub_14054df20 @ 0x14054df20
 * 493 bytes, 30 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054df83 sub_1402d86e0
 *   0x14054e00f sub_140324c10
 *   0x14054e03c memcpy (import)
 *   0x14054e07a sub_140324c10
 *   0x14054e0a5 memcpy (import)
 *   0x14054e0b6 sub_1402d86e0
 *   0x14054e0e9 sub_1402ea0c0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_14054df20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14054df20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14054df20_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054df20_3) == 16, "");

struct s_14054df20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054df20_2) == 16, "");

struct s_14054df20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[8];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054df20_0) == 176, "");

struct s_14054df20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054df20_32) == 28, "");

struct s_14054df20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054df20_33) == 56, "");

// 0x14054df20 sub_14054df20 (493 bytes)
// likely: that there is no result (heuristic)
void sub_14054df20(struct s_14054df20_0 *a1, uint64_t a2, struct s_14054df20_2 *a3, struct s_14054df20_3 *a4)
{
    void *v1, *v3, *v7, *v14;
    int32_t v2, v4, v8, v11, v15, v18;
    uint64_t v5, v6, v9, v10, v12, v13, v16, v17, v19;
    struct s_14054df20_33 *v20;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (void *)a1 + 120;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)a1 + 136;
    local_50 = 0xffffffff;
    *(uint64_u *)local_4c = 0;
    if (a1->f0xa0_32 == 0) {
        v2 = 0;
        v3 = v1;
    } else {
        sub_1402d86e0(&local_60);
        v2 = *(uint32_u *)local_4c;
        a2 = shadow_1;
        v3 = (void *)local_68;
    }
    local_40 = (uint64_t)v1;
    local_38 = (uint64_t)v1;
    *(uint64_u *)local_30 = 0;
    v4 = 0;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_58 + 24)) break;
        if (v4 >= (int32_t)(a1->f0x80_32 - a1->f0xac_32)) break;
        if ((uint32_t)v4 != (uint32_t)a2) goto continue_b25;
        v5 = v2;
        v6 = *(uint64_u *)v3 + v5 * 40;
        if ((uint64_t)a3 != v6) {
            v7 = (void *)(v6 + 8);
            v8 = *(uint32_u *)v7;
            a3->f0xc_32 = v8;
            a3->f0x8_32 = v8;
            v9 = a3->f0x0_64;
            if (v9 != 0 || v8 >= 1) {
                v10 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
                a3->f0x0_64 = v10;
            } else {
                v10 = 0;
            }
            v11 = a3->f0x8_32;
            if (v11 != 0) {
                if (*(uint32_u *)v7 == 0) {
                    v12 = (uint64_t)&g_141a682c0;
                } else {
                    v12 = *(uint64_u *)v6;
                }
                memcpy(v10, v12, (int64_t)v11 << 1) /* likely */;
            }
        }
        v13 = *(uint64_u *)v3 + (((v5 << 2) + 2 + v5) << 3);
        if ((uint64_t)a4 == v13) goto continue_b25;
        v14 = (void *)(v13 + 8);
        v15 = *(uint32_u *)v14;
        a4->f0xc_32 = v15;
        a4->f0x8_32 = v15;
        v16 = a4->f0x0_64;
        if (v16 != 0 || v15 >= 1) {
            v17 = sub_140324c10(v16, (uint32_t)(v15 << 1), 8) /* likely */;
            a4->f0x0_64 = v17;
        } else {
            v17 = 0;
        }
        v18 = a4->f0x8_32;
        if (v18 == 0) goto continue_b25;
        if (*(uint32_u *)v14 == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = *(uint64_u *)v13;
        }
        memcpy(v17, v19, (int64_t)v18 << 1) /* likely */;
    continue_b25:
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v2 = *(uint32_u *)local_4c;
        v4 = v4 + 1;
        a2 = shadow_1;
        v3 = (void *)local_68;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v20 = (struct s_14054df20_33 *)local_38;
        sub_1402ea0c0(v20, v20->f0x8_32 - v20->f0x34_32, 1);
    }
    return;
}
