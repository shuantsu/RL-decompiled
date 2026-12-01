/* sub_140d6d060 @ 0x140d6d060
 * 395 bytes, 23 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6d115 sub_140324c10
 *   0x140d6d134 memcpy (import)
 *   0x140d6d150 sub_140324820
 *   0x140d6d163 sub_140324820
 *   0x140d6d1b5 sub_140324c10
 *   0x140d6d1d6 memcpy (import)
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d6d060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_140d6d060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6d060_1) == 16, "");

struct s_140d6d060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6d060_0) == 76, "");

// 0x140d6d060 sub_140d6d060 (395 bytes)
// likely: the result (heuristic)
struct s_140d6d060_1 *sub_140d6d060(struct s_140d6d060_0 *a1, struct s_140d6d060_1 *a2, uint64_t a3)
{
    int32_t v1, v5, v7, v15;
    uint64_t v2, v6, v8, v9, v10, v12, v14;
    uint32_t v3, v11, v13, v16, v18;
    void *v4;
    uint8_t v17;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];

    local_48 = 0;
    v1 = a1->f0x48_32;
    if (v1 != 0) {
        v2 = a1->f0x40_64;
        v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2) + ((((int64_t)v1 - 1) & (int32_t)a3) << 2));
        v4 = (void *)a1->f0x0_64;
        v5 = v3;
        while (v5 != -1) {
            v6 = ((int64_t)v5 << 5) + (uint64_t)v4;
            if (*(uint64_u *)v6 != a3) goto continue_140d6d0d3;
            if (v6 == 0) break;
            v7 = *(uint32_u *)(v6 + 16);
            local_40 = 0;
            *(uint32_u *)local_38 = v7;
            *(uint32_u *)&local_38[4] = v7;
            if (v7 < 1) {
                v8 = 0;
                v9 = 0;
                v10 = 0;
            } else {
                v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
                local_40 = v8;
                v9 = v8;
                v10 = v8;
            }
            if (v7 != 0) {
                memcpy(v8, *(uint64_u *)(v6 + 8), (int64_t)v7 << 1) /* likely */;
            }
            v11 = 1;
            v12 = v7;
            goto L_b6;
        continue_140d6d0d3:
            v13 = *(uint32_u *)(v6 + 24);
            v5 = v13;
        }
    }
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    v11 = 2;
    v12 = 0;
    v8 = 0;
    v10 = 0;
    v9 = 0;
L_b6:
    local_48 = v11;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v12;
    a2->f0xc_32 = v12;
    if ((int32_t)v12 < 1) {
        v14 = 0;
    } else {
        v14 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        a2->f0x0_64 = v14;
    }
    v15 = a2->f0x8_32;
    if (v15 != 0) {
        memcpy(v14, v8, (int64_t)v15 << 1) /* likely */;
    }
    v16 = v11 | 4;
    if (((uint8_t)v16 & 2) == 0) {
        v17 = v16;
    } else {
        v18 = v16 & 0xfffffffd;
        local_48 = v18;
        if (v10 == 0) {
            v17 = v18;
        } else {
            sub_140324820(v10) /* likely */;
            v17 = v18;
        }
    }
    if ((v17 & 1) != 0 && v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return a2;
}
