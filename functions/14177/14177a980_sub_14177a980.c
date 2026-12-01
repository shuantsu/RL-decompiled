/* sub_14177a980 @ 0x14177a980
 * 859 bytes, 47 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbc80, unwind sub_1419fbca0, unwind sub_1419fbcc0
 * calls:
 *   0x14177a9d9 sub_141747170
 *   0x14177a9eb (indirect)
 *   0x14177aa20 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14177aa53 sub_141747170
 *   0x14177aa67 (indirect)
 *   0x14177aa9c void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14177ab65 sub_14177ad50
 *   0x14177ab8a sub_14177ae50
 *   0x14177aba1 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14177aba7 sub_141747170
 *   0x14177abb6 (indirect)
 *   0x14177ac13 sub_141778db0
 *   0x14177ac23 sub_141778de0
 *   0x14177acb6 sub_141778dd0
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14177a980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14177a8f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14177a980_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a980_1) == 36, "");

struct s_14177a980_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a980_0) == 16, "");

// 0x14177a980 sub_14177a980 (859 bytes)
// likely: the result (heuristic)
int8_t sub_14177a980(struct s_14177a980_0 *a1, struct s_14177a980_1 *a2)
{
    uint32_t v1, v16, v18, v21, v26, v38;
    uint64_t v2, v3, v6, v7, v10, v11, v12, v20, v22, v25, v27, v28, v33, v34, v36, v37;
    void *v4, *v5, *v8, *v9, *v13, *v15, *v17, *v19, *v23, *v24, *v29, *v30, *v31, *v32, *v35;
    bool v14;
    uint64_t local_a8;
    uint64_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint16_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    local_88 = 0xfffffffffffffffe;
    v1 = a2->f0x0_32;
    if (v1 == 0) {
        v2 = v1;
        return 0;
    }
    a1->f0x0_32 = v1;
    v3 = mulhi_u64((uint64_t)v1, 12) != 0 ? 0xffffffffffffffff : (uint64_t)v1 * 12;
    v4 = (void *)sub_141747170();
    v2 = VCALL(v4, 0)(v4, v3 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v3 + 8, 15) /* likely */;
    *(uint64_u *)shadow_1 = v2;
    if (v2 == 0) {
        v5 = NULL;
    } else {
        *(uint64_u *)v2 = v1;
        v5 = (void *)(v2 + 8);
        local_a8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(v5, 12, v1, sub_1402d4060, /*out rax*/ &v2);
    }
    a1->f0x8_64 = (uint64_t)v5;
    if (v5 == NULL) {
        return 0;
    }
    v6 = a1->f0x0_32 * 3;
    v7 = mulhi_u64(v6, 12) != 0 ? 0xffffffffffffffff : v6 * 12;
    v8 = (void *)sub_141747170();
    v2 = VCALL(v8, 0)(v8, v7 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v7 + 8, 1) /* likely */;
    *(uint64_u *)shadow_1 = v2;
    if (v2 == 0) {
        v9 = NULL;
    } else {
        *(uint64_u *)v2 = v6;
        v9 = (void *)(v2 + 8);
        local_a8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(v9, 12, v6, sub_1402d4060, /*out rax*/ &v2);
    }
    if (v9 == NULL) {
        return 0;
    }
    *(uint32_u *)shadow_1 = 0;
    if (a1->f0x0_32 == 0) {
        v10 = 0;
    } else {
        v11 = 2;
        v12 = 0;
        do {
            v13 = (void *)a2->f0x8_64;
            v14 = v13 == NULL;
            if (v14) {
                v15 = (void *)a2->f0x10_64;
                if (v15 == NULL) {
                    v16 = 0;
                } else {
                    v16 = *(uint16_u *)(v15 + ((uint64_t)(uint32_t)(v11 - 2) << 1));
                }
            } else {
                v16 = *(uint32_u *)(v13 + ((uint64_t)(uint32_t)(v11 - 2) << 2));
            }
            if (v14) {
                v17 = (void *)a2->f0x10_64;
                if (v17 == NULL) {
                    v18 = 1;
                } else {
                    v18 = *(uint16_u *)(v17 + ((uint64_t)(uint32_t)(v11 - 1) << 1));
                }
            } else {
                v18 = *(uint32_u *)(v13 + ((uint64_t)(uint32_t)(v11 - 1) << 2));
            }
            if (v14) {
                v19 = (void *)a2->f0x10_64;
                if (v19 == NULL) {
                    v20 = 2;
                } else {
                    v20 = *(uint16_u *)(v19 + ((uint64_t)(uint32_t)v11 << 1));
                }
            } else {
                v20 = *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v11 << 2));
            }
            sub_14177ad50(v16, v18, v20, v12, a1->f0x8_64, shadow_1, v9);
            v21 = (uint32_t)v12 + 1;
            v11 = (uint32_t)v11 + 3;
            v12 = v21;
        } while (v21 < a1->f0x0_32);
        v10 = *(uint32_u *)shadow_1;
    }
    v22 = sub_14177ae50(a1->f0x8_64, v10, v9, a2);
    v23 = v9 - 8;
    eh_vector_destructor_iterator(v9, 12, *(uint64_u *)v23, AK__TempAlloc__DumpTempAllocsToFile);
    v24 = (void *)sub_141747170();
    VCALL(v24, 3)(v24, v23) /* likely */;
    if ((uint8_t)v22 == 0) {
        return v22;
    }
    v25 = a2->f0x18_64;
    if (v25 == 0) {
        return v22;
    }
    local_40 = 1;
    local_58 = a2->f0x0_32;
    local_50 = a2->f0x8_64;
    local_48 = a2->f0x10_64;
    local_38 = v25;
    local_30 = a2->f0x20_32;
    sub_141778db0(local_80);
    if ((uint8_t)sub_141778de0(local_80, &local_58) == 0 || a1->f0x0_32 == 0) {
        sub_141778b20(local_80);
        return v22;
    }
    v26 = 0;
    do {
        v27 = (uint64_t)v26 * 12;
        v28 = local_70 + v27;
        v29 = (void *)a1->f0x8_64;
        if ((uint8_t)(*(uint32_u *)v28 >> 31) == 0) {
            v30 = v29 + v27;
            *(uint32_u *)v30 = *(uint32_u *)v30 & 0xdfffffff;
        } else {
            v31 = v29 + v27;
            *(uint32_u *)v31 = *(uint32_u *)v31 | 0x20000000;
        }
        v32 = (void *)a1->f0x8_64;
        if ((uint8_t)(*(uint32_u *)(v28 + 8) >> 31) == 0) {
            v33 = (uint64_t)v32 + v27 + 4;
            *(uint32_u *)v33 = *(uint32_u *)v33 & 0xdfffffff;
        } else {
            v34 = (uint64_t)v32 + v27 + 4;
            *(uint32_u *)v34 = *(uint32_u *)v34 | 0x20000000;
        }
        v35 = (void *)a1->f0x8_64;
        if ((uint8_t)(*(uint32_u *)(v28 + 4) >> 31) == 0) {
            v36 = (uint64_t)v35 + v27 + 8;
            *(uint32_u *)v36 = *(uint32_u *)v36 & 0xdfffffff;
        } else {
            v37 = (uint64_t)v35 + v27 + 8;
            *(uint32_u *)v37 = *(uint32_u *)v37 | 0x20000000;
        }
        v38 = v26 + 1;
        v26 = v38;
    } while (v26 < a1->f0x0_32);
    sub_141778b20(local_80);
    return v22;
}
