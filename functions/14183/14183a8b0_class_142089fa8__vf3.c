/* class_142089fa8::vf3 @ 0x14183a8b0
 * name: class_142089fa8::vf3 (vtable); C name class_142089fa8__vf3
 * 2806 bytes, 83 blocks, 663 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183a8e5 (indirect)
 *   0x14183a8ee (indirect)
 *   0x14183a92e (indirect)
 *   0x14183a94c (indirect)
 *   0x14183a965 (indirect)
 *   0x14183a987 (indirect)
 *   0x14183a9a0 (indirect)
 *   0x14183a9b6 (indirect)
 *   0x14183a9cf (indirect)
 *   0x14183a9e5 (indirect)
 *   0x14183a9fe (indirect)
 *   0x14183aa23 sub_1417755a0
 *   0x14183aa46 (indirect)
 *   0x14183aa6f (indirect)
 *   0x14183aa8b (indirect)
 *   0x14183aab4 (indirect)
 *   0x14183aad0 (indirect)
 *   0x14183ab26 (indirect)
 *   0x14183ab3f (indirect)
 *   0x14183ab6a (indirect)
 *   0x14183ab8a (indirect)
 *   0x14183abb2 (indirect)
 *   0x14183abd5 (indirect)
 *   0x14183abfd (indirect)
 *   0x14183ac1e (indirect)
 *   0x14183ac46 (indirect)
 *   0x14183ac65 (indirect)
 *   0x14183ac8d (indirect)
 *   0x14183acac (indirect)
 *   0x14183accd (indirect)
 *   0x14183acec (indirect)
 *   0x14183ad14 (indirect)
 *   0x14183ad33 (indirect)
 *   0x14183ad5b (indirect)
 *   0x14183ad7a (indirect)
 *   0x14183ada2 (indirect)
 *   0x14183adc1 (indirect)
 *   0x14183ade9 (indirect)
 *   0x14183ae08 (indirect)
 *   0x14183ae35 (indirect)
 *   0x14183ae54 (indirect)
 *   0x14183ae73 (indirect)
 *   0x14183ae8c (indirect)
 *   0x14183aea2 (indirect)
 *   0x14183aeca (indirect)
 *   0x14183af59 (indirect)
 *   0x14183af8e (indirect)
 *   0x14183afb7 (indirect)
 *   0x14183afd3 (indirect)
 *   0x14183affc (indirect)
 *   0x14183b018 (indirect)
 *   0x14183b028 sub_1418392a0
 *   0x14183b04e (indirect)
 *   0x14183b066 (indirect)
 *   0x14183b06f sub_1417a7750
 *   0x14183b098 (indirect)
 *   0x14183b0b1 (indirect)
 *   0x14183b0d9 (indirect)
 *   0x14183b0f5 (indirect)
 *   0x14183b11d (indirect)
 *   0x14183b12b (indirect)
 *   0x14183b149 (indirect)
 *   0x14183b171 (indirect)
 *   0x14183b17f (indirect)
 *   0x14183b1a0 (indirect)
 *   0x14183b1c8 (indirect)
 *   0x14183b1d6 (indirect)
 *   0x14183b1f4 (indirect)
 *   0x14183b215 (indirect)
 *   0x14183b223 (indirect)
 *   0x14183b243 (indirect)
 *   0x14183b26b (indirect)
 *   0x14183b287 (indirect)
 *   0x14183b2af (indirect)
 *   0x14183b2cb (indirect)
 *   0x14183b2f3 (indirect)
 *   0x14183b30f (indirect)
 *   0x14183b337 (indirect)
 *   0x14183b353 (indirect)
 *   0x14183b37b (indirect)
 * structure: 40 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x14207adbc "Center"
 *   0x14207adc4 "Extent"
 *   0x142082410 "Name"
 *   0x142082628 "Frame"
 *   0x142082670 "Collision Group"
 *   0x142082680 "Groups Mask bits0"
 *   0x142082698 "Groups Mask bits1"
 *   0x1420826b0 "Groups Mask bits2"
 *   0x1420826c8 "Groups Mask bits3"
 *   0x1420847b0 "Mass"
 *   0x1420861f0 "Density"
 *   0x142089fc8 "NxShape"
 *   0x142089fd0 "BoundingBox"
 *   0x142089fe0 "Shape Flags"
 *   0x142089ff0 "Material"
 *   0x14208a000 "Skin Width"
 *   (1 more)
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x1423ace80 g_1423ace80 arg
 *   0x1423acfc0 g_1423acfc0 read 4
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142089fa8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142089fa8 vtable_142089fa8 [code]
 * interface:
 *   signature: i64@rax class_142089fa8__vf3(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142089fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_14183a8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_32) == 40, "");

struct s_14183a8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_33) == 40, "");

struct s_14183a8b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_34) == 40, "");

struct s_14183a8b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_35) == 40, "");

struct s_14183a8b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_36) == 40, "");

struct s_14183a8b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_37) == 40, "");

struct s_1417755a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14183a8b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_38) == 40, "");

struct s_14183a8b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_39) == 40, "");

struct s_14183a8b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_40) == 40, "");

struct s_14183a8b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_41) == 40, "");

struct s_14183a8b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_42) == 40, "");

struct s_14183a8b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_43) == 40, "");

struct s_14183a8b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_44) == 40, "");

struct s_14183a8b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_45) == 40, "");

struct s_14183a8b0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_46) == 40, "");

struct s_14183a8b0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_47) == 40, "");

struct s_14183a8b0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_48) == 40, "");

struct s_14183a8b0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_49) == 40, "");

struct s_14183a8b0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_50) == 40, "");

struct s_14183a8b0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_51) == 40, "");

struct s_14183a8b0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_52) == 40, "");

struct s_14183a8b0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_53) == 40, "");

struct s_14183a8b0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_54) == 40, "");

struct s_14183a8b0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_55) == 40, "");

struct s_14183a8b0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_56) == 40, "");

struct s_1418392a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14183a8b0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_57) == 40, "");

struct s_14183a8b0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_58) == 40, "");

struct s_14183a8b0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_59) == 40, "");

struct s_14183a8b0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_60) == 40, "");

struct s_14183a8b0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_61) == 40, "");

struct s_14183a8b0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_62) == 40, "");

struct s_14183a8b0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_63) == 40, "");

struct s_14183a8b0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_64) == 40, "");

struct s_14183a8b0_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_65) == 40, "");

struct s_14183a8b0_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_66) == 40, "");

struct s_14183a8b0_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183a8b0_67) == 40, "");

// 0x14183a8b0 class_142089fa8__vf3 (2806 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t class_142089fa8__vf3(struct class_142089fa8 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14183a8b0_32 *v1;
    void *v2, *v5, *v7, *v8, *v10, *v12, *v15, *v17, *v18, *v20, *v21, *v25, *v33, *v34, *v37, *v39, *v40,
        *v43, *v46, *v48, *v49, *v52, *v53, *v56, *v57, *v60, *v61, *v64, *v66, *v68, *v70, *v75, *v76,
        *v79, *v81, *v83, *v85, *v87, *v89, *v91, *v93, *v95, *v97, *v99, *v101;
    uint64_t v3, v35, v44, v50, v54, v58, v72, v73, v77;
    struct s_14183a8b0_33 *v4;
    struct s_14183a8b0_34 *v6;
    struct s_14183a8b0_35 *v9;
    struct s_14183a8b0_36 *v11;
    struct s_14183a8b0_37 *v13;
    struct s_1417755a0_0 *v14;
    struct s_14183a8b0_52 *v16;
    struct s_14183a8b0_53 *v19;
    float v22, v23, v24, v26, v27, v28, v29, v30, v31;
    struct s_14183a8b0_54 *v32;
    struct s_14183a8b0_55 *v36;
    struct s_14183a8b0_56 *v38;
    struct s_1418392a0_1 *v41;
    struct s_14183a8b0_57 *v42;
    struct s_14183a8b0_58 *v45;
    struct s_14183a8b0_59 *v47;
    struct s_14183a8b0_60 *v51;
    struct s_14183a8b0_61 *v55;
    struct s_14183a8b0_62 *v59;
    uint128_t v62;
    struct s_14183a8b0_63 *v63;
    struct s_14183a8b0_64 *v65;
    struct s_14183a8b0_65 *v67;
    struct s_14183a8b0_66 *v69;
    struct s_14183a8b0_67 *v71;
    struct s_14183a8b0_38 *v74;
    struct s_14183a8b0_39 *v78;
    struct s_14183a8b0_40 *v80;
    struct s_14183a8b0_41 *v82;
    struct s_14183a8b0_42 *v84;
    struct s_14183a8b0_43 *v86;
    struct s_14183a8b0_44 *v88;
    struct s_14183a8b0_45 *v90;
    struct s_14183a8b0_46 *v92;
    struct s_14183a8b0_47 *v94;
    struct s_14183a8b0_48 *v96;
    struct s_14183a8b0_49 *v98;
    struct s_14183a8b0_50 *v100;
    struct s_14183a8b0_51 *v102;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c0[16];
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint128_t local_80;
    uint128_t local_70;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;

    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32, a2, a3, a4) /* likely */;
    v3 = VCALL(v2, 3)(v2) /* likely */;
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    if ((uint8_t)a2 != 0) {
        v4 = *(ptr_u *)&g_1425578c8;
        if (v4 == NULL) {
            __trap("bp");
        }
        v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
        VCALL(v5, 5)(v5, this, 0, "NxShape", 1) /* likely */;
        v6 = *(ptr_u *)&g_1425578c8;
        if (v6 == NULL) {
            __trap("bp");
        }
        v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
        v8 = (void *)this + 2;
        VCALL(v7, 5)(v7, v8, 12, "BoundingBox", 2) /* likely */;
        v9 = *(ptr_u *)&g_1425578c8;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = (void *)VCALL(&v9->f0x20_64, 6)((void *)v9 + 32) /* likely */;
        VCALL(v10, 7)(v10, this, v8, 1) /* likely */;
        v11 = *(ptr_u *)&g_1425578c8;
        if (v11 == NULL) {
            __trap("bp");
        }
        v12 = (void *)VCALL(&v11->f0x20_64, 6)((void *)v11 + 32) /* likely */;
        VCALL(v12, 7)(v12, this->f0x20_64, this, 1) /* likely */;
        v13 = *(ptr_u *)&g_1425578c8;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = (struct s_1417755a0_0 *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
        sub_1417755a0(v14, "Shape Flags", this, &g_1423ace80, *(uint32_u *)&g_1423acfc0, 1);
    }
    if ((uint8_t)a3 == 0) {
        v15 = (void *)this->f0x18_64;
        if (((uint8_t)VCALL(v15, 19)(v15) /* likely */ & 7) != 0) {
            v16 = *(ptr_u *)&g_1425578c8;
            if (v16 == NULL) {
                __trap("bp");
            }
            v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
            v18 = (void *)this + 1;
            VCALL(v17, 5)(v17, v18, 0, "Triggers", 128) /* likely */;
            v19 = *(ptr_u *)&g_1425578c8;
            if (v19 == NULL) {
                __trap("bp");
            }
            v20 = (void *)VCALL(&v19->f0x20_64, 6)((void *)v19 + 32) /* likely */;
            VCALL(v20, 7)(v20, this, v18, 128) /* likely */;
        }
        v21 = (void *)this->f0x18_64;
        *(uint64_u *)local_c0 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_c0[8] = 0xff7fffff7f7fffff;
        local_b0 = 0xff7fffff;
        local_ac = 0xff7fffff;
        VCALL(v21, 36)(v21, local_c0) /* likely */;
        v22 = *(float_u *)&local_c0[12];
        v23 = as_f32(local_b0);
        v24 = as_f32(local_ac);
        v25 = (void *)this->f0x18_64;
        v26 = (v22 + *(float_u *)local_c0) * 0.5f;
        v27 = (v23 + *(float_u *)&local_c0[4]) * 0.5f;
        v28 = (v24 + *(float_u *)&local_c0[8]) * 0.5f;
        v29 = (v22 - *(float_u *)local_c0) * 0.5f;
        v30 = (v23 - *(float_u *)&local_c0[4]) * 0.5f;
        v31 = (v24 - *(float_u *)&local_c0[8]) * 0.5f;
        local_a0 = as_u32(v26);
        local_9c = as_u32(v27);
        local_98 = as_u32(v28);
        local_d0 = as_u32(v29);
        local_cc = as_u32(v30);
        local_c8 = as_u32(v31);
        VCALL(v25, 27)(v25, local_90, v26) /* likely */;
        v32 = *(ptr_u *)&g_1425578c8;
        if (v32 == NULL) {
            __trap("bp");
        }
        v33 = (void *)VCALL(&v32->f0x20_64, 6)((void *)v32 + 32) /* likely */;
        v34 = (void *)this + 2;
        v35 = (uint8_t)a2;
        VCALL(v33, 16)(v33, &local_a0, v34, v35, "Center", 2) /* likely */;
        v36 = *(ptr_u *)&g_1425578c8;
        if (v36 == NULL) {
            __trap("bp");
        }
        v37 = (void *)VCALL(&v36->f0x20_64, 6)((void *)v36 + 32) /* likely */;
        VCALL(v37, 16)(v37, &local_d0, v34, v35, "Extent", 2) /* likely */;
        v38 = *(ptr_u *)&g_1425578c8;
        if (v38 == NULL) {
            __trap("bp");
        }
        v39 = (void *)VCALL(&v38->f0x20_64, 6)((void *)v38 + 32) /* likely */;
        v40 = *(ptr_u *)v39;
        v41 = (struct s_1418392a0_1 *)sub_1418392a0(this, &local_80);
        VTCALL(v40, 14)(v39, v41, this, v35, "Frame", 1) /* likely */;
        v42 = *(ptr_u *)&g_1425578c8;
        if (v42 == NULL) {
            __trap("bp");
        }
        v43 = (void *)VCALL(&v42->f0x20_64, 6)((void *)v42 + 32) /* likely */;
        v44 = sub_1417a7750(this);
        VCALL(v43, 11)(v43, v44, this, v35, "Name", 1) /* likely */;
        v45 = *(ptr_u *)&g_1425578c8;
        if (v45 == NULL) {
            __trap("bp");
        }
        v46 = (void *)VCALL(&v45->f0x20_64, 6)((void *)v45 + 32) /* likely */;
        VCALL(v46, 18)(v46, (void *)this + 44, this, v35, "Mass", 4) /* likely */;
        v47 = *(ptr_u *)&g_1425578c8;
        if (v47 == NULL) {
            __trap("bp");
        }
        v48 = (void *)VCALL(&v47->f0x20_64, 6)((void *)v47 + 32) /* likely */;
        VCALL(v48, 18)(v48, (void *)this + 40, this, v35, "Density", 4) /* likely */;
        v49 = (void *)this->f0x18_64;
        v50 = VCALL(v49, 12)(v49) /* likely */;
        v51 = *(ptr_u *)&g_1425578c8;
        local_d8 = (uint16_t)v50;
        if (v51 == NULL) {
            __trap("bp");
        }
        v52 = (void *)VCALL(&v51->f0x20_64, 6)((void *)v51 + 32) /* likely */;
        VCALL(v52, 17)(v52, &local_d8, this, v35, "Material", 4) /* likely */;
        v53 = (void *)this->f0x18_64;
        v54 = VCALL(v53, 25)(v53) /* likely */;
        v55 = *(ptr_u *)&g_1425578c8;
        local_d8 = (uint16_t)v54;
        if (v55 == NULL) {
            __trap("bp");
        }
        v56 = (void *)VCALL(&v55->f0x20_64, 6)((void *)v55 + 32) /* likely */;
        VCALL(v56, 17)(v56, &local_d8, this, v35, "Collision Group", 4) /* likely */;
        v57 = (void *)this->f0x18_64;
        v58 = VCALL(v57, 19)(v57) /* likely */;
        v59 = *(ptr_u *)&g_1425578c8;
        local_d8 = v58;
        if (v59 == NULL) {
            __trap("bp");
        }
        v60 = (void *)VCALL(&v59->f0x20_64, 6)((void *)v59 + 32) /* likely */;
        VCALL(v60, 17)(v60, &local_d8, this, v35, "Shape Flags", 4) /* likely */;
        v61 = (void *)this->f0x18_64;
        v62 = VCALL(v61, 23)(v61) /* likely */;
        v63 = *(ptr_u *)&g_1425578c8;
        local_d8 = v62;
        if (v63 == NULL) {
            __trap("bp");
        }
        v64 = (void *)VCALL(&v63->f0x20_64, 6)((void *)v63 + 32) /* likely */;
        VCALL(v64, 18)(v64, &local_d8, this, v35, "Skin Width", 4) /* likely */;
        v65 = *(ptr_u *)&g_1425578c8;
        if (v65 == NULL) {
            __trap("bp");
        }
        v66 = (void *)VCALL(&v65->f0x20_64, 6)((void *)v65 + 32) /* likely */;
        VCALL(v66, 17)(v66, local_90, this, v35, "Groups Mask bits0", 4) /* likely */;
        v67 = *(ptr_u *)&g_1425578c8;
        if (v67 == NULL) {
            __trap("bp");
        }
        v68 = (void *)VCALL(&v67->f0x20_64, 6)((void *)v67 + 32) /* likely */;
        VCALL(v68, 17)(v68, local_8c, this, v35, "Groups Mask bits1", 4) /* likely */;
        v69 = *(ptr_u *)&g_1425578c8;
        if (v69 == NULL) {
            __trap("bp");
        }
        v70 = (void *)VCALL(&v69->f0x20_64, 6)((void *)v69 + 32) /* likely */;
        VCALL(v70, 17)(v70, local_88, this, v35, "Groups Mask bits2", 4) /* likely */;
        v71 = *(ptr_u *)&g_1425578c8;
        if (v71 == NULL) {
            __trap("bp");
        }
        v72 = VCALL(&v71->f0x20_64, 6)((void *)v71 + 32) /* likely */;
        v73 = (uint64_t)local_84;
    } else {
        v74 = *(ptr_u *)&g_1425578c8;
        if (v74 == NULL) {
            __trap("bp");
        }
        v75 = (void *)VCALL(&v74->f0x20_64, 6)((void *)v74 + 32) /* likely */;
        v76 = (void *)this + 2;
        v77 = (uint8_t)a2;
        VCALL(v75, 16)(v75, &local_d0, v76, v77, "Center", 2) /* likely */;
        v78 = *(ptr_u *)&g_1425578c8;
        if (v78 == NULL) {
            __trap("bp");
        }
        v79 = (void *)VCALL(&v78->f0x20_64, 6)((void *)v78 + 32) /* likely */;
        VCALL(v79, 16)(v79, &local_d0, v76, v77, "Extent", 2) /* likely */;
        v80 = *(ptr_u *)&g_1425578c8;
        if (v80 == NULL) {
            __trap("bp");
        }
        v81 = (void *)VCALL(&v80->f0x20_64, 6)((void *)v80 + 32) /* likely */;
        local_80 = 0x3f800000;
        local_58 = 0;
        local_70 = 0x3f800000;
        local_5c = 0;
        local_60 = 0x3f800000;
        VCALL(v81, 14)(v81, &local_80, this, v77, "Frame", 1) /* likely */;
        v82 = *(ptr_u *)&g_1425578c8;
        if (v82 == NULL) {
            __trap("bp");
        }
        v83 = (void *)VCALL(&v82->f0x20_64, 6)((void *)v82 + 32) /* likely */;
        VCALL(v83, 11)(v83, &g_141f45ceb, this, v77, "Name", 1) /* likely */;
        v84 = *(ptr_u *)&g_1425578c8;
        local_d8 = 0;
        if (v84 == NULL) {
            __trap("bp");
        }
        v85 = (void *)VCALL(&v84->f0x20_64, 6)((void *)v84 + 32) /* likely */;
        VCALL(v85, 18)(v85, &local_d8, this, v77, "Mass", 4) /* likely */;
        v86 = *(ptr_u *)&g_1425578c8;
        local_d8 = 0;
        if (v86 == NULL) {
            __trap("bp");
        }
        v87 = (void *)VCALL(&v86->f0x20_64, 6)((void *)v86 + 32) /* likely */;
        VCALL(v87, 18)(v87, &local_d8, this, v77, "Density", 4) /* likely */;
        v88 = *(ptr_u *)&g_1425578c8;
        local_d8 = 0;
        if (v88 == NULL) {
            __trap("bp");
        }
        v89 = (void *)VCALL(&v88->f0x20_64, 6)((void *)v88 + 32) /* likely */;
        VCALL(v89, 17)(v89, &local_d8, this, v77, "Material", 4) /* likely */;
        v90 = *(ptr_u *)&g_1425578c8;
        local_d8 = 0;
        if (v90 == NULL) {
            __trap("bp");
        }
        v91 = (void *)VCALL(&v90->f0x20_64, 6)((void *)v90 + 32) /* likely */;
        VCALL(v91, 17)(v91, &local_d8, this, v77, "Collision Group", 4) /* likely */;
        v92 = *(ptr_u *)&g_1425578c8;
        local_d8 = 0;
        if (v92 == NULL) {
            __trap("bp");
        }
        v93 = (void *)VCALL(&v92->f0x20_64, 6)((void *)v92 + 32) /* likely */;
        VCALL(v93, 17)(v93, &local_d8, this, v77, "Shape Flags", 4) /* likely */;
        v94 = *(ptr_u *)&g_1425578c8;
        local_d8 = 0;
        if (v94 == NULL) {
            __trap("bp");
        }
        v95 = (void *)VCALL(&v94->f0x20_64, 6)((void *)v94 + 32) /* likely */;
        VCALL(v95, 18)(v95, &local_d8, this, v77, "Skin Width", 4) /* likely */;
        v96 = *(ptr_u *)&g_1425578c8;
        local_d8 = 0;
        if (v96 == NULL) {
            __trap("bp");
        }
        v97 = (void *)VCALL(&v96->f0x20_64, 6)((void *)v96 + 32) /* likely */;
        VCALL(v97, 17)(v97, &local_d8, this, v77, "Groups Mask bits0", 4) /* likely */;
        v98 = *(ptr_u *)&g_1425578c8;
        local_d8 = 0;
        if (v98 == NULL) {
            __trap("bp");
        }
        v99 = (void *)VCALL(&v98->f0x20_64, 6)((void *)v98 + 32) /* likely */;
        VCALL(v99, 17)(v99, &local_d8, this, v77, "Groups Mask bits1", 4) /* likely */;
        v100 = *(ptr_u *)&g_1425578c8;
        local_d8 = 0;
        if (v100 == NULL) {
            __trap("bp");
        }
        v101 = (void *)VCALL(&v100->f0x20_64, 6)((void *)v100 + 32) /* likely */;
        VCALL(v101, 17)(v101, &local_d8, this, v77, "Groups Mask bits2", 4) /* likely */;
        v102 = *(ptr_u *)&g_1425578c8;
        local_d8 = 0;
        if (v102 == NULL) {
            __trap("bp");
        }
        v72 = VCALL(&v102->f0x20_64, 6)((void *)v102 + 32) /* likely */;
        v73 = (uint64_t)&local_d8;
    }
    v3 = VCALL(v72, 17)(v72, v73, this, (uint8_t)a2, "Groups Mask bits3", 4) /* likely */;
    return v3;
}
