/* class_141b8ba20::vf69 @ 0x1404ff380
 * name: class_141b8ba20::vf69 (vtable); C name class_141b8ba20__vf69
 * 1400 bytes, 59 blocks, 405 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ff3bb (indirect)
 *   0x1404ff3c7 sub_1409b5e40
 *   0x1404ff3eb sub_1402d2f70
 *   0x1404ff406 sub_1402d7bd0
 *   0x1404ff424 sub_140324c10
 *   0x1404ff472 (indirect)
 *   0x1404ff47e sub_1409b5b80
 *   0x1404ff48e sub_1402d4220
 *   0x1404ff4ac sub_140324820
 *   0x1404ff4bd sub_140324820
 *   0x1404ff4d0 sub_140324820
 *   0x1404ff4e0 (indirect)
 *   0x1404ff510 sub_1402d7bd0
 *   0x1404ff52d sub_140324c10
 *   0x1404ff559 (indirect)
 *   0x1404ff586 sub_1402d7bd0
 *   0x1404ff5a3 sub_140324c10
 *   0x1404ff5da (indirect)
 *   0x1404ff60a sub_1402d7bd0
 *   0x1404ff627 sub_140324c10
 *   0x1404ff655 (indirect)
 *   0x1404ff685 sub_1402d7bd0
 *   0x1404ff6a2 sub_140324c10
 *   0x1404ff6db sub_1404e1cb0
 *   0x1404ff707 sub_140324c10
 *   0x1404ff735 sub_1404e1f20
 *   0x1404ff755 sub_1402d2f70
 *   0x1404ff770 sub_1402d7bd0
 *   0x1404ff792 sub_140324c10
 *   0x1404ff7af memcpy (import)
 *   0x1404ff7f9 sub_140324c10
 *   0x1404ff844 sub_1402d7bd0
 *   0x1404ff861 sub_140324c10
 *   0x1404ff87c memcpy (import)
 *   0x1404ff893 sub_140324820
 *   0x1404ff8a9 sub_140324820
 *   0x1404ff8be sub_140324820
 * structure: 28 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * class: class_141b8ba20 (slot 69, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 69 of 0x141b8ba20 vtable_141b8ba20 [code]
 *   slot 69 of 0x141b91380 vtable_141b91380 [code]
 *   slot 69 of 0x141d5f9a0 vtable_141d5f9a0 [code]
 * interface:
 *   signature: i64@rax class_141b8ba20__vf69(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ff380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff380_1) == 16, "");

struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_1404ff380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff380_32) == 12, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_1404e1cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404ff380_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff380_33) == 6, "");

struct s_1404ff380_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff380_34) == 12, "");

struct s_1404ff380_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff380_35) == 6, "");

// 0x1404ff380 class_141b8ba20__vf69 (1400 bytes)
// likely: the result (heuristic)
struct s_1404ff380_1 *class_141b8ba20__vf69(struct class_141b8ba20 *this, struct s_1404ff380_1 *a2)
{
    uint64_t v1, v8, v10, v11, v12, v13, v17, v18, v19, v23, v24, v25, v29, v30, v31, v35, v36, v37, v45,
        v49, v57, v58, v59, v60;
    struct s_1404ff380_32 *v2;
    int32_t v3, v5, v6, v14, v15, v16, v20, v21, v22, v26, v27, v28, v32, v33, v34, v47, v48, v50, v53,
        v55, v56, v61;
    uint32_t v4, v38, v39, v42, v44, v46, v51, v52;
    void *v7, *v9;
    struct s_1404ff380_33 *v40;
    struct s_1404ff380_34 *v41;
    struct s_1404ff380_35 *v43;
    bool v54;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_98 = 0;
    v1 = this->vt->vf61__purecall(this) /* likely */;
    v2 = (struct s_1404ff380_32 *)sub_1409b5e40(&local_50, (uint32_t)v1);
    v3 = v2->f0x8_32;
    v4 = (int32_t)-(int32_t)(v3 != 0) + 3;
    sub_1402d2f70(&local_90, v2, v4);
    v5 = *(uint32_u *)local_88 + v4;
    *(uint32_u *)local_88 = v5;
    v6 = *(uint32_u *)&local_88[4];
    if (v5 <= v6) {
        v7 = (void *)local_90;
    } else {
        v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 2);
        *(uint32_u *)&local_88[4] = v8;
        v7 = (void *)local_90;
        if (v7 != NULL || (int32_t)v8 >= 1) {
            v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 1), 8) /* likely */;
            local_90 = (uint64_t)v7;
        }
    }
    v9 = v7 + ((int64_t)(v3 == 0 ? v3 : v3 - 1) << 1);
    *(uint32_u *)v9 = 0x20002c;
    *(uint16_u *)(v9 + 4) = 0;
    v10 = local_90;
    local_40 = v10;
    *(uint32_u *)local_38 = *(uint32_u *)local_88;
    *(uint32_u *)&local_38[4] = *(uint32_u *)&local_88[4];
    local_98 = 4;
    v11 = this->vt->vf60__purecall(this) /* likely */;
    sub_1402d4220(&local_40, a2, sub_1409b5b80(&local_60, (uint32_t)v11));
    local_98 = 5;
    local_58 = 0;
    v12 = local_60;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_60 = 0;
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    local_48 = 0;
    v13 = local_50;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_50 = 0;
    }
    if ((uint32_t)this->vt->vf21__purecall(this) /* likely */ != 0) {
        v14 = a2->f0x8_32;
        v15 = -(int32_t)(v14 != 0) + (v14 + 16);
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
        *(uint64_u *)v19 = 0x7000530020002c;
        *(uint64_u *)((void *)v19 + 8) = 0x61006900630065;
        *(uint64_u *)(v19 + 16) = 0x67006e0045006c;
        *(uint64_u *)((void *)(v19 + 16) + 8) = 0x65006e0069;
    }
    if ((uint32_t)this->vt->vf7__purecall(this) /* likely */ != 0) {
        v20 = a2->f0x8_32;
        v21 = -(int32_t)(v20 != 0) + (v20 + 11);
        a2->f0x8_32 = v21;
        v22 = a2->f0xc_32;
        if (v21 > v22) {
            v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 2);
            a2->f0xc_32 = v23;
            v24 = a2->f0x0_64;
            if (v24 != 0 || (int32_t)v23 >= 1) {
                a2->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 << 1), 8) /* likely */;
            }
        }
        v25 = a2->f0x0_64 + ((int64_t)(v20 == 0 ? v20 : v20 - 1) << 1);
        *(uint64_u *)v25 = 0x7700540020002c;
        *(uint64_u *)((void *)v25 + 8) = 0x6400690053006f;
        *(uint32_u *)(v25 + 16) = 0x640065;
        *(uint16_u *)(v25 + 20) = 0;
    }
    if ((uint32_t)this->vt->vf52__purecall(this) /* likely */ != 0) {
        v26 = a2->f0x8_32;
        v27 = -(int32_t)(v26 != 0) + (v26 + 9);
        a2->f0x8_32 = v27;
        v28 = a2->f0xc_32;
        if (v27 > v28) {
            v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 2);
            a2->f0xc_32 = v29;
            v30 = a2->f0x0_64;
            if (v30 != 0 || (int32_t)v29 >= 1) {
                a2->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 << 1), 8) /* likely */;
            }
        }
        v31 = a2->f0x0_64 + ((int64_t)(v26 == 0 ? v26 : v26 - 1) << 1);
        *(uint64_u *)v31 = 0x61004d0020002c;
        *(uint64_u *)((void *)v31 + 8) = 0x640065006b0073;
        *(uint16_u *)(v31 + 16) = 0;
    }
    if ((uint32_t)this->vt->vf18__purecall(this) /* likely */ != 0) {
        v32 = a2->f0x8_32;
        v33 = -(int32_t)(v32 != 0) + (v32 + 12);
        a2->f0x8_32 = v33;
        v34 = a2->f0xc_32;
        if (v33 > v34) {
            v35 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 2);
            a2->f0xc_32 = v35;
            v36 = a2->f0x0_64;
            if (v36 != 0 || (int32_t)v35 >= 1) {
                a2->f0x0_64 = sub_140324c10(v36, (uint32_t)(v35 << 1), 8) /* likely */;
            }
        }
        v37 = a2->f0x0_64 + ((int64_t)(v32 == 0 ? v32 : v32 - 1) << 1);
        *(uint64_u *)v37 = 0x6900440020002c;
        *(uint64_u *)((void *)v37 + 8) = 0x72006f00740073;
        *(uint64_u *)(v37 + 16) = 0x6400650074;
    }
    v38 = 0;
    v39 = 5;
    do {
        if ((uint32_t)sub_1404e1cb0(this->f0xe8_64, v38) == 0) goto continue_b57;
        local_70 = 0;
        *(uint32_u *)local_68 = 3;
        *(uint32_u *)&local_68[4] = 3;
        v40 = (struct s_1404ff380_33 *)sub_140324c10(0, 6, 8) /* likely */;
        local_70 = (uint64_t)v40;
        v40->f0x0_32 = 0x20002c;
        v40->f0x4_16 = 0;
        v41 = (struct s_1404ff380_34 *)sub_1404e1f20(this->f0xe8_64, &local_40, v38);
        v42 = v41->f0x8_32;
        if (v42 == 0) {
            local_80 = 0;
            *(uint32_u *)local_78 = 3;
            *(uint32_u *)&local_78[4] = 3;
            v43 = (struct s_1404ff380_35 *)sub_140324c10(0, 6, 8) /* likely */;
            local_80 = (uint64_t)v43;
            v43->f0x0_32 = v40->f0x0_32;
            v43->f0x4_16 = v40->f0x4_16;
            v44 = v39 | 2;
            local_98 = v44;
            v45 = 3;
            v39 = v44;
        } else {
            v46 = v42 - 1;
            sub_1402d2f70(&local_90, &local_70, v46);
            v47 = *(uint32_u *)local_88 + v46;
            *(uint32_u *)local_88 = v47;
            v48 = *(uint32_u *)&local_88[4];
            if (v47 <= v48) {
                v49 = local_90;
            } else {
                v50 = (uint32_t)sub_1402d7bd0((uint32_t)v47, (uint32_t)v48, 2);
                *(uint32_u *)&local_88[4] = v50;
                v49 = local_90;
                if (v49 != 0 || v50 >= 1) {
                    v49 = sub_140324c10(v49, (uint32_t)(v50 << 1), 8) /* likely */;
                    local_90 = v49;
                }
            }
            memcpy(v49 + 4, v41->f0x0_64, (int64_t)(int32_t)v41->f0x8_32 << 1) /* likely */;
            v43 = (struct s_1404ff380_35 *)local_90;
            local_80 = (uint64_t)v43;
            local_90 = 0;
            v51 = *(uint32_u *)local_88;
            *(uint32_u *)local_78 = v51;
            *(uint32_u *)&local_78[4] = *(uint32_u *)&local_88[4];
            v52 = v39 | 2;
            local_98 = v52;
            *(uint64_u *)local_88 = 0;
            v45 = v51;
            v39 = v52;
        }
        if ((uint32_t)v45 != 0) {
            v53 = a2->f0x8_32;
            v54 = v53 == 0;
            v55 = v53 + (v54 ? (uint32_t)v45 : (uint32_t)(v45 - 1));
            a2->f0x8_32 = v55;
            v56 = a2->f0xc_32;
            if (v55 > v56) {
                v57 = sub_1402d7bd0((uint32_t)v55, (uint32_t)v56, 2);
                a2->f0xc_32 = v57;
                v58 = a2->f0x0_64;
                if (v58 != 0 || (int32_t)v57 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v58, (uint32_t)(v57 << 1), 8) /* likely */;
                }
            }
            v59 = v54 ? v53 : v53 - 1;
            memcpy(a2->f0x0_64 + (v59 << 1), v43, (int64_t)(int32_t)v45 << 1, v59) /* likely */;
            v39 = local_98;
        }
        *(uint64_u *)local_78 = 0;
        if (v43 != NULL) {
            sub_140324820(v43) /* likely */;
            local_80 = 0;
        }
        *(uint64_u *)local_38 = 0;
        v60 = local_40;
        if (v60 != 0) {
            sub_140324820(v60) /* likely */;
            local_40 = 0;
        }
        *(uint64_u *)local_68 = 0;
        if (v40 != NULL) {
            sub_140324820(v40) /* likely */;
            local_70 = 0;
        }
    continue_b57:
        v61 = v38 + 1;
        v38 = v61;
    } while ((int32_t)v38 < 23);
    return a2;
}
