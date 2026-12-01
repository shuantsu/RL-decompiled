/* sub_14046e8b0 @ 0x14046e8b0
 * 668 bytes, 48 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046e8f5 sub_140338f40
 *   0x14046e901 sub_14033a0d0
 *   0x14046e918 sub_1403bd850
 *   0x14046e96c sub_1402d7bd0
 *   0x14046e994 sub_140324c10
 *   0x14046e9c4 wcsstr (import)
 *   0x14046ea3b sub_140324c10
 *   0x14046ea58 sub_140324e20
 *   0x14046ea77 sub_1403ad9a0
 *   0x14046ea83 sub_1403ae6f0
 *   0x14046ea9c sub_1403bd850
 *   0x14046eae8 sub_1402d7bd0
 *   0x14046eb10 sub_140324c10
 *   0x14046eb2f sub_140324820
 * structure: 24 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b95144 g_141b95144 arg
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_14046e8b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14046e8b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14046e8b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e8b0_1) == 12, "");

struct s_14046e8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046e8b0_0) == 240, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14046e8b0 sub_14046e8b0 (668 bytes)
// likely: the result (heuristic)
uint64_t sub_14046e8b0(struct s_14046e8b0_0 *a1, struct s_14046e8b0_1 *a2)
{
    void *v1, *v2, *v13, *v14, *v15, *v17, *v26;
    uint64_t v3, v4, v7, v9, v11, v22, v23, v24, v31, v32, v33;
    uint32_t v5;
    bool v6;
    int64_t v8;
    int32_t v10, v12, v16, v18, v19, v20, v21, v25, v27, v28, v29, v30;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    v2 = *(ptr_u *)&g_1423de378;
    if (v2 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v2 = *(ptr_u *)&g_1423de378;
    }
    v3 = sub_1403bd850(v2, 0, v1, 1);
    if (v3 == 0) {
        if (a2->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a2->f0x0_64;
        }
        v3 = wcsstr(v4, &g_141b95144) /* likely */;
        if (v3 == 0) {
            return v3;
        }
        v5 = a2->f0x8_32;
        v6 = v5 == 0;
        if (v6) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = a2->f0x0_64;
        }
        v8 = v3 - v7;
        if ((uint32_t)((uint64_t)v8 >> 1) == -1) {
            return v8 >> 1;
        }
        if (v6) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = a2->f0x0_64;
        }
        v10 = v6 ? 0 : v5 - 1;
        if ((int32_t)(uint32_t)((uint64_t)v8 >> 1) > -1) {
            v11 = (int32_t)(uint32_t)((uint64_t)v8 >> 1) < v10 ? (uint32_t)((uint64_t)v8 >> 1) : (uint32_t)v10;
        } else {
            v11 = 0;
        }
        v12 = (uint32_t)v11 == 0 ? 0 : (uint32_t)(v11 + 1);
        local_38 = 0;
        local_30 = v12;
        local_2c = v12;
        if (v12 < 1) {
            v13 = NULL;
            v14 = NULL;
        } else {
            v13 = (void *)sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
            local_38 = (uint64_t)v13;
            v14 = v13;
        }
        if (v12 != 0) {
            sub_140324e20(v13, v9, (uint32_t)v12) /* likely */;
        }
        v15 = *(ptr_u *)&g_142471e78;
        if (v15 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v15 = *(ptr_u *)&g_142471e78;
        }
        v3 = sub_1403bd850(v15, 0xffffffffffffffff, v12 != 0 ? (uint64_t)v14 : (uint64_t)&g_141a682c0, 0);
        if (v3 != 0) {
            v16 = a1->f0xe8_32;
            if (v16 >= 1) {
                v17 = (void *)a1->f0xe0_64;
                v18 = 0;
                do {
                    if (*(uint64_u *)v17 == v3) goto L_b45;
                    v19 = v18 + 1;
                    v17 = v17 + 8;
                    v18 = v19;
                } while (v18 < v16);
            }
            v20 = v16 + 1;
            a1->f0xe8_32 = v20;
            v21 = a1->f0xec_32;
            if (v20 > v21) {
                v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
                a1->f0xec_32 = v22;
                v23 = a1->f0xe0_64;
                if (v23 != 0 || (int32_t)v22 >= 1) {
                    a1->f0xe0_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                }
            }
            v24 = a1->f0xe0_64;
            *(uint64_u *)(v24 + ((int64_t)v16 << 3)) = v3;
            v3 = v24;
        }
    L_b45:
        if (v13 != NULL) {
            v3 = sub_140324820(v13) /* likely */;
        }
    } else {
        v25 = a1->f0xd8_32;
        if (v25 >= 1) {
            v26 = (void *)a1->f0xd0_64;
            v27 = 0;
            do {
                if (*(uint64_u *)v26 == v3) {
                    return v3;
                }
                v28 = v27 + 1;
                v26 = v26 + 8;
                v27 = v28;
            } while (v27 < v25);
        }
        v29 = v25 + 1;
        a1->f0xd8_32 = v29;
        v30 = a1->f0xdc_32;
        if (v29 > v30) {
            v31 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 8);
            a1->f0xdc_32 = v31;
            v32 = a1->f0xd0_64;
            if (v32 != 0 || (int32_t)v31 >= 1) {
                a1->f0xd0_64 = sub_140324c10(v32, (uint32_t)(v31 << 3), 8) /* likely */;
            }
        }
        v33 = a1->f0xd0_64;
        *(uint64_u *)(v33 + ((int64_t)v25 << 3)) = v3;
        v3 = v33;
    }
    return v3;
}
