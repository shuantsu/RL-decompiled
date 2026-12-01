/* class_141b9c588::vf40 @ 0x140478230
 * name: class_141b9c588::vf40 (vtable); C name class_141b9c588__vf40
 * 1551 bytes, 79 blocks, 434 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0e90
 * calls:
 *   0x140478289 sub_1403ad960
 *   0x1404782a9 sub_140324820
 *   0x1404782d6 sub_140324820
 *   0x1404782fc sub_140324c10
 *   0x140478320 memcpy (import)
 *   0x140478356 sub_140324c10
 *   0x1404783a7 sub_1402d7bd0
 *   0x1404783c3 sub_140324c10
 *   0x1404783eb sub_140324820
 *   0x140478420 sub_140324c10
 *   0x140478441 memcpy (import)
 *   0x14047844c sub_1403ab2f0
 *   0x140478485 sub_1402d7bd0
 *   0x1404784a2 sub_140324c10
 *   0x1404784c1 memcpy (import)
 *   0x1404784d8 sub_140324820
 *   0x140478506 sub_140324c10
 *   0x140478566 sub_1402d7bd0
 *   0x140478586 sub_140324c10
 *   0x1404785b7 sub_140324820
 *   0x1404785ec sub_1402d7bd0
 *   0x140478609 sub_140324c10
 *   0x140478685 sub_140afc070
 *   0x140478691 sub_140afe170
 *   0x1404786e5 sub_140324c10
 *   0x140478724 sub_1402d7bd0
 *   0x140478744 sub_140324c10
 *   0x140478766 sub_140324820
 *   0x140478776 sub_1403ab2f0
 *   0x1404787b4 sub_1402d7bd0
 *   0x1404787d0 sub_140324c10
 *   0x1404787f0 memcpy (import)
 *   0x140478803 sub_140324820
 * structure: 36 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141b94b08 u"No_SharedParticleSystem_set!"
 * globals:
 *   0x142508d60 g_142508d60 read|write 8
 * class: class_141b9c588 (slot 40, overrides class_141b9c288::vf40) [likely]
 * vtable slots:
 *   slot 40 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: i64@rax class_141b9c588__vf40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140478230_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478230_1) == 16, "");

struct class_141b9c588; /* likely: a class, its layout is in types.h; fields used here: f0x178_64, f0x180_64 */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140478230_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478230_32) == 6, "");

struct s_140478230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478230_33) == 384, "");

struct s_140478230_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478230_34) == 6, "");

struct s_140478230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478230_35) == 188, "");

struct s_140478230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140478230_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478230_36) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140478230_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140478230_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478230_37) == 136, "");

// 0x140478230 class_141b9c588__vf40 (1551 bytes)
// likely: the result (heuristic)
struct s_140478230_1 *class_141b9c588__vf40(struct class_141b9c588 *this, struct s_140478230_1 *a2)
{
    struct s_1403ad810_0 *v1;
    uint64_t v2, v5, v6, v11, v12, v13, v17, v18, v19, v23, v26, v27, v28, v30, v31, v38, v39, v40, v42,
        v51, v52, v61, v62, v63;
    int32_t v3, v9, v10, v14, v15, v16, v21, v25, v32, v34, v36, v37, v43, v48, v49, v50, v55, v57, v59,
        v60, v64;
    uint32_t v4, v8, v24, v33, v53, v54;
    struct s_140478230_34 *v7;
    struct s_140478230_32 *v20;
    bool v22, v35, v56;
    void *v29, *v45, *v47, *v58;
    struct s_140478230_35 *v41;
    struct s_140478230_36 *v44;
    struct s_140478230_37 *v46;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    local_78 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a2->f0xc_32 = 0;
    local_78 = 1;
    v1 = (struct s_1403ad810_0 *)this->f0x180_64;
    if (v1 == NULL) {
        a2->f0xc_32 = 29;
        a2->f0x8_32 = 29;
        v2 = sub_140324c10(0, 58, 8) /* likely */;
        a2->f0x0_64 = v2;
        v3 = a2->f0x8_32;
        if (v3 == 0) {
            v4 = 1;
        } else {
            memcpy(v2, u"No_SharedParticleSystem_set!", (int64_t)v3 << 1) /* likely */;
            v4 = 1;
        }
    } else {
        sub_1403ad960(v1, &local_60, 0);
        local_78 = 5;
        if ((void *)a2 == &local_60) {
            v5 = local_60;
        } else {
            v6 = a2->f0x0_64;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
            a2->f0x0_64 = local_60;
            local_60 = 0;
            a2->f0x8_32 = *(uint32_u *)local_58;
            a2->f0xc_32 = *(uint32_u *)&local_58[4];
            v5 = 0;
        }
        *(uint64_u *)local_58 = 0;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        v4 = 5;
    }
    local_50 = 0;
    if (this->f0x178_64 == 0) {
        *(uint32_u *)local_48 = 3;
        *(uint32_u *)&local_48[4] = 3;
        v7 = (struct s_140478230_34 *)sub_140324c10(0, 6, 8) /* likely */;
        local_50 = (uint64_t)v7;
        v7->f0x0_32 = 0x5f005f;
        v7->f0x4_16 = 0;
        v8 = a2->f0x8_32;
        *(uint32_u *)shadow_2 = v8 == 0 ? v8 : v8 - 1;
        v9 = -(int32_t)(v8 != 0) + (v8 + 3);
        a2->f0x8_32 = v9;
        v10 = a2->f0xc_32;
        if (v9 > v10) {
            v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 2);
            a2->f0xc_32 = v11;
            v12 = a2->f0x0_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 1), 8) /* likely */;
            }
        }
        v13 = a2->f0x0_64 + ((int64_t)*(int32_u *)shadow_2 << 1);
        *(uint32_u *)v13 = v7->f0x0_32;
        *(uint16_u *)(v13 + 4) = v7->f0x4_16;
        *(ptr_u *)shadow_2 = (void *)a2 + 12;
        if (v7 != NULL) {
            sub_140324820(v7) /* likely */;
            *(ptr_u *)shadow_2 = (void *)a2 + 12;
        }
        v14 = a2->f0x8_32;
        v15 = -(int32_t)(v14 != 0) + (v14 + 25);
        a2->f0x8_32 = v15;
        v16 = a2->f0xc_32;
        if (v15 > v16) {
            v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 2);
            a2->f0xc_32 = v17;
            v18 = a2->f0x0_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a2->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
            }
        }
        v19 = a2->f0x0_64 + ((int64_t)(v14 == 0 ? v14 : v14 - 1) << 1);
        *(uint64_u *)v19 = 0x53005f006f004e;
        *(uint64_u *)((void *)v19 + 8) = 0x65007200610068;
        *(uint64_u *)(v19 + 16) = 0x73006e00490064;
        *(uint64_u *)((void *)(v19 + 16) + 8) = 0x61006700690074;
        *(uint64_u *)(v19 + 32) = 0x5f0072006f0074;
        *(uint64_u *)((void *)(v19 + 32) + 8) = 0x21007400650073;
        *(uint16_u *)(v19 + 48) = 0;
    } else {
        *(uint32_u *)local_48 = 3;
        *(uint32_u *)&local_48[4] = 3;
        v20 = (struct s_140478230_32 *)sub_140324c10(0, 6, 8) /* likely */;
        local_50 = (uint64_t)v20;
        v20->f0x0_32 = 0x5f005f;
        v20->f0x4_16 = 0;
        v21 = a2->f0x8_32;
        v22 = v21 == 0;
        if (v22) {
            v23 = 3;
        } else {
            v23 = 2;
        }
        v24 = (uint32_t)v21 + v23;
        a2->f0x8_32 = v24;
        v25 = a2->f0xc_32;
        if ((int32_t)v24 > v25) {
            v26 = sub_1402d7bd0(v24, (uint32_t)v25, 2);
            a2->f0xc_32 = v26;
            v27 = a2->f0x0_64;
            if (v27 != 0 || (int32_t)v26 >= 1) {
                a2->f0x0_64 = sub_140324c10(v27, (uint32_t)(v26 << 1), 8) /* likely */;
            }
        }
        v28 = a2->f0x0_64 + ((int64_t)(v22 ? v21 : v21 - 1) << 1);
        *(uint32_u *)v28 = v20->f0x0_32;
        *(uint16_u *)(v28 + 4) = v20->f0x4_16;
        if (v20 != NULL) {
            sub_140324820(v20) /* likely */;
        }
        v29 = *(ptr_u *)(shadow_0 + 376);
        if (v29 != NULL) {
            sub_1403ab2f0(v29, &local_70);
            v30 = *(uint32_u *)local_68;
        } else {
            local_70 = 0;
            *(uint32_u *)local_68 = 5;
            *(uint32_u *)&local_68[4] = 5;
            v31 = sub_140324c10(v29, 10, 8) /* likely */;
            local_70 = v31;
            v32 = *(uint32_u *)local_68;
            if (v32 == 0) {
                v30 = v32;
            } else {
                memcpy(v31, u"None", (int64_t)v32 << 1) /* likely */;
                v30 = *(uint32_u *)local_68;
            }
        }
        v33 = v4 | 8;
        local_78 = v33;
        if ((uint32_t)v30 != 0) {
            v34 = a2->f0x8_32;
            v35 = v34 == 0;
            v36 = v34 + (v35 ? (uint32_t)v30 : (uint32_t)(v30 - 1));
            a2->f0x8_32 = v36;
            v37 = a2->f0xc_32;
            if (v36 > v37) {
                v38 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 2);
                a2->f0xc_32 = v38;
                v39 = a2->f0x0_64;
                if (v39 != 0 || (int32_t)v38 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v39, (uint32_t)(v38 << 1), 8) /* likely */;
                }
                v30 = *(uint32_u *)local_68;
            }
            memcpy(a2->f0x0_64 + ((int64_t)(v35 ? v34 : v34 - 1) << 1), local_70, (int64_t)(int32_t)v30 << 1) /* likely */;
        }
        *(uint64_u *)local_68 = 0;
        v40 = local_70;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
        }
        *(ptr_u *)shadow_2 = (void *)a2 + 12;
        v4 = v33;
    }
    v41 = (struct s_140478230_35 *)shadow_0;
    if ((int32_t)v41->f0xb8_32 < 1) {
        return a2;
    }
    v42 = 0;
    v43 = 0;
    do {
        v44 = *(ptr_u *)(v41->f0xb0_64 + v42);
        if (v44 == NULL) goto continue_b74;
        if (*(uint64_u *)&g_142508d60 == 0) {
            *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
            sub_140afe170();
        }
        v45 = *(ptr_u *)&g_142508d60;
        if (v45 != NULL) {
            v46 = (struct s_140478230_37 *)v44->f0x50_64;
            if (v46 == NULL) goto continue_b74;
            while (v46 != v45) {
                v46 = (struct s_140478230_37 *)v46->f0x80_64;
                if (v46 == NULL) goto continue_b74;
            }
        }
        local_50 = 0;
        *(uint32_u *)local_48 = 2;
        *(uint32_u *)&local_48[4] = 2;
        v47 = (void *)sub_140324c10(0, 4, 8) /* likely */;
        local_50 = (uint64_t)v47;
        *(uint32_u *)v47 = 95;
        v48 = a2->f0x8_32;
        v49 = -(int32_t)(v48 != 0) + (v48 + 2);
        a2->f0x8_32 = v49;
        v50 = *(uint32_u *)*(uint64_u *)shadow_2;
        if (v49 > v50) {
            v51 = sub_1402d7bd0((uint32_t)v49, (uint32_t)v50, 2);
            *(uint32_u *)*(uint64_u *)shadow_2 = v51;
            v52 = a2->f0x0_64;
            if (v52 != 0 || (int32_t)v51 >= 1) {
                a2->f0x0_64 = sub_140324c10(v52, (uint32_t)(v51 << 1), 8) /* likely */;
            }
        }
        *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v48 == 0 ? v48 : v48 - 1) << 1)) = *(uint32_u *)v47;
        *(uint64_u *)local_48 = 0;
        if (v47 != NULL) {
            sub_140324820(v47) /* likely */;
            local_50 = 0;
        }
        sub_1403ab2f0(v44, &local_70);
        v53 = v4 | 2;
        local_78 = v53;
        v54 = *(uint32_u *)local_68;
        if (v54 != 0) {
            v55 = a2->f0x8_32;
            v56 = v55 == 0;
            v57 = v55 + (v56 ? v54 : v54 - 1);
            a2->f0x8_32 = v57;
            v58 = *(ptr_u *)shadow_2;
            v59 = *(uint32_u *)v58;
            if (v57 <= v59) {
                v60 = v54;
            } else {
                v61 = sub_1402d7bd0((uint32_t)v57, (uint32_t)v59, 2);
                *(uint32_u *)v58 = v61;
                v62 = a2->f0x0_64;
                if (v62 != 0 || (int32_t)v61 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v62, (uint32_t)(v61 << 1), 8) /* likely */;
                }
                v60 = *(uint32_u *)local_68;
            }
            memcpy(a2->f0x0_64 + ((int64_t)(v56 ? v55 : v55 - 1) << 1), local_70, (int64_t)v60 << 1) /* likely */;
        }
        *(uint64_u *)local_68 = 0;
        v63 = local_70;
        if (v63 == 0) {
            v4 = v53;
        } else {
            sub_140324820(v63) /* likely */;
            local_70 = 0;
            v4 = v53;
        }
    continue_b74:
        v64 = v43 + 1;
        v41 = (struct s_140478230_35 *)shadow_0;
        v42 = v42 + 8;
        v43 = v64;
    } while (v43 < (int32_t)v41->f0xb8_32);
    return a2;
}
