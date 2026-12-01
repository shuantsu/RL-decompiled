/* sub_140575b60 @ 0x140575b60
 * 526 bytes, 33 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140575bef sub_1402d7bd0
 *   0x140575c13 sub_140324c10
 *   0x140575cdb sub_1402d7bd0
 *   0x140575cff sub_140324c10
 *   0x140575d2f rand (import)
 *   0x140575d48 sub_140324820
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140575b60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140575b60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140575b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
    uint8_t _pad_0x274[28];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140575b60_0) == 668, "");

struct s_140575b60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint8_t f0x288_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140575b60_32) == 649, "");

struct s_140575b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
    uint8_t _pad_0x274[20];
    uint8_t f0x288_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140575b60_33) == 649, "");

// 0x140575b60 sub_140575b60 (526 bytes)
// likely: the result (heuristic)
uint64_t sub_140575b60(struct s_140575b60_0 *a1, uint32_t a2)
{
    int32_t v1, v5, v8, v11, v13, v16, v20, v22;
    void *v2, *v9, *v18;
    uint64_t v3, v6, v12, v14, v17, v21, v23;
    uint32_t v4, v15;
    struct s_140575b60_33 *v7;
    int64_t v10;
    struct s_140575b60_32 *v19;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    local_38 = 0;
    local_2c = 0;
    if (a2 != 0) {
        if ((int32_t)a1->f0x298_32 < 1) {
            v1 = 0;
            v2 = NULL;
        } else {
            v3 = 0;
            v1 = 0;
            v4 = 0;
            v2 = NULL;
            v5 = 0;
            do {
                v6 = a1->f0x290_64 + v3;
                v7 = *(ptr_u *)v6;
                if (v7 == NULL) goto continue_b27;
                v8 = v7->f0x270_32;
                if (v8 < 1) goto continue_b27;
                v9 = (void *)(v7->f0x268_64 + 8);
                v10 = 0;
                while (*(uint64_u *)v9 != (uint64_t)a1) {
                    v10 = v10 + 1;
                    if (v10 >= v8) goto continue_b27;
                    v9 = v9 + 16;
                }
                if ((v7->f0x288_8 & 1) != 0) goto continue_b27;
                v11 = v1 + 1;
                local_30 = v11;
                if (v11 > (int32_t)v4) {
                    v12 = sub_1402d7bd0((uint32_t)v11, v4, 8);
                    v4 = v12;
                    local_2c = v12;
                    if (v2 != NULL || (int32_t)v12 >= 1) {
                        v2 = (void *)sub_140324c10(v2, (uint32_t)(v12 << 3), 8) /* likely */;
                        local_38 = (uint64_t)v2;
                    }
                }
                *(uint64_u *)(v2 + ((int64_t)v1 << 3)) = *(uint64_u *)v6;
                v1 = v11;
            continue_b27:
                v13 = v5 + 1;
                v3 = v3 + 8;
                v5 = v13;
            } while (v5 < (int32_t)a1->f0x298_32);
        }
    } else if ((int32_t)a1->f0x270_32 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        v14 = 0;
        v1 = 0;
        v15 = 0;
        v2 = NULL;
        v16 = 0;
        do {
            v17 = a1->f0x268_64 + v14;
            v18 = (void *)(v17 + 8);
            v19 = *(ptr_u *)v18;
            if (v19 == NULL || *(uint64_u *)v17 == 0 || (v19->f0x288_8 & 1) != 0) goto continue_b11;
            v20 = v1 + 1;
            local_30 = v20;
            if (v20 > (int32_t)v15) {
                v21 = sub_1402d7bd0((uint32_t)v20, v15, 8);
                v15 = v21;
                local_2c = v21;
                if (v2 != NULL || (int32_t)v21 >= 1) {
                    v2 = (void *)sub_140324c10(v2, (uint32_t)(v21 << 3), 8) /* likely */;
                    local_38 = (uint64_t)v2;
                }
            }
            *(uint64_u *)(v2 + ((int64_t)v1 << 3)) = *(uint64_u *)v18;
            v1 = v20;
        continue_b11:
            v22 = v16 + 1;
            v14 = v14 + 16;
            v16 = v22;
        } while (v16 < (int32_t)a1->f0x270_32);
    }
    if (v1 < 1) {
        v23 = 0;
    } else {
        v23 = *(uint64_u *)(v2 + ((int64_t)((int32_t)rand() /* likely */ % v1) << 3));
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return v23;
}
