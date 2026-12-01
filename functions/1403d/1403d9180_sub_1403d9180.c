/* sub_1403d9180 @ 0x1403d9180
 * 496 bytes, 25 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d91e0 sub_140324c10
 *   0x1403d91fd memcpy (import)
 *   0x1403d9230 sub_1402d7bd0
 *   0x1403d925b sub_140324c10
 *   0x1403d92a9 sub_140324c10
 *   0x1403d92c8 memcpy (import)
 *   0x1403d9300 sub_140324c10
 *   0x1403d9315 memcpy (import)
 *   0x1403d933b sub_140324c10
 *   0x1403d934b sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403d9180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403ca5d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1403d9180_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9180_1) == 12, "");

struct s_1403d9180_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9180_0) == 16, "");

// 0x1403d9180 sub_1403d9180 (496 bytes)
// likely: that there is no result (heuristic)
void sub_1403d9180(struct s_1403d9180_0 *a1, struct s_1403d9180_1 *a2)
{
    int64_t v1, v3;
    void *v2, *v5;
    uint32_t v4, v7, v8, v12, v13;
    int32_t v6, v10, v11;
    uint64_t v9, v14;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if ((void *)&local_28 == a2) {
        v1 = 0;
        v2 = NULL;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = a2->f0x8_32;
        *(uint32_u *)local_20 = 0;
        if (v6 < 1) {
            v1 = 0;
            v2 = NULL;
            v3 = 0;
            v4 = 0;
            v5 = NULL;
        } else {
            *(uint32_u *)&local_20[4] = v6;
            v2 = (void *)sub_140324c10(0, (uint32_t)(v6 << 2), 8) /* likely */;
            local_28 = (uint64_t)v2;
            memcpy(v2, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 2) /* likely */;
            v7 = a2->f0x8_32;
            *(uint32_u *)local_20 = v7;
            v1 = v7;
            v3 = v7;
            v4 = v6;
            v5 = v2;
        }
    }
    if (*(uint32_u *)(v2 + ((int64_t)(int32_t)v1 << 2) - 4) == 1536) {
        v8 = v3 - 1;
        v3 = v8;
        *(uint32_u *)local_20 = v8;
        v9 = sub_1402d7bd0(v8, v4, 4);
        if ((uint32_t)v9 == v4) {
            v1 = v3;
        } else {
            v4 = v9;
            *(uint32_u *)&local_20[4] = v9;
            if (v5 != NULL || (int32_t)v9 >= 1) {
                v2 = (void *)sub_140324c10(v5, (uint32_t)(v9 << 2), 8) /* likely */;
                local_28 = (uint64_t)v2;
                v1 = v3;
            } else {
                v1 = v3;
            }
        }
    }
    if ((void *)&local_28 != a1) {
        v10 = a1->f0x8_32;
        if (v10 >= 1) {
            v11 = (uint32_t)v10 + (uint64_t)v3;
            if (v11 > (int32_t)v4) {
                *(uint32_u *)&local_20[4] = v11;
                if (v2 != NULL || v11 >= 1) {
                    v2 = (void *)sub_140324c10(v2, (uint32_t)(v11 << 2), 8) /* likely */;
                    local_28 = (uint64_t)v2;
                }
            }
            memcpy(v2 + ((int64_t)(int32_t)v3 << 2), a1->f0x0_64, (int64_t)(int32_t)a1->f0x8_32 << 2) /* likely */;
            v12 = a1->f0x8_32 + (uint32_t)v3;
            *(uint32_u *)local_20 = v12;
            v1 = v12;
        }
        a1->f0x8_32 = 0;
        v13 = a1->f0xc_32;
        if ((int32_t)v1 < 1) {
            if (v13 != 0) {
                a1->f0xc_32 = 0;
                v14 = a1->f0x0_64;
                if (v14 != 0) {
                    a1->f0x0_64 = sub_140324c10(v14, 0, 8) /* likely */;
                }
            }
        } else {
            if (v13 != (uint32_t)v1) {
                a1->f0xc_32 = v1;
                a1->f0x0_64 = sub_140324c10(a1->f0x0_64, (uint32_t)(v1 << 2), 8) /* likely */;
            }
            memcpy(a1->f0x0_64, v2, (int64_t)(int32_t)v1 << 2) /* likely */;
            a1->f0x8_32 = v1;
        }
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
