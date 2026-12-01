/* class_141bc2a78::vf79 @ 0x1404cc810
 * name: class_141bc2a78::vf79 (vtable); C name class_141bc2a78__vf79
 * 1398 bytes, 49 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cc85d (indirect)
 *   0x1404cc8a2 sub_140324c10
 *   0x1404cc90e sub_1402d7bd0
 *   0x1404cc930 sub_140324c10
 *   0x1404cc95b sub_1404fb520
 *   0x1404cc96c (indirect)
 *   0x1404cc99c sub_140398300
 *   0x1404cc9d8 sub_1403a6150
 *   0x1404cc9e6 (indirect)
 *   0x1404cc9fc (indirect)
 *   0x1404cca0a (indirect)
 *   0x1404cca20 sub_1403c4d50
 *   0x1404cca44 sub_140398300
 *   0x1404cca57 sub_140324820
 *   0x1404cca91 sub_1403a6150
 *   0x1404ccaa0 (indirect)
 *   0x1404ccaac (indirect)
 *   0x1404ccac2 sub_140324820
 *   0x1404ccad9 sub_140324820
 *   0x1404ccb03 (indirect)
 *   0x1404ccb2b (indirect)
 *   0x1404ccb51 (indirect)
 *   0x1404ccb65 (indirect)
 *   0x1404ccb74 (indirect)
 *   0x1404ccb88 (indirect)
 *   0x1404ccb97 (indirect)
 *   0x1404ccba6 (indirect)
 *   0x1404ccbb7 (indirect)
 *   0x1404ccbdb (indirect)
 *   0x1404ccbfe (indirect)
 *   0x1404ccc5c (indirect)
 *   0x1404ccc68 (indirect)
 *   0x1404ccc7f (indirect)
 *   0x1404cccbc sub_1404fb520
 *   0x1404cccd3 (indirect)
 *   0x1404cccfe (indirect)
 *   0x1404ccd0a (indirect)
 *   0x1404ccd15 (indirect)
 *   0x1404ccd4f sub_140324820
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141bb4b38 u"Weightmap%d"
 *   0x141bb4b50 u"LayerMask_%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bc2a78 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc2a78 vtable_141bc2a78 [code]
 * interface:
 *   signature: i32@rax class_141bc2a78__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc2a78; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32 */

struct s_1404cc810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cc810_32) == 32, "");

struct s_1404cc810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cc810_33) == 1736, "");

struct s_1404cc810_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cc810_34) == 8, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_1404cc810_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cc810_35) == 12, "");

struct s_1404cc810_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cc810_36) == 8, "");

// 0x1404cc810 class_141bc2a78__vf79 (1398 bytes)
// likely: the result (heuristic)
int32_t class_141bc2a78__vf79(struct class_141bc2a78 *this, void *a2)
{
    int32_t v1, v5, v7, v48, v55, v64;
    uint32_t v2, v16, v17, v18, v31, v52, v53;
    void *v3, *v4, *v9, *v10, *v12, *v13, *v22, *v27, *v35, *v40, *v49, *v56, *v57, *v59;
    uint64_t v6, v8, v11, v19, v20, v21, v23, v25, v26, v28, v29, v30, v32, v33, v34, v36, v37, v38, v39,
        v41, v42, v43, v44, v45, v46, v47, v50, v51, v54, v58, v60, v61, v62, v63;
    struct s_1404cc810_32 *v14;
    float v15;
    struct s_1404cc810_35 *v24;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint128_t local_90;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    local_e4 = 0;
    *(uint32_u *)shadow_1 = (uint32_t)VCALL(a2, 12)(a2, 0.0) /* likely */;
    local_f8 = 0;
    local_ec = 0;
    local_a8 = (uint64_t)&this->f0xc8_32;
    v1 = this->f0xc8_32;
    local_f0 = 0;
    if (v1 == 0) {
        v2 = 0;
        v3 = NULL;
    } else {
        local_ec = v1;
        if (v1 < 1) {
            v2 = v1;
            v3 = NULL;
        } else {
            v3 = (void *)sub_140324c10(0, (uint32_t)(v1 << 2), 8) /* likely */;
            local_f8 = (uint64_t)v3;
            v2 = local_ec;
        }
    }
    local_e8 = 0;
    if ((int32_t)this->f0xc8_32 < 1) {
        *(ptr_u *)shadow_3 = (void *)this + 200;
        v4 = (void *)this + 200;
        this = (struct class_141bc2a78 *)shadow_0;
    } else {
        local_100 = 0;
        local_c0 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = v5 + 1;
            local_f0 = v7;
            if (v7 > (int32_t)v2) {
                v8 = sub_1402d7bd0((uint32_t)v7, v2, 4);
                local_ec = v8;
                if (v3 != NULL || (int32_t)v8 >= 1) {
                    v3 = (void *)sub_140324c10(v3, (uint32_t)(v8 << 2), 8) /* likely */;
                    local_f8 = (uint64_t)v3;
                }
            }
            *(uint32_u *)(v3 + ((int64_t)v5 << 2)) = 0xffffffff;
            v9 = (void *)this->f0xc0_64;
            v10 = v9 + 72 + v6;
            if (*(uint64_u *)v10 == 0) {
                v11 = VCALL(a2, 12)(a2, 0.0) /* likely */;
            } else {
                v11 = sub_1404fb520(v10, a2);
            }
            *(uint32_u *)shadow_3 = v11;
            v12 = v9 + v6;
            v13 = v12 + 136;
            v14 = *(ptr_u *)v13;
            if (v14 == NULL) {
                v15 = *(float_u *)(v12 + 128);
                if (!(v15 > 0.0f)) {
                    v5 = v7;
                    goto continue_b32;
                }
                v16 = (uint32_t)VCALL(a2, 12)(a2, v15) /* likely */;
                local_108 = v16;
                v17 = v16;
            } else {
                v18 = v14->f0x1c_32;
                if (v18 == -1) {
                    v5 = v7;
                    goto continue_b32;
                }
                sub_140398300(&local_d0, u"Weightmap%d", v18) /* likely */;
                v19 = *(uint64_u *)(*(uint64_u *)a2 + 320);
                v20 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1728);
                v21 = ((fn_t)v19)(a2, *(uint64_u *)sub_1403a6150(local_a0, *(uint32_u *)local_c8 != 0 ? local_d0 : (uint64_t)&g_141a682c0, 1), v20) /* likely */;
                v22 = *(ptr_u *)a2;
                v23 = VTCALL(v22, 37)(a2, 1, 0, 0) /* likely */;
                local_108 = (uint32_t)VTCALL(v22, 38)(a2, (uint32_t)v21, (uint32_t)v23) /* likely */;
                v24 = (struct s_1404cc810_35 *)sub_1403c4d50(*(uint64_u *)v13, &local_b8);
                if (v24->f0x8_32 == 0) {
                    v25 = (uint64_t)&g_141a682c0;
                } else {
                    v25 = v24->f0x0_64;
                }
                sub_140398300(&local_e0, u"LayerMask_%s", v25) /* likely */;
                local_b0 = 0;
                v26 = local_b8;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                    local_b8 = 0;
                }
                v27 = *(ptr_u *)a2;
                v28 = *(uint64_u *)(v27 + 464);
                v29 = *(uint64_u *)(v27 + 72);
                local_90 = 0x3f800000;
                v30 = ((fn_t)v29)(a2, *(uint64_u *)sub_1403a6150(local_98, *(uint32_u *)local_d8 != 0 ? local_e0 : (uint64_t)&g_141a682c0, 1), &local_90) /* likely */;
                v31 = (uint32_t)((fn_t)v28)(a2, local_108, (uint32_t)v30) /* likely */;
                local_108 = v31;
                *(uint64_u *)local_d8 = 0;
                v32 = local_e0;
                if (v32 != 0) {
                    sub_140324820(v32) /* likely */;
                    local_e0 = 0;
                }
                *(uint64_u *)local_c8 = 0;
                v33 = local_d0;
                if (v33 != 0) {
                    sub_140324820(v33) /* likely */;
                    local_d0 = 0;
                }
                v17 = v31;
                v3 = (void *)local_f8;
            }
            if (v17 == -1) {
                v5 = v7;
                goto continue_b32;
            }
            if (*(uint8_t *)(v12 + 8) == 1) {
                v34 = VCALL(a2, 12)(a2, 0.0) /* likely */;
                if (*(uint32_u *)shadow_3 != (uint32_t)v34) {
                    local_e4 = 1;
                    v35 = *(ptr_u *)a2;
                    v36 = *(uint64_u *)(v35 + 528);
                    v37 = VTCALL(v35, 12)(a2, 1.0f) /* likely */;
                    v38 = *(uint64_u *)(*(uint64_u *)a2 + 96);
                    v39 = ((fn_t)v38)(a2, v38) /* likely */;
                    v40 = *(ptr_u *)a2;
                    v41 = VTCALL(v40, 12)(a2, 1.0f) /* likely */;
                    v42 = *(uint64_u *)(*(uint64_u *)a2 + 96);
                    v43 = ((fn_t)v42)(a2, v42) /* likely */;
                    v44 = VTCALL(v40, 63)(a2, (uint32_t)v43, (uint32_t)v41, local_108) /* likely */;
                    v45 = ((fn_t)v36)(a2, (uint32_t)VTCALL(v40, 54)(a2, (uint32_t)v44, *(uint32_u *)shadow_3) /* likely */, (uint32_t)v39, (uint32_t)v37) /* likely */;
                    v3 = (void *)local_f8;
                    *(uint32_u *)(v3 + local_100) = v45;
                    v46 = VCALL(a2, 54)(a2, *(uint32_u *)shadow_1, (uint32_t)v45) /* likely */;
                    v6 = local_c0;
                    v5 = local_f0;
                    *(uint32_u *)shadow_1 = v46;
                    goto continue_b32;
                }
            }
            *(uint32_u *)(v3 + local_100) = v17;
            v47 = VCALL(a2, 54)(a2, *(uint32_u *)shadow_1, v17) /* likely */;
            v5 = v7;
            *(uint32_u *)shadow_1 = v47;
        continue_b32:
            v48 = local_e8 + 1;
            local_e8 = v48;
            v6 = v6 + 144;
            local_c0 = v6;
            local_100 = local_100 + 4;
            this = (struct class_141bc2a78 *)shadow_0;
            v2 = local_ec;
        } while (v48 < *(int32_u *)local_a8);
        *(ptr_u *)shadow_3 = (void *)this + 200;
        v4 = (void *)this + 200;
    }
    v49 = *(ptr_u *)a2;
    v50 = VTCALL(v49, 12)(a2, 1.0f) /* likely */;
    *(uint32_u *)shadow_1 = (uint32_t)VTCALL(v49, 57)(a2, (uint32_t)v50, *(uint32_u *)shadow_1) /* likely */;
    v51 = *(uint64_u *)(*(uint64_u *)a2 + 96);
    v52 = (uint32_t)((fn_t)v51)(a2, v51) /* likely */;
    if ((int32_t)this->f0xc8_32 >= 1) {
        local_100 = 0;
        v53 = *(uint32_u *)shadow_1;
        v54 = 0;
        v55 = 0;
        do {
            v56 = (void *)this->f0xc0_64;
            if (*(uint32_u *)v3 == -1) goto continue_b44;
            v57 = v56 + 16 + v54;
            if (*(uint64_u *)v57 == 0) {
                VCALL(a2, 14)(a2, 0.0, 0.0, 0.0, /*out rax*/ &v58) /* likely */;
            } else {
                sub_1404fb520(v57, a2, /*out rax*/ &v58);
            }
            v59 = *(ptr_u *)a2;
            *(uint64_u *)shadow_1 = *(uint64_u *)(v59 + 432);
            v60 = *(uint64_u *)(v59 + 448);
            v61 = *(uint32_u *)v3;
            if (local_e4 != 0) {
                ((fn_t)v60)(a2, v53, v61, /*out rax*/ &v62) /* likely */;
                v61 = (uint32_t)v62;
            }
            v63 = ((fn_t)v60)(a2, (uint32_t)v58, v61) /* likely */;
            v52 = (uint32_t)((fn_t)*(uint64_u *)shadow_1)(a2, v52, (uint32_t)v63) /* likely */;
            v54 = local_100;
            v4 = *(ptr_u *)shadow_3;
            this = (struct class_141bc2a78 *)shadow_0;
        continue_b44:
            v64 = v55 + 1;
            v54 = v54 + 144;
            local_100 = v54;
            v3 = v3 + 4;
            v55 = v64;
        } while (v55 < *(int32_u *)v4);
        v3 = (void *)local_f8;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return v52;
}
