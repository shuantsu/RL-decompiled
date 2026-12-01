/* sub_140b5e010 @ 0x140b5e010
 * 450 bytes, 30 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5e098 sub_140b67170
 *   0x140b5e0c7 sub_1403c4d50
 *   0x140b5e0ed sub_140398300
 *   0x140b5e124 sub_1402d7bd0
 *   0x140b5e142 sub_140324c10
 *   0x140b5e162 memcpy (import)
 *   0x140b5e175 sub_140324820
 *   0x140b5e18b sub_140324820
 *   0x140b5e1a1 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d56ff0 u"?%s=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140b5e010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5e010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b5e010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e010_1) == 16, "");

struct s_140b5e010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e010_0) == 156, "");

struct s_140b5e010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e010_32) == 12, "");

struct s_140b5e010_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e010_33) == 12, "");

// 0x140b5e010 sub_140b5e010 (450 bytes)
// likely: that there is no result (heuristic)
void sub_140b5e010(struct s_140b5e010_0 *a1, struct s_140b5e010_1 *a2)
{
    uint64_t v1, v9, v11, v13, v20, v21, v22, v23, v24;
    int32_t v2, v5, v15, v17, v18, v19, v25;
    void *v3, *v6, *v7;
    uint32_t v4, v14;
    int64_t v8;
    struct s_140b5e010_32 *v10;
    struct s_140b5e010_33 *v12;
    bool v16;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a1->f0x70_64;
        v4 = *(uint32_u *)(v3 + v1);
        v5 = a1->f0x98_32;
        if (v5 >= 1) {
            v6 = (void *)a1->f0x90_64;
            v7 = v6;
            v8 = 0;
            do {
                if (*(uint32_u *)v7 == v4) {
                    v9 = *(uint64_u *)(v6 + v8 * 88 + 4);
                    shadow_0 = v9;
                    goto L_b7;
                }
                v8 = v8 + 1;
                v7 = v7 + 88;
            } while (v8 < v5);
        }
        shadow_0 = 0;
        v9 = 0;
    L_b7:
        if (v9 == 0) goto continue_b28;
        v10 = (struct s_140b5e010_32 *)sub_140b67170(v3 + 8 + ((int64_t)v2 << 5), &local_38);
        if (v10->f0x8_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v10->f0x0_64;
        }
        v12 = (struct s_140b5e010_33 *)sub_1403c4d50(&shadow_0, &local_48);
        if (v12->f0x8_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = v12->f0x0_64;
        }
        sub_140398300(&local_58, u"\?%s=%s", v13, v11) /* likely */;
        v14 = *(uint32_u *)local_50;
        if (v14 != 0) {
            v15 = a2->f0x8_32;
            v16 = v15 == 0;
            v17 = v15 + (v16 ? v14 : v14 - 1);
            a2->f0x8_32 = v17;
            v18 = a2->f0xc_32;
            if (v17 <= v18) {
                v19 = v14;
            } else {
                v20 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 2);
                a2->f0xc_32 = v20;
                v21 = a2->f0x0_64;
                if (v21 != 0 || (int32_t)v20 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 1), 8) /* likely */;
                }
                v19 = *(uint32_u *)local_50;
            }
            memcpy(a2->f0x0_64 + ((int64_t)(v16 ? v15 : v15 - 1) << 1), local_58, (int64_t)v19 << 1) /* likely */;
        }
        *(uint64_u *)local_50 = 0;
        v22 = local_58;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            local_58 = 0;
        }
        local_40 = 0;
        v23 = local_48;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            local_48 = 0;
        }
        local_30 = 0;
        v24 = local_38;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_38 = 0;
        }
    continue_b28:
        v25 = v2 + 1;
        v1 = v1 + 32;
        v2 = v25;
    } while (v2 < (int32_t)a1->f0x78_32);
    return;
}
