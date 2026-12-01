/* sub_1418d10d0 @ 0x1418d10d0
 * 1255 bytes, 20 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d1113 memset (import)
 *   0x1418d111e (indirect)
 *   0x1418d1135 (indirect)
 *   0x1418d1160 (indirect)
 *   0x1418d1190 (indirect)
 *   0x1418d11a7 (indirect)
 *   0x1418d11b4 (indirect)
 *   0x1418d11c1 (indirect)
 *   0x1418d11ce (indirect)
 *   0x1418d11db (indirect)
 *   0x1418d11f3 (indirect)
 *   0x1418d11fc (indirect)
 *   0x1418d120c (indirect)
 *   0x1418d1215 (indirect)
 *   0x1418d1224 (indirect)
 *   0x1418d1239 (indirect)
 *   0x1418d124c (indirect)
 *   0x1418d1278 (indirect)
 *   0x1418d1293 (indirect)
 *   0x1418d12c3 (indirect)
 *   0x1418d12d1 (indirect)
 *   0x1418d12e2 (indirect)
 *   0x1418d12f5 (indirect)
 *   0x1418d130b (indirect)
 *   0x1418d1319 (indirect)
 *   0x1418d132d (indirect)
 *   0x1418d133d (indirect)
 *   0x1418d1359 memset (import)
 *   0x1418d1369 (indirect)
 *   0x1418d13a3 (indirect)
 *   0x1418d13d1 (indirect)
 *   0x1418d140d (indirect)
 *   0x1418d145b (indirect)
 *   0x1418d1469 (indirect)
 *   0x1418d147a (indirect)
 *   0x1418d148b (indirect)
 *   0x1418d149e (indirect)
 *   0x1418d14c7 (indirect)
 *   0x1418d14d8 (indirect)
 *   0x1418d14e9 (indirect)
 *   0x1418d14fa (indirect)
 *   0x1418d150b (indirect)
 *   0x1418d151a (indirect)
 *   0x1418d1529 (indirect)
 *   0x1418d154a (indirect)
 *   0x1418d1566 sub_1417c2b00
 *   0x1418d1576 (indirect)
 *   0x1418d158f sub_1417c2b00
 * structure: 6 ifs, 1 switches, 0 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209ad88 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1418d10d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d10d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d10d0_3) == 24, "");

struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1418d10d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d10d0_32) == 12, "");

struct s_1418d10d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d10d0_33) == 16, "");

struct s_1418d10d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d10d0_34) == 16, "");

struct s_1418d10d0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d10d0_35) == 12, "");

struct s_1418d10d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d10d0_36) == 24, "");

struct s_1418d10d0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d10d0_37) == 16, "");

struct s_1418d10d0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d10d0_38) == 12, "");

struct s_1418d10d0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d10d0_39) == 16, "");

struct s_1418d10d0_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d10d0_40) == 12, "");

struct s_1418d10d0_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d10d0_41) == 12, "");

// 0x1418d10d0 sub_1418d10d0 (1255 bytes)
// likely: the result (heuristic)
int8_t sub_1418d10d0(struct class_14209ad88 *this, void *a2, void *a3, struct s_1418d10d0_3 *a4)
{
    uint64_t v1, v8, v10, v12, v14, v16, v21, v24, v26, v28, v30, v72, v74;
    void *v2, *v4, *v6, *v9, *v11, *v13, *v15, *v17, *v19, *v20, *v22, *v23, *v25, *v27, *v29, *v31, *v33,
        *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v43, *v45, *v47, *v50, *v52, *v54, *v56, *v58, *v61,
        *v63, *v65, *v67, *v69, *v71, *v73;
    struct s_1418d10d0_32 *v3;
    struct s_1418d10d0_33 *v5;
    uint32_t v7, v49, v60;
    uint128_t v18, v51, v53, v55, v57, v62, v64, v66, v68, v70;
    struct s_1418d10d0_34 *v32;
    struct s_1418d10d0_35 *v34;
    struct s_1418d10d0_37 *v42;
    struct s_1418d10d0_38 *v44;
    struct s_1418d10d0_39 *v46;
    struct s_1418d10d0_40 *v48;
    struct s_1418d10d0_41 *v59;
    uint8_t local_198[16];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_14c;
    uint32_t local_144;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint16_t local_b0;
    uint32_t local_ac;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint16_t local_88;
    uint16_t local_86;
    uint32_t local_84;
    uint32_t local_80;
    uint128_t local_7c;
    uint8_t local_68[8];
    uint8_t local_60[8];

    a4->f0x8_64 = (uint64_t)a3;
    a4->f0x0_64 = (uint64_t)a2;
    memset(&local_e8, 0, 224) /* likely */;
    v1 = VCALL(a2, 1)(a2) /* likely */;
    v2 = (void *)a4->f0x0_64;
    local_e8 = v1;
    local_d8 = 0;
    v3 = (struct s_1418d10d0_32 *)VCALL(v2, 13)(v2, local_198) /* likely */;
    v4 = (void *)a4->f0x0_64;
    local_a4 = v3->f0x0_32;
    local_a0 = v3->f0x4_32;
    local_9c = v3->f0x8_32;
    v5 = (struct s_1418d10d0_33 *)VCALL(v4, 14)(v4, local_198) /* likely */;
    v6 = (void *)a4->f0x0_64;
    local_98 = v5->f0x0_32;
    local_94 = v5->f0x4_32;
    local_90 = v5->f0x8_32;
    v7 = v5->f0xc_32;
    local_8c = v7;
    v8 = VCALL(v6, 19)(v6, v7) /* likely */;
    v9 = (void *)a4->f0x0_64;
    local_84 = (uint32_t)v8 | 0x4000;
    local_e0 = 0;
    v10 = VCALL(v9, 9)(v9) /* likely */;
    v11 = (void *)a4->f0x0_64;
    local_c8 = v10;
    v12 = VCALL(v11, 6)(v11) /* likely */;
    v13 = (void *)a4->f0x0_64;
    local_b8 = v12;
    v14 = VCALL(v13, 8)(v13) /* likely */;
    v15 = (void *)a4->f0x0_64;
    local_c0 = v14;
    v16 = VCALL(v15, 12)(v15) /* likely */;
    v17 = (void *)a4->f0x0_64;
    local_86 = v16;
    v18 = VCALL(v17, 23)(v17) /* likely */;
    v19 = (void *)a4->f0x0_64;
    local_80 = v18;
    *(uint32_u *)local_68 = 1;
    v20 = (void *)VCALL(v19, 9)(v19) /* likely */;
    v21 = VCALL(v20, 22)(v20) /* likely */;
    v22 = (void *)a4->f0x0_64;
    local_b0 = v21;
    v23 = (void *)VCALL(v22, 9)(v22) /* likely */;
    v24 = VCALL(v23, 97)(v23) /* likely */;
    v25 = (void *)a4->f0x0_64;
    local_ac = v24;
    v26 = VCALL(v25, 25)(v25) /* likely */;
    v27 = (void *)a4->f0x0_64;
    local_88 = v26;
    v28 = VCALL(v27, 27)(v27, local_198) /* likely */;
    v29 = (void *)a4->f0x0_64;
    local_7c = *(uint128_u *)v28;
    v30 = VCALL(v29, 1)(v29) /* likely */;
    if ((uint32_t)v30 > 9) {
        return 0;
    }
    v30 = (int32_t)v30;
    switch (v30) {
    case 0:
        v31 = (void *)a4->f0x0_64;
        v32 = (struct s_1418d10d0_34 *)VCALL(v31, 53)(v31, local_198) /* likely */;
        v33 = (void *)a4->f0x0_64;
        *(uint32_u *)&local_60[4] = v32->f0xc_32;
        v34 = (struct s_1418d10d0_35 *)VCALL(v33, 53)(v33, local_198) /* likely */;
        goto L_b3;
    case 1:
        break;
    case 2:
        v35 = (void *)a4->f0x0_64;
        v34 = (struct s_1418d10d0_35 *)VCALL(v35, 45)(v35, local_198) /* likely */;
        goto L_b3;
    case 3:
        v36 = (void *)a4->f0x0_64;
        *(uint32_u *)&local_68[4] = (uint32_t)VCALL(v36, 49)(v36, 0x140000000) /* likely */;
        break;
    case 4: case 7: case 8: case 9:
        return 0;
    case 5:
        v37 = (void *)a4->f0x0_64;
        *(uint64_u *)local_60 = *(uint64_u *)(VCALL(v37, 83)(v37, 0x140000000) /* likely */ + 16);
        goto L_b12;
    case 6:
        if ((uint32_t)VCALL(a3, 5)(a3, 0x140000000) /* likely */ != 4) {
            if ((uint32_t)VCALL(a3, 5)(a3) /* likely */ != 5) {
                *(uint64_u *)local_68 = 0;
                goto L_b12;
            }
        }
        v38 = (void *)a4->f0x0_64;
        *(uint64_u *)local_68 = VCALL(v38, 85)(v38) /* likely */;
        goto L_b12;
    default:
        __unreachable();
    }
    v39 = (void *)a4->f0x0_64;
    *(uint32_u *)local_68 = (uint32_t)VCALL(v39, 48)(v39) /* likely */;
    goto L_b12;
L_b3:
    *(uint32_u *)local_68 = v34->f0x0_32;
    *(uint32_u *)&local_68[4] = v34->f0x4_32;
    *(uint32_u *)local_60 = v34->f0x8_32;
L_b12:
    v40 = (void *)a4->f0x0_64;
    v41 = (void *)VCALL(v40, 2)(v40) /* likely */;
    if (v41 != NULL) {
        memset(&local_188, 0, 160) /* likely */;
        v42 = (struct s_1418d10d0_37 *)VCALL(v41, 2)(v41, local_198) /* likely */;
        local_188 = v42->f0x0_32;
        local_184 = v42->f0x4_32;
        local_180 = v42->f0x8_32;
        v43 = *(ptr_u *)v41;
        local_17c = v42->f0xc_32;
        v44 = (struct s_1418d10d0_38 *)VTCALL(v43, 1)(v41, local_198) /* likely */;
        local_178 = v44->f0x0_32;
        local_174 = v44->f0x4_32;
        v45 = *(ptr_u *)v41;
        local_170 = v44->f0x8_32;
        v46 = (struct s_1418d10d0_39 *)VTCALL(v45, 20)(v41, local_198) /* likely */;
        local_16c = v46->f0x0_32;
        local_168 = v46->f0x4_32;
        local_164 = v46->f0x8_32;
        v47 = *(ptr_u *)v41;
        local_160 = v46->f0xc_32;
        v48 = (struct s_1418d10d0_40 *)VTCALL(v47, 19)(v41, local_198) /* likely */;
        local_15c = v48->f0x0_32;
        v49 = v48->f0x4_32;
        local_158 = v49;
        v50 = *(ptr_u *)v41;
        local_154 = v48->f0x8_32;
        local_14c = 0;
        local_150 = 0;
        local_140 = 0;
        local_144 = 0;
        v51 = VTCALL(v50, 12)(v41, v49) /* likely */;
        v52 = *(ptr_u *)v41;
        local_138 = v51;
        v53 = VTCALL(v52, 24)(v41) /* likely */;
        v54 = *(ptr_u *)v41;
        local_134 = v53;
        v55 = VTCALL(v54, 26)(v41) /* likely */;
        v56 = *(ptr_u *)v41;
        local_130 = v55;
        v57 = VTCALL(v56, 15)(v41) /* likely */;
        v58 = *(ptr_u *)v41;
        local_12c = v57;
        v59 = (struct s_1418d10d0_41 *)VTCALL(v58, 17)(v41, local_198) /* likely */;
        local_128 = v59->f0x0_32;
        v60 = v59->f0x4_32;
        local_124 = v60;
        v61 = *(ptr_u *)v41;
        local_120 = v59->f0x8_32;
        v62 = VTCALL(v61, 32)(v41, v60) /* likely */;
        v63 = *(ptr_u *)v41;
        local_11c = v62;
        v64 = VTCALL(v63, 34)(v41) /* likely */;
        v65 = *(ptr_u *)v41;
        local_118 = v64;
        v66 = VTCALL(v65, 36)(v41) /* likely */;
        v67 = *(ptr_u *)v41;
        local_114 = v66;
        v68 = VTCALL(v67, 40)(v41) /* likely */;
        v69 = *(ptr_u *)v41;
        local_110 = v68;
        local_100 = (uint32_t)VTCALL(v69, 30)(v41) /* likely */;
        local_fc = (uint32_t)VCALL(v41, 38)(v41) /* likely */;
        v70 = VCALL(v41, 48)(v41) /* likely */;
        v71 = (void *)a4->f0x8_64;
        local_100 = local_100 | 0x80;
        local_104 = v70;
        v72 = VCALL(v71, 19)(v71, &local_188, 0) /* likely */;
        local_e0 = v72;
        if (v72 == 0) {
            sub_1417c2b00(this->f0x28_64 + 112, 296);
        }
    }
    v73 = (void *)a4->f0x8_64;
    v74 = VCALL(v73, 15)(v73, &local_e8) /* likely */;
    a4->f0x10_64 = v74;
    if (v74 == 0) {
        sub_1417c2b00(this->f0x28_64 + 112, 295, /*out rax*/ &v74);
    }
    return 1;
}
