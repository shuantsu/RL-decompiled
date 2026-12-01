/* sub_14140f370 @ 0x14140f370
 * 1042 bytes, 75 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140f473 sub_1413b47a0
 *   0x14140f492 sub_1413b43e0
 *   0x14140f57f (indirect)
 *   0x14140f58c class_142015520::class_142015520
 *   0x14140f5a0 sub_14147af70
 *   0x14140f5b1 sub_14135f680
 *   0x14140f5bf sub_14135f700
 *   0x14140f5d0 sub_14135f700
 *   0x14140f64b sub_14135f680
 *   0x14140f677 (indirect)
 *   0x14140f684 class_142015520::class_142015520
 *   0x14140f698 sub_14135f680
 *   0x14140f6a6 sub_14135f700
 *   0x14140f6bd sub_141459d70
 *   0x14140f6ca sub_14135f700
 *   0x14140f71f (indirect)
 * structure: 35 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d798 slot 8, class_142016c80 slot 8
 * vtable slots:
 *   slot 8 of 0x14200d798 vtable_14200d798 [code]
 *   slot 8 of 0x142016c80 vtable_142016c80 [code]
 * interface:
 *   signature: void sub_14140f370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140f370_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f370_0) == 9, "");

struct s_14140f370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct class_3925 * */
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* pointer */
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t _pad_0x66[10];
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f370_1) == 132, "");

struct class_142015520; /* likely: a class, its layout is in types.h */

// 0x14140f370 sub_14140f370 (1042 bytes)
// likely: that there is no result (heuristic)
void sub_14140f370(struct s_14140f370_0 *a1, struct s_14140f370_1 *a2)
{
    uint8_t v1, v3, v8, v15, v22, v25, v31;
    uint64_t v2, v4, v5, v6, v9, v10, v27;
    uint32_t v7, v11, v14, v23;
    void *v12, *v13, *v16, *v18, *v28;
    uint16_t v17;
    struct class_142015520 *v19;
    struct class_142015520 *v20, *v21, *v24, *v26, *v30;
    struct class_142015520 *v29;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    local_40 = 0xffffffffffffffff;
    local_48 = (uint64_t)&a1->f0x8_8;
    local_38 = 0;
    local_30 = 0;
    v1 = a1->f0x8_8;
    local_30 = 0;
    v2 = (int8_t)v1 < 0 ? (uint32_t)9 : 1;
    local_38 = v2;
    v3 = *(uint8_t *)((void *)a1 + 8 + v2);
    v4 = v2 + 1;
    local_38 = v4;
    local_30 = 0;
    v5 = (uint64_t)&a1->f0x8_8 + v4;
    v6 = v2 + 3;
    v7 = ((uint32_t)*(uint8_t *)(v5 + 1) << 8) | *(uint8_t *)v5;
    local_38 = v6;
    a2->f0x4c_32 = v7;
    if ((v3 & 8) != 0) {
        a2->f0x62_16 = a2->f0x62_16 | 0x100;
        a2->f0x58_64 = (uint64_t)&a1->f0x8_8 + v6;
        do {
            local_30 = 0;
            v8 = *(uint8_t *)((void *)a1 + 8 + v6);
            v6 = v6 + 1;
            local_38 = v6;
        } while (v8 != 0);
    }
    if ((v1 & 2) == 0) {
        v9 = v7;
    } else {
        a2->f0x62_16 = a2->f0x62_16 | 2;
        local_30 = 0;
        v10 = (uint64_t)&a1->f0x8_8 + v6;
        v6 = v6 + 2;
        v11 = ((uint32_t)*(uint8_t *)(v10 + 1) << 8) | *(uint8_t *)v10;
        local_38 = v6;
        a2->f0x50_32 = v11;
        v9 = v11;
    }
    if ((v1 & 4) == 0) {
        v12 = (void *)a1 + 8;
    } else {
        a2->f0x62_16 = a2->f0x62_16 | 4;
        sub_1413b47a0(&local_48, (void *)a2 + 32);
        v6 = local_38;
        v12 = (void *)local_48;
        v9 = __clobbered_rdx;
    }
    if ((v1 & 8) != 0) {
        a2->f0x62_16 = a2->f0x62_16 | 8;
        sub_1413b43e0(&local_48, a2);
        v6 = local_38;
        v12 = (void *)local_48;
        v9 = __clobbered_rdx;
    }
    if ((v1 & 0x10) != 0) {
        a2->f0x62_16 = a2->f0x62_16 | 0x10;
        if (local_30 != 0) {
            v6 = v6 + 1;
            local_38 = v6;
        }
        local_30 = 0;
        v13 = v12 + v6;
        v6 = v6 + 2;
        v14 = ((uint32_t)*(uint8_t *)(v13 + 1) << 8) | *(uint8_t *)v13;
        local_38 = v6;
        a2->f0x48_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v14)) / 65535.0f;
        v9 = v14;
    }
    if ((v1 & 0x20) == 0) {
        a2->f0x78_64 = 0;
    } else {
        if (local_30 != 0) {
            v6 = v6 + 1;
            local_38 = v6;
        }
        a2->f0x78_64 = (uint64_t)&a1->f0x8_8 + v6;
        do {
            local_30 = 0;
            v15 = *(uint8_t *)(v12 + v6);
            v6 = v6 + 1;
            local_38 = v6;
        } while (v15 != 0);
    }
    if ((v1 & 0x40) != 0) {
        if (local_30 != 0) {
            v6 = v6 + 1;
            local_38 = v6;
        }
        local_30 = 0;
        v16 = v12 + v6;
        v6 = v6 + 2;
        v17 = ((uint16_t)*(uint8_t *)(v16 + 1) << 8) | *(uint8_t *)v16;
        local_38 = v6;
        a2->f0x60_16 = v17;
        a2->f0x62_16 = a2->f0x62_16 | 0x40;
    }
    if ((v3 & 1) != 0) {
        a2->f0x62_16 = a2->f0x62_16 | 0x20;
        v18 = *(ptr_u *)&g_14251f348;
        v19 = (struct class_142015520 *)VCALL(v18, 10)(v18, 48, 0, v12) /* likely */;
        if (v19 == NULL) {
            v20 = NULL;
        } else {
            v20 = (struct class_142015520 *)class_142015520__ctor(v19, 0);
        }
        if ((uint32_t)sub_14147af70(&local_48, v20) != 0) {
            if (v20 != NULL) {
                sub_14135f680(v20);
            }
            v21 = (struct class_142015520 *)a2->f0x40_64;
            if (v21 != NULL) {
                sub_14135f700(v21);
            }
            a2->f0x40_64 = (uint64_t)v20;
        }
        if (v20 != NULL) {
            sub_14135f700(v20);
        }
        v6 = local_38;
        v12 = (void *)local_48;
        v9 = __clobbered_rdx;
    }
    if ((v3 & 2) != 0) {
        a2->f0x62_16 = a2->f0x62_16 | 0x80;
        if (local_30 != 0) {
            v6 = v6 + 1;
            local_38 = v6;
        }
        local_30 = 0;
        v22 = *(uint8_t *)(v12 + v6);
        v6 = v6 + 1;
        local_38 = v6;
        v23 = (uint8_t)(v22 - 1) > 13 ? 1 : (uint32_t)v22;
        a2->f0x64_8 = v23;
        v9 = v23;
    }
    if ((v3 & 4) != 0) {
        if (local_30 != 0) {
            v6 = v6 + 1;
            local_38 = v6;
        }
        v24 = (struct class_142015520 *)a2->f0x40_64;
        local_30 = 0;
        v25 = *(uint8_t *)(v12 + v6);
        v6 = v6 + 1;
        local_38 = v6;
        if (v24 != NULL) {
            sub_14135f680(v24);
            v6 = local_38;
            v12 = (void *)local_48;
        }
        v26 = (struct class_142015520 *)a2->f0x40_64;
        if (v25 != 1) {
            if (v26 == NULL) goto L_b62;
            v27 = 0;
        } else {
            if (v26 == NULL) {
                v28 = *(ptr_u *)&g_14251f348;
                v29 = (struct class_142015520 *)VCALL(v28, 10)(v28, (uint32_t)((uint64_t)v26 + 48), 0, v12) /* likely */;
                if (v29 == NULL) {
                    v26 = NULL;
                } else {
                    v26 = (struct class_142015520 *)class_142015520__ctor(v29, 0);
                }
                if (v26 != NULL) {
                    sub_14135f680(v26);
                }
                v30 = (struct class_142015520 *)a2->f0x40_64;
                if (v30 != NULL) {
                    sub_14135f700(v30);
                }
                a2->f0x40_64 = (uint64_t)v26;
                v9 = __clobbered_rdx;
            }
            v27 = (v9 & 0xffffffffffffff00) | 1;
        }
        sub_141459d70(v26, v27);
        if (v26 != NULL) {
            sub_14135f700(v26);
        }
        v6 = local_38;
        v12 = (void *)local_48;
    L_b62:;
    }
    if ((v3 & 0x20) != 0) {
        if (local_30 != 0) {
            v6 = v6 + 1;
            local_38 = v6;
        }
        local_30 = 0;
        a2->f0x65_8 = *(uint8_t *)(v12 + v6);
        a2->f0x62_16 = a2->f0x62_16 | 0x200;
        local_38 = v6 + 1;
    }
    if ((int8_t)v1 > -1) {
        a2->f0x70_64 = 0;
    } else {
        VCALL(a1, 11)(a1, a2, &local_48, (void *)a1 + 8) /* likely */;
    }
    a2->f0x80_32 = 0;
    v31 = v1 & 1;
    if (((v1 >> 1) & 1) == 0) {
        a2->f0x80_32 = v31 != 0;
    } else if (v31 != 0) {
        a2->f0x80_32 = 2;
    }
    return;
}
