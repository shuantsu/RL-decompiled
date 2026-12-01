/* sub_140efbad0 @ 0x140efbad0
 * 772 bytes, 36 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efbc1b sub_140324c10
 *   0x140efbc36 memcpy (import)
 *   0x140efbc60 sub_140f57cb0
 *   0x140efbca7 memmove (import)
 *   0x140efbcbd sub_1402d7bd0
 *   0x140efbce7 sub_140324c10
 *   0x140efbd59 sub_140324c10
 *   0x140efbd76 memcpy (import)
 *   0x140efbd98 sub_140301160
 *   0x140efbda6 sub_140324820
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140efbad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efbad0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140efbad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efbad0_1) == 140, "");

struct s_140efbad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1504];
    uint64_t f0x5e0_64; /* pointer */
    uint8_t _pad_0x5e8[56];
    uint64_t f0x620_64;
    uint32_t f0x628_32;
    uint8_t _pad_0x62c[4];
    uint64_t f0x630_64;
    uint32_t f0x638_32;
    uint32_t f0x63c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efbad0_0) == 1600, "");

struct s_140f57cb0_1; /* likely: accessed elsewhere (types.h) */

// 0x140efbad0 sub_140efbad0 (772 bytes)
// likely: the result (heuristic)
int32_t sub_140efbad0(struct s_140efbad0_0 *a1, struct s_140efbad0_1 *a2)
{
    int32_t v1, v2, v13, v22, v23, v29, v31;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11, v16, v19, v20, v26, v27, v30;
    uint64_t v10, v15, v21, v28, v32;
    void *v12, *v14, *v18, *v24;
    int64_t v17;
    struct s_140f57cb0_1 *v25;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return 0xffffffff;
    }
    v1 = a2->f0x88_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = a1->f0x628_32;
    if (v2 != 0) {
        v3 = ((uint32_t)(uint64_t)a2 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)a2);
        v4 = -((uint32_t)(uint64_t)a2 + v3) ^ (v3 >> 13);
        v5 = ((uint32_t)(uint64_t)a2 - v4 - v3) ^ (v4 >> 12);
        v6 = (v3 - v5 - v4) ^ (v5 << 16);
        v7 = (v4 - v6 - v5) ^ (v6 >> 5);
        v8 = (v5 - v7 - v6) ^ (v7 >> 3);
        v9 = (v8 << 10) ^ (v6 - v8 - v7);
        v10 = a1->f0x620_64;
        v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 1560 : 0) | v10) + ((((int32_t)(v7 - v9 - v8) ^ ((uint64_t)v9 >> 15)) & ((int64_t)v2 - 1)) << 2));
        v12 = (void *)a1->f0x5e0_64;
        v13 = v11;
        while (v13 != -1) {
            v14 = v12 + (int64_t)v13 * 24;
            if (*(uint64_u *)v14 != (uint64_t)a2) goto continue_140efbbd4;
            v15 = v14 == NULL ? 0 : (uint64_t)v14 + 8;
            if (v15 == 0) break;
            return *(uint32_u *)v15;
        continue_140efbbd4:
            v16 = *(uint32_u *)(v14 + 16);
            v13 = v16;
        }
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((void *)&local_48 == &a2->f0x80_64) {
        v17 = 0;
        v18 = NULL;
        v19 = 0;
    } else {
        *(uint32_u *)local_40 = 0;
        *(uint32_u *)&local_40[4] = v1;
        v18 = (void *)sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
        local_48 = (uint64_t)v18;
        memcpy(v18, a2->f0x80_64, (int64_t)(int32_t)a2->f0x88_32 << 3) /* likely */;
        v20 = a2->f0x88_32;
        *(uint32_u *)local_40 = v20;
        v17 = v20;
        v19 = v1;
    }
    if ((int32_t)v17 >= 1) {
        v21 = 0;
        v22 = 0;
        v23 = 1;
        do {
            v24 = v18 + v21;
            v25 = *(ptr_u *)v24;
            if (v25 == NULL) {
                v26 = (uint32_t)v17 - v22;
                if (v26 != 1) {
                    memmove(v18 + ((int64_t)v22 << 3), v18 + ((int64_t)v23 << 3), (int64_t)(int32_t)(v26 - 1) << 3) /* likely */;
                }
                v27 = (uint32_t)v17 - 1;
                *(uint32_u *)local_40 = v27;
                v28 = sub_1402d7bd0(v27, v19, 8);
                if ((uint32_t)v28 != v19) {
                    v19 = v28;
                    *(uint32_u *)&local_40[4] = v28;
                    if (v18 != NULL || (int32_t)v28 >= 1) {
                        v18 = (void *)sub_140324c10(v18, (uint32_t)(v28 << 3), 8) /* likely */;
                        local_48 = (uint64_t)v18;
                    }
                }
                v22 = v22 - 1;
                v23 = v23 - 1;
                v21 = v21 - 8;
                v17 = v27;
            } else {
                *(uint64_u *)v24 = sub_140f57cb0(a1, v25);
            }
            v29 = v22 + 1;
            v21 = v21 + 8;
            v22 = v29;
            v23 = v23 + 1;
        } while (v22 < (int32_t)v17);
    }
    v30 = a1->f0x638_32;
    if ((void *)&a1->f0x630_64 != &local_48) {
        if ((int32_t)v17 >= 1) {
            v31 = v30 + (uint64_t)v17;
            if (v31 > (int32_t)a1->f0x63c_32) {
                a1->f0x63c_32 = v31;
                v32 = a1->f0x630_64;
                if (v32 != 0 || v31 >= 1) {
                    a1->f0x630_64 = sub_140324c10(v32, (uint32_t)(v31 << 3), 8) /* likely */;
                }
            }
            memcpy(a1->f0x630_64 + ((int64_t)(int32_t)a1->f0x638_32 << 3), v18, (int64_t)(int32_t)v17 << 3) /* likely */;
            a1->f0x638_32 = a1->f0x638_32 + (uint32_t)v17;
        }
    }
    local_38 = (uint64_t)a2;
    local_30 = v30;
    sub_140301160((void *)a1 + 1504, shadow_1, &local_38, 0);
    if (v18 != NULL) {
        sub_140324820(v18) /* likely */;
    }
    return v30;
}
