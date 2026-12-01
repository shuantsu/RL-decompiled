/* sub_1407ee190 @ 0x1407ee190
 * 820 bytes, 49 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ee1ef (indirect)
 *   0x1407ee208 (indirect)
 *   0x1407ee22f (indirect)
 *   0x1407ee248 (indirect)
 *   0x1407ee270 (indirect)
 *   0x1407ee289 (indirect)
 *   0x1407ee2bf (indirect)
 *   0x1407ee2db (indirect)
 *   0x1407ee30c sub_1402d7bd0
 *   0x1407ee32d sub_140324c10
 *   0x1407ee358 sub_1402d7bd0
 *   0x1407ee379 sub_140324c10
 *   0x1407ee3ac sub_1402d7bd0
 *   0x1407ee3cd sub_140324c10
 *   0x1407ee405 sub_1402d7bd0
 *   0x1407ee42d sub_140324c10
 *   0x1407ee469 sub_14043adc0
 *   0x1407ee4a5 sub_140324820
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c998a8 slot 24, class_141c99b78 slot 24, class_141ca1128 slot 24, class_141ca12a8 slot 24, class_141ca1420 slot 24
 * vtable slots:
 *   slot 24 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 24 of 0x141c99b78 vtable_141c99b78 [code]
 *   slot 24 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 24 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 24 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: void sub_1407ee190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ee190_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee190_1) == 84, "");

struct s_1407ee190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407ee190_32 * */
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[112];
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee190_0) == 140, "");

struct s_1407ee190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee190_32) == 760, "");

struct s_1407ee190_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee190_33) == 8, "");

// 0x1407ee190 sub_1407ee190 (820 bytes)
// likely: that there is no result (heuristic)
void sub_1407ee190(struct s_1407ee190_0 *a1, struct s_1407ee190_1 *a2)
{
    struct s_1407ee190_32 *v1;
    void *v2, *v9, *v14, *v19, *v21, *v24, *v27, *v30, *v33;
    uint64_t v3, v4, v5, v10, v15, v20, v22;
    int32_t v6, v7, v8, v11, v12, v13, v16, v17, v18, v25, v26, v28, v29, v31, v32, v34, v35;
    struct s_1407ee190_33 *v23;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_1407ee190_32 *)a1->f0x8_64;
    if (v1 == NULL || v1->f0x2f4_32 < 27) {
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        if (a2->f0x1c_32 == 0) {
            v2 = (void *)a1 + 136;
        } else {
            *(uint32_u *)local_20 = 1;
            v3 = sub_1402d7bd0(1, 0, 2);
            *(uint32_u *)&local_20[4] = v3;
            v4 = local_28;
            if (v4 != 0 || (int32_t)v3 >= 1) {
                v5 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
                local_28 = v5;
            } else {
                v5 = 0;
            }
            *(uint16_u *)v5 = a1->f0x14_16;
            v6 = *(uint32_u *)local_20;
            v7 = v6 + 1;
            *(uint32_u *)local_20 = v7;
            v8 = *(uint32_u *)&local_20[4];
            if (v7 <= v8) {
                v9 = (void *)local_28;
            } else {
                v10 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
                *(uint32_u *)&local_20[4] = v10;
                v9 = (void *)local_28;
                if (v9 != NULL || (int32_t)v10 >= 1) {
                    v9 = (void *)sub_140324c10(v9, (uint32_t)(v10 << 1), 8) /* likely */;
                    local_28 = (uint64_t)v9;
                }
            }
            *(uint16_u *)(v9 + ((int64_t)v6 << 1)) = a1->f0x16_16;
            v11 = *(uint32_u *)local_20;
            v12 = v11 + 1;
            *(uint32_u *)local_20 = v12;
            v13 = *(uint32_u *)&local_20[4];
            if (v12 <= v13) {
                v14 = (void *)local_28;
            } else {
                v15 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 2);
                *(uint32_u *)&local_20[4] = v15;
                v14 = (void *)local_28;
                if (v14 != NULL || (int32_t)v15 >= 1) {
                    v14 = (void *)sub_140324c10(v14, (uint32_t)(v15 << 1), 8) /* likely */;
                    local_28 = (uint64_t)v14;
                }
            }
            *(uint16_u *)(v14 + ((int64_t)v11 << 1)) = a1->f0x88_16;
            v16 = *(uint32_u *)local_20;
            v17 = v16 + 1;
            *(uint32_u *)local_20 = v17;
            v18 = *(uint32_u *)&local_20[4];
            if (v17 <= v18) {
                v19 = (void *)local_28;
                *(uint16_u *)(v19 + ((int64_t)v16 << 1)) = a1->f0x8a_16;
                v2 = (void *)a1 + 136;
            } else {
                v20 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 2);
                *(uint32_u *)&local_20[4] = v20;
                v21 = (void *)local_28;
                if (v21 != NULL || (int32_t)v20 >= 1) {
                    v22 = sub_140324c10(v21, (uint32_t)(v20 << 1), 8) /* likely */;
                    local_28 = v22;
                    *(uint16_u *)(v22 + ((int64_t)v16 << 1)) = a1->f0x8a_16;
                    v2 = (void *)a1 + 136;
                } else {
                    *(uint16_u *)(v21 + ((int64_t)v16 << 1)) = a1->f0x8a_16;
                    v2 = (void *)a1 + 136;
                }
            }
        }
        sub_14043adc0(a2, &local_28);
        v23 = (struct s_1407ee190_33 *)local_28;
        if (*(int32_u *)local_20 >= 1) {
            a1->f0x14_16 = v23->f0x0_16;
            a1->f0x16_16 = v23->f0x2_16;
            *(uint16_u *)v2 = v23->f0x4_16;
            a1->f0x8a_16 = v23->f0x6_16;
        }
        *(uint64_u *)local_20 = 0;
        if (v23 != NULL) {
            sub_140324820(v23) /* likely */;
        }
    } else {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 20, 2) /* likely */;
        } else {
            v24 = (void *)a1 + 21;
            v25 = 1;
            do {
                VCALL(a2, 1)(a2, v24, 1) /* likely */;
                v26 = v25 - 1;
                v24 = v24 - 1;
                v25 = v26;
            } while (v25 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 22, 2) /* likely */;
        } else {
            v27 = (void *)a1 + 23;
            v28 = 1;
            do {
                VCALL(a2, 1)(a2, v27, 1) /* likely */;
                v29 = v28 - 1;
                v27 = v27 - 1;
                v28 = v29;
            } while (v28 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 136, 2) /* likely */;
        } else {
            v30 = (void *)a1 + 137;
            v31 = 1;
            do {
                VCALL(a2, 1)(a2, v30, 1) /* likely */;
                v32 = v31 - 1;
                v30 = v30 - 1;
                v31 = v32;
            } while (v31 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 138, 2) /* likely */;
        } else {
            v33 = (void *)a1 + 139;
            v34 = 1;
            do {
                VCALL(a2, 1)(a2, v33, 1) /* likely */;
                v35 = v34 - 1;
                v33 = v33 - 1;
                v34 = v35;
            } while (v34 > -1);
        }
    }
    return;
}
