/* sub_140573ab0 @ 0x140573ab0
 * 498 bytes, 33 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140573af2 sub_1402d7bd0
 *   0x140573b14 sub_140324c10
 *   0x140573b70 sub_140324c10
 *   0x140573b8b memcpy (import)
 *   0x140573bda sub_1402d7bd0
 *   0x140573bfe sub_140324c10
 *   0x140573c68 sub_140573ab0
 *   0x140573c7f sub_140324820
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140573ab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140573ab0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140573ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
    uint8_t _pad_0x274[28];
    uint64_t f0x290_64;
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573ab0_0) == 668, "");

struct s_140573ab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573ab0_1) == 16, "");

// 0x140573ab0 sub_140573ab0 (498 bytes)
// likely: the result (heuristic)
uint64_t sub_140573ab0(struct s_140573ab0_0 *a1, struct s_140573ab0_1 *a2)
{
    int32_t v1, v2, v3, v10, v12, v14, v16;
    uint64_t v4, v5, v9, v11, v13, v15, v18, v19, v20;
    int64_t v6, v22;
    uint32_t v7;
    void *v8, *v17, *v21;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x8_32;
    v2 = v1 + 1;
    a2->f0x8_32 = v2;
    v3 = a2->f0xc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
        a2->f0xc_32 = v4;
        v5 = a2->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
        a1 = (struct s_140573ab0_0 *)shadow_0;
    }
    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v1 << 3)) = a1;
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    if ((void *)&local_38 == &a1->f0x290_64) {
        v6 = 0;
        v7 = 0;
        v8 = NULL;
        v9 = (uint64_t)&local_38;
    } else {
        v10 = a1->f0x298_32;
        if (v10 < 1) {
            v6 = 0;
            v7 = 0;
            v8 = NULL;
            v9 = (uint32_t)v10;
        } else {
            local_30 = 0;
            local_2c = v10;
            v8 = (void *)sub_140324c10(0, (uint32_t)(v10 << 3), 8) /* likely */;
            local_38 = (uint64_t)v8;
            v9 = memcpy(v8, a1->f0x290_64, (int64_t)(int32_t)a1->f0x298_32 << 3) /* likely */;
            v6 = a1->f0x298_32;
            a1 = (struct s_140573ab0_0 *)shadow_0;
            v7 = v10;
        }
        local_30 = v6;
    }
    if ((int32_t)a1->f0x270_32 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = a1->f0x268_64 + v11 + 8;
            if (*(uint64_u *)v13 == 0) goto continue_b19;
            v14 = (uint32_t)v6 + 1;
            local_30 = v14;
            if (v14 > (int32_t)v7) {
                v15 = sub_1402d7bd0((uint32_t)v14, v7, 8);
                local_2c = v15;
                if (v8 != NULL || (int32_t)v15 >= 1) {
                    v8 = (void *)sub_140324c10(v8, (uint32_t)(v15 << 3), 8) /* likely */;
                    local_38 = (uint64_t)v8;
                }
                a1 = (struct s_140573ab0_0 *)shadow_0;
                v7 = v15;
            }
            v9 = *(uint64_u *)v13;
            *(uint64_u *)(v8 + ((int64_t)(int32_t)v6 << 3)) = v9;
            v6 = (uint32_t)v14;
        continue_b19:
            v16 = v12 + 1;
            v11 = v11 + 16;
            v12 = v16;
        } while (v12 < (int32_t)a1->f0x270_32);
    }
    if ((int32_t)v6 >= 1) {
        v17 = v8;
        do {
            v18 = a2->f0x0_64;
            v19 = v18 + ((int64_t)(int32_t)a2->f0x8_32 << 3);
            v20 = *(uint64_u *)v17;
            v21 = (void *)v18;
            while ((uint64_t)v21 < v19) {
                if (*(uint64_u *)v21 == v20) {
                    v22 = (uint64_t)v21 - v18;
                    if ((uint32_t)((uint64_t)v22 >> 3) == -1) break;
                    v9 = v22 >> 3;
                    goto continue_b28;
                }
                v21 = v21 + 8;
            }
            v9 = sub_140573ab0(*(uint64_u *)v17, a2) /* likely */;
        continue_b28:
            v17 = v17 + 8;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    if (v8 != NULL) {
        v9 = sub_140324820(v8) /* likely */;
    }
    return v9;
}
