/* sub_140b5dc90 @ 0x140b5dc90
 * 403 bytes, 25 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5dd15 sub_1403c4d50
 *   0x140b5dd4f sub_140398300
 *   0x140b5dd84 sub_1402d7bd0
 *   0x140b5dda1 sub_140324c10
 *   0x140b5ddc3 memcpy (import)
 *   0x140b5ddd8 sub_140324820
 *   0x140b5ddf1 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d57000 u"?%s=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140b5dc90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5dc90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140b5dc90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5dc90_1) == 16, "");

struct s_140b5dc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5dc90_0) == 140, "");

struct s_140b5dc90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5dc90_32) == 12, "");

// 0x140b5dc90 sub_140b5dc90 (403 bytes)
// likely: that there is no result (heuristic)
void sub_140b5dc90(struct s_140b5dc90_0 *a1, struct s_140b5dc90_1 *a2)
{
    uint64_t v1, v3, v9, v12, v19, v20, v21, v22;
    int32_t v2, v5, v14, v16, v17, v18, v23;
    uint32_t v4, v10, v13;
    void *v6, *v7;
    int64_t v8;
    struct s_140b5dc90_32 *v11;
    bool v15;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x68_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x60_64 + v1;
        v4 = *(uint32_u *)v3;
        v5 = a1->f0x88_32;
        if (v5 >= 1) {
            v6 = (void *)a1->f0x80_64;
            v7 = v6;
            v8 = 0;
            do {
                if (*(uint32_u *)v7 == v4) {
                    v9 = *(uint64_u *)(v6 + v8 * 48 + 4);
                    shadow_0 = v9;
                    goto L_b7;
                }
                v8 = v8 + 1;
                v7 = v7 + 48;
            } while (v8 < v5);
        }
        shadow_0 = 0;
        v9 = 0;
    L_b7:
        if (v9 == 0) goto continue_b23;
        v10 = *(uint32_u *)(v3 + 4);
        v11 = (struct s_140b5dc90_32 *)sub_1403c4d50(&shadow_0, &local_28);
        if (v11->f0x8_32 == 0) {
            v12 = (uint64_t)&g_141a682c0;
        } else {
            v12 = v11->f0x0_64;
        }
        sub_140398300(&local_38, u"\?%s=%d", v12, v10) /* likely */;
        v13 = *(uint32_u *)local_30;
        if (v13 != 0) {
            v14 = a2->f0x8_32;
            v15 = v14 == 0;
            v16 = v14 + (v15 ? v13 : v13 - 1);
            a2->f0x8_32 = v16;
            v17 = a2->f0xc_32;
            if (v16 <= v17) {
                v18 = v13;
            } else {
                v19 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 2);
                a2->f0xc_32 = v19;
                v20 = a2->f0x0_64;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 << 1), 8) /* likely */;
                }
                v18 = *(uint32_u *)local_30;
            }
            memcpy(a2->f0x0_64 + ((int64_t)(v15 ? v14 : v14 - 1) << 1), local_38, (int64_t)v18 << 1) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v21 = local_38;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_38 = 0;
        }
        local_20 = 0;
        v22 = local_28;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            local_28 = 0;
        }
    continue_b23:
        v23 = v2 + 1;
        v1 = v1 + 12;
        v2 = v23;
    } while (v2 < (int32_t)a1->f0x68_32);
    return;
}
