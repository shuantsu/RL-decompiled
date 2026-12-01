/* sub_1418dc690 @ 0x1418dc690
 * 3790 bytes, 99 blocks, 947 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a008e0, unwind sub_141a008ec
 * calls:
 *   0x1418dc6dd (indirect)
 *   0x1418dc6e6 (indirect)
 *   0x1418dc705 class_142089fa8::vf3
 *   0x1418dc73f (indirect)
 *   0x1418dc760 (indirect)
 *   0x1418dc778 (indirect)
 *   0x1418dc79d sub_1417755a0
 *   0x1418dc7d1 (indirect)
 *   0x1418dc7f9 (indirect)
 *   0x1418dc822 (indirect)
 *   0x1418dc84a (indirect)
 *   0x1418dc873 (indirect)
 *   0x1418dc89b (indirect)
 *   0x1418dc8c4 (indirect)
 *   0x1418dc8ec (indirect)
 *   0x1418dc915 (indirect)
 *   0x1418dc93d (indirect)
 *   0x1418dc966 (indirect)
 *   0x1418dc98e (indirect)
 *   0x1418dc9b0 (indirect)
 *   0x1418dc9e0 (indirect)
 *   0x1418dca05 (indirect)
 *   0x1418dca35 (indirect)
 *   0x1418dca5e (indirect)
 *   0x1418dca86 (indirect)
 *   0x1418dcaaf (indirect)
 *   0x1418dcad7 (indirect)
 *   0x1418dcb00 (indirect)
 *   0x1418dcb28 (indirect)
 *   0x1418dcb51 (indirect)
 *   0x1418dcb79 (indirect)
 *   0x1418dcba2 (indirect)
 *   0x1418dcbca (indirect)
 *   0x1418dcbf3 (indirect)
 *   0x1418dcc1b (indirect)
 *   0x1418dcc44 (indirect)
 *   0x1418dcc6c (indirect)
 *   0x1418dcc95 (indirect)
 *   0x1418dccbd (indirect)
 *   0x1418dcce6 (indirect)
 *   0x1418dcd0e (indirect)
 *   0x1418dcd37 (indirect)
 *   0x1418dcd5f (indirect)
 *   0x1418dcd88 (indirect)
 *   0x1418dcdb0 (indirect)
 *   0x1418dcdd9 (indirect)
 *   0x1418dce01 (indirect)
 *   0x1418dce27 (indirect)
 *   0x1418dce48 (indirect)
 *   0x1418dce62 (indirect)
 *   0x1418dce72 (indirect)
 *   0x1418dce89 (indirect)
 *   0x1418dce9a (indirect)
 *   0x1418dceb5 (indirect)
 *   0x1418dced4 (indirect)
 *   0x1418dcefc (indirect)
 *   0x1418dcf21 (indirect)
 *   0x1418dcf49 (indirect)
 *   0x1418dcf6e (indirect)
 *   0x1418dcf96 (indirect)
 *   0x1418dcfbb (indirect)
 *   0x1418dcfe3 (indirect)
 *   0x1418dcffa (indirect)
 *   0x1418dd019 (indirect)
 *   0x1418dd041 (indirect)
 *   0x1418dd066 (indirect)
 *   0x1418dd08e (indirect)
 *   0x1418dd0b0 (indirect)
 *   0x1418dd0d8 (indirect)
 *   0x1418dd0fd (indirect)
 *   0x1418dd125 (indirect)
 *   0x1418dd13c (indirect)
 *   0x1418dd15b (indirect)
 *   0x1418dd183 (indirect)
 *   0x1418dd1a8 (indirect)
 *   0x1418dd1d0 (indirect)
 *   0x1418dd1f5 (indirect)
 *   0x1418dd21d (indirect)
 *   0x1418dd242 (indirect)
 *   0x1418dd26a (indirect)
 *   0x1418dd28f (indirect)
 *   0x1418dd2b7 (indirect)
 *   0x1418dd2dc (indirect)
 *   0x1418dd304 (indirect)
 *   0x1418dd329 (indirect)
 *   0x1418dd351 (indirect)
 *   0x1418dd376 (indirect)
 *   0x1418dd39e (indirect)
 *   0x1418dd3c3 (indirect)
 *   0x1418dd3eb (indirect)
 *   0x1418dd410 (indirect)
 *   0x1418dd438 (indirect)
 *   0x1418dd45d (indirect)
 *   0x1418dd485 (indirect)
 *   0x1418dd49c (indirect)
 *   0x1418dd4bb (indirect)
 *   0x1418dd4e3 (indirect)
 *   0x1418dd4f7 (indirect)
 *   0x1418dd514 (indirect)
 *   0x1418dd535 (indirect)
 * structure: 49 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207bb88 "Contact"
 *   0x1420861c8 "Contact point"
 *   0x1420861d8 "Contact normal"
 *   0x14209d018 "Radius"
 *   0x14209d048 "Suspension travel"
 *   0x14209d080 "Suspension spring"
 *   0x14209d098 "Suspension damper"
 *   0x14209d0e0 "Longitudal asymptote slip"
 *   0x14209d100 "Longitudal asymptote value"
 *   0x14209d120 "Longitudal extremum slip"
 *   0x14209d140 "Longitudal extremum value"
 *   0x14209d160 "Longitudal stiffness"
 *   0x14209d1a8 "Lateral asymptote slip"
 *   0x14209d1c0 "Lateral asymptote value"
 *   0x14209d1d8 "Lateral extremum slip"
 *   0x14209d1f0 "Lateral extremum value"
 *   (6 more)
 * globals:
 *   0x1423ad290 g_1423ad290 arg
 *   0x1423ad300 g_1423ad300 read 4
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_1418dc690(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142089fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_1418dc690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_32) == 40, "");

struct s_1418dc690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_33) == 40, "");

struct s_1418dc690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_34) == 40, "");

struct s_1417755a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418dc690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_35) == 40, "");

struct s_1418dc690_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_36) == 40, "");

struct s_1418dc690_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_37) == 40, "");

struct s_1418dc690_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_38) == 40, "");

struct s_1418dc690_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_39) == 40, "");

struct s_1418dc690_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_40) == 40, "");

struct s_1418dc690_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_41) == 40, "");

struct s_1418dc690_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_42) == 40, "");

struct s_1418dc690_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_43) == 40, "");

struct s_1418dc690_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_44) == 40, "");

struct s_1418dc690_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_45) == 40, "");

struct s_1418dc690_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_46) == 40, "");

struct s_1418dc690_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_47) == 40, "");

struct s_1418dc690_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_48) == 40, "");

struct s_1418dc690_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_49) == 40, "");

struct s_1418dc690_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_50) == 40, "");

struct s_1418dc690_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_51) == 40, "");

struct s_1418dc690_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_52) == 40, "");

struct s_1418dc690_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_53) == 40, "");

struct s_1418dc690_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_54) == 40, "");

struct s_1418dc690_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_55) == 40, "");

struct s_1418dc690_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_56) == 40, "");

struct s_1418dc690_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_57) == 40, "");

struct s_1418dc690_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_58) == 40, "");

struct s_1418dc690_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_59) == 40, "");

struct s_1418dc690_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_60) == 40, "");

struct s_1418dc690_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_61) == 40, "");

struct s_1418dc690_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_62) == 40, "");

struct s_1418dc690_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_63) == 40, "");

struct s_1418dc690_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_64) == 40, "");

struct s_1418dc690_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_65) == 40, "");

struct s_1418dc690_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_66) == 40, "");

struct s_1418dc690_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_67) == 40, "");

struct s_1418dc690_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_68) == 40, "");

struct s_1418dc690_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_69) == 40, "");

struct s_1418dc690_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_70) == 40, "");

struct s_1418dc690_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_71) == 40, "");

struct s_1418dc690_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_72) == 40, "");

struct s_1418dc690_73 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_73) == 40, "");

struct s_1418dc690_74 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_74) == 40, "");

struct s_1418dc690_75 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_75) == 40, "");

struct s_1418dc690_76 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc690_76) == 40, "");

// 0x1418dc690 sub_1418dc690 (3790 bytes)
// likely: that there is no result (heuristic)
void sub_1418dc690(struct class_142089fa8 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1418dc690_32 *v1;
    void *v2, *v4, *v7, *v8, *v9, *v10, *v12, *v14, *v17, *v19, *v21, *v22, *v24, *v26, *v28, *v30, *v31,
        *v33, *v35, *v37, *v39, *v41, *v43, *v45, *v47, *v49, *v51, *v53, *v54, *v56, *v57, *v59, *v62,
        *v65, *v67, *v69, *v71, *v73, *v75, *v77, *v79, *v81, *v83, *v85, *v87, *v89, *v91, *v93, *v95,
        *v97, *v99, *v101, *v103;
    struct s_1418dc690_33 *v3;
    struct s_1418dc690_34 *v5;
    struct s_1417755a0_0 *v6;
    struct class_142089fa8 *v11, *v60;
    struct s_1418dc690_56 *v13;
    uint64_t v15, v63;
    struct s_1418dc690_57 *v16;
    struct s_1418dc690_58 *v18;
    struct s_1418dc690_59 *v20;
    struct s_1418dc690_60 *v23;
    struct s_1418dc690_61 *v25;
    struct s_1418dc690_62 *v27;
    struct s_1418dc690_63 *v29;
    struct s_1418dc690_64 *v32;
    struct s_1418dc690_65 *v34;
    struct s_1418dc690_66 *v36;
    struct s_1418dc690_67 *v38;
    struct s_1418dc690_68 *v40;
    struct s_1418dc690_69 *v42;
    struct s_1418dc690_70 *v44;
    struct s_1418dc690_71 *v46;
    struct s_1418dc690_72 *v48;
    struct s_1418dc690_73 *v50;
    struct s_1418dc690_74 *v52;
    struct s_1418dc690_75 *v55;
    struct s_1418dc690_76 *v58;
    struct s_1418dc690_35 *v61;
    struct s_1418dc690_36 *v64;
    struct s_1418dc690_37 *v66;
    struct s_1418dc690_38 *v68;
    struct s_1418dc690_39 *v70;
    struct s_1418dc690_40 *v72;
    struct s_1418dc690_41 *v74;
    struct s_1418dc690_42 *v76;
    struct s_1418dc690_43 *v78;
    struct s_1418dc690_44 *v80;
    struct s_1418dc690_45 *v82;
    struct s_1418dc690_46 *v84;
    struct s_1418dc690_47 *v86;
    struct s_1418dc690_48 *v88;
    struct s_1418dc690_49 *v90;
    struct s_1418dc690_50 *v92;
    struct s_1418dc690_51 *v94;
    struct s_1418dc690_52 *v96;
    struct s_1418dc690_53 *v98;
    struct s_1418dc690_54 *v100;
    struct s_1418dc690_55 *v102;
    uint32_t local_d8;
    uint8_t local_d4;
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[4];
    uint8_t local_b4[4];
    uint8_t local_b0[4];
    uint8_t local_ac[4];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_98[4];
    uint8_t local_94[4];
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[12];
    uint8_t local_6c[68];

    local_80 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ == 0) {
        return;
    }
    if (a4 != 0) {
        class_142089fa8__vf3(a1, a2, a3, a4) /* likely */;
    }
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_1425578c8;
        if (v3 == NULL) {
            __trap("bp");
        }
        v4 = (void *)VCALL(&v3->f0x20_64, 6)((void *)v3 + 32) /* likely */;
        VCALL(v4, 5)(v4, (uint64_t)a1 == 24 ? 0 : (uint64_t)a1, 9, "NxWheelShape", 1) /* likely */;
        v5 = *(ptr_u *)&g_1425578c8;
        if (v5 == NULL) {
            __trap("bp");
        }
        v6 = (struct s_1417755a0_0 *)VCALL(&v5->f0x20_64, 6)((void *)v5 + 32) /* likely */;
        sub_1417755a0(v6, "Wheel Flags", (void *)a1 - 24, &g_1423ad290, *(uint32_u *)&g_1423ad300, 1);
    }
    if (a3 == 0) {
        v7 = (void *)a1->f0x18_64;
        VCALL(v7, 70)(v7, local_d0) /* likely */;
        v8 = (void *)a1->f0x18_64;
        local_d4 = VCALL(v8, 79)(v8, local_78) /* likely */ != 0;
        v9 = (void *)a1->f0x18_64;
        VCALL(v9, 72)(v9, local_c0) /* likely */;
        v10 = (void *)a1->f0x18_64;
        VCALL(v10, 74)(v10, local_a0) /* likely */;
        v11 = (uint64_t)a1 == 24 ? NULL : a1;
        v12 = (void *)a1->f0x18_64;
        local_d8 = (uint32_t)VCALL(v12, 56)(v12) /* likely */;
        v13 = *(ptr_u *)&g_1425578c8;
        if (v13 == NULL) {
            __trap("bp");
        }
        v14 = (void *)VCALL(&v13->f0x20_64, 6)((void *)v13 + 32) /* likely */;
        v15 = a2;
        VCALL(v14, 18)(v14, &local_d8, v11, v15, "Radius", 1) /* likely */;
        v16 = *(ptr_u *)&g_1425578c8;
        if (v16 == NULL) {
            __trap("bp");
        }
        v17 = (void *)VCALL(&v16->f0x20_64, 6)((void *)v16 + 32) /* likely */;
        VCALL(v17, 18)(v17, &local_d0[4], v11, v15, "Suspension damper", 1) /* likely */;
        v18 = *(ptr_u *)&g_1425578c8;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = (void *)VCALL(&v18->f0x20_64, 6)((void *)v18 + 32) /* likely */;
        VCALL(v19, 18)(v19, local_d0, v11, v15, "Suspension spring", 1) /* likely */;
        v20 = *(ptr_u *)&g_1425578c8;
        if (v20 == NULL) {
            __trap("bp");
        }
        v21 = (void *)VCALL(&v20->f0x20_64, 6)((void *)v20 + 32) /* likely */;
        VCALL(v21, 18)(v21, &local_c8, v11, v15, "Suspension target", 1) /* likely */;
        v22 = (void *)a1->f0x18_64;
        local_d8 = (uint32_t)VCALL(v22, 58)(v22) /* likely */;
        v23 = *(ptr_u *)&g_1425578c8;
        if (v23 == NULL) {
            __trap("bp");
        }
        v24 = (void *)VCALL(&v23->f0x20_64, 6)((void *)v23 + 32) /* likely */;
        VCALL(v24, 18)(v24, &local_d8, v11, v15, "Suspension travel", 1) /* likely */;
        v25 = *(ptr_u *)&g_1425578c8;
        if (v25 == NULL) {
            __trap("bp");
        }
        v26 = (void *)VCALL(&v25->f0x20_64, 6)((void *)v25 + 32) /* likely */;
        VCALL(v26, 10)(v26, &local_d4, v11, v15, "Contact", 1) /* likely */;
        v27 = *(ptr_u *)&g_1425578c8;
        if (v27 == NULL) {
            __trap("bp");
        }
        v28 = (void *)VCALL(&v27->f0x20_64, 6)((void *)v27 + 32) /* likely */;
        VCALL(v28, 16)(v28, local_78, v11, v15, "Contact point", 1) /* likely */;
        v29 = *(ptr_u *)&g_1425578c8;
        if (v29 == NULL) {
            __trap("bp");
        }
        v30 = (void *)VCALL(&v29->f0x20_64, 6)((void *)v29 + 32) /* likely */;
        VCALL(v30, 16)(v30, local_6c, v11, v15, "Contact normal", 1) /* likely */;
        v31 = (void *)a1->f0x18_64;
        local_d8 = (uint32_t)VCALL(v31, 68)(v31) /* likely */;
        v32 = *(ptr_u *)&g_1425578c8;
        if (v32 == NULL) {
            __trap("bp");
        }
        v33 = (void *)VCALL(&v32->f0x20_64, 6)((void *)v32 + 32) /* likely */;
        VCALL(v33, 18)(v33, &local_d8, v11, v15, "Steering angle", 1) /* likely */;
        v34 = *(ptr_u *)&g_1425578c8;
        if (v34 == NULL) {
            __trap("bp");
        }
        v35 = (void *)VCALL(&v34->f0x20_64, 6)((void *)v34 + 32) /* likely */;
        VCALL(v35, 18)(v35, local_b0, v11, v15, "Longitudal asymptote slip", 1) /* likely */;
        v36 = *(ptr_u *)&g_1425578c8;
        if (v36 == NULL) {
            __trap("bp");
        }
        v37 = (void *)VCALL(&v36->f0x20_64, 6)((void *)v36 + 32) /* likely */;
        VCALL(v37, 18)(v37, local_ac, v11, v15, "Longitudal asymptote value", 1) /* likely */;
        v38 = *(ptr_u *)&g_1425578c8;
        if (v38 == NULL) {
            __trap("bp");
        }
        v39 = (void *)VCALL(&v38->f0x20_64, 6)((void *)v38 + 32) /* likely */;
        VCALL(v39, 18)(v39, local_b8, v11, v15, "Longitudal extremum slip", 1) /* likely */;
        v40 = *(ptr_u *)&g_1425578c8;
        if (v40 == NULL) {
            __trap("bp");
        }
        v41 = (void *)VCALL(&v40->f0x20_64, 6)((void *)v40 + 32) /* likely */;
        VCALL(v41, 18)(v41, local_b4, v11, v15, "Longitudal extremum value", 1) /* likely */;
        v42 = *(ptr_u *)&g_1425578c8;
        if (v42 == NULL) {
            __trap("bp");
        }
        v43 = (void *)VCALL(&v42->f0x20_64, 6)((void *)v42 + 32) /* likely */;
        VCALL(v43, 18)(v43, local_a8, v11, v15, "Longitudal stiffness", 1) /* likely */;
        v44 = *(ptr_u *)&g_1425578c8;
        if (v44 == NULL) {
            __trap("bp");
        }
        v45 = (void *)VCALL(&v44->f0x20_64, 6)((void *)v44 + 32) /* likely */;
        VCALL(v45, 18)(v45, local_90, v11, v15, "Lateral asymptote slip", 1) /* likely */;
        v46 = *(ptr_u *)&g_1425578c8;
        if (v46 == NULL) {
            __trap("bp");
        }
        v47 = (void *)VCALL(&v46->f0x20_64, 6)((void *)v46 + 32) /* likely */;
        VCALL(v47, 18)(v47, local_8c, v11, v15, "Lateral asymptote value", 1) /* likely */;
        v48 = *(ptr_u *)&g_1425578c8;
        if (v48 == NULL) {
            __trap("bp");
        }
        v49 = (void *)VCALL(&v48->f0x20_64, 6)((void *)v48 + 32) /* likely */;
        VCALL(v49, 18)(v49, local_98, v11, v15, "Lateral extremum slip", 1) /* likely */;
        v50 = *(ptr_u *)&g_1425578c8;
        if (v50 == NULL) {
            __trap("bp");
        }
        v51 = (void *)VCALL(&v50->f0x20_64, 6)((void *)v50 + 32) /* likely */;
        VCALL(v51, 18)(v51, local_94, v11, v15, "Lateral extremum value", 1) /* likely */;
        v52 = *(ptr_u *)&g_1425578c8;
        if (v52 == NULL) {
            __trap("bp");
        }
        v53 = (void *)VCALL(&v52->f0x20_64, 6)((void *)v52 + 32) /* likely */;
        VCALL(v53, 18)(v53, local_88, v11, v15, "Lateral stiffness", 1) /* likely */;
        v54 = (void *)a1->f0x18_64;
        local_d8 = (uint32_t)VCALL(v54, 60)(v54) /* likely */;
        v55 = *(ptr_u *)&g_1425578c8;
        if (v55 == NULL) {
            __trap("bp");
        }
        v56 = (void *)VCALL(&v55->f0x20_64, 6)((void *)v55 + 32) /* likely */;
        VCALL(v56, 18)(v56, &local_d8, v11, v15, "Inverse mass", 1) /* likely */;
        v57 = (void *)a1->f0x18_64;
        local_d8 = (uint32_t)VCALL(v57, 62)(v57) /* likely */;
        v58 = *(ptr_u *)&g_1425578c8;
        if (v58 == NULL) {
            __trap("bp");
        }
        v59 = (void *)VCALL(&v58->f0x20_64, 6)((void *)v58 + 32) /* likely */;
        VCALL(v59, 17)(v59, &local_d8, v11, v15, "Wheel Flags", 1) /* likely */;
    } else {
        v60 = (uint64_t)a1 == 24 ? NULL : a1;
        local_d8 = 0;
        v61 = *(ptr_u *)&g_1425578c8;
        if (v61 == NULL) {
            __trap("bp");
        }
        v62 = (void *)VCALL(&v61->f0x20_64, 6)((void *)v61 + 32) /* likely */;
        v63 = a2;
        VCALL(v62, 18)(v62, &local_d8, v60, v63, "Radius", 1) /* likely */;
        local_d8 = 0;
        v64 = *(ptr_u *)&g_1425578c8;
        if (v64 == NULL) {
            __trap("bp");
        }
        v65 = (void *)VCALL(&v64->f0x20_64, 6)((void *)v64 + 32) /* likely */;
        VCALL(v65, 18)(v65, &local_d8, v60, v63, "Suspension damper", 1) /* likely */;
        local_d8 = 0;
        v66 = *(ptr_u *)&g_1425578c8;
        if (v66 == NULL) {
            __trap("bp");
        }
        v67 = (void *)VCALL(&v66->f0x20_64, 6)((void *)v66 + 32) /* likely */;
        VCALL(v67, 18)(v67, &local_d8, v60, v63, "Suspension spring", 1) /* likely */;
        local_d8 = 0;
        v68 = *(ptr_u *)&g_1425578c8;
        if (v68 == NULL) {
            __trap("bp");
        }
        v69 = (void *)VCALL(&v68->f0x20_64, 6)((void *)v68 + 32) /* likely */;
        VCALL(v69, 18)(v69, &local_d8, v60, v63, "Suspension target", 1) /* likely */;
        local_d8 = 0;
        v70 = *(ptr_u *)&g_1425578c8;
        if (v70 == NULL) {
            __trap("bp");
        }
        v71 = (void *)VCALL(&v70->f0x20_64, 6)((void *)v70 + 32) /* likely */;
        VCALL(v71, 18)(v71, &local_d8, v60, v63, "Suspension travel", 1) /* likely */;
        local_d4 = 0;
        v72 = *(ptr_u *)&g_1425578c8;
        if (v72 == NULL) {
            __trap("bp");
        }
        v73 = (void *)VCALL(&v72->f0x20_64, 6)((void *)v72 + 32) /* likely */;
        VCALL(v73, 10)(v73, &local_d4, v60, v63, "Contact", 1) /* likely */;
        v74 = *(ptr_u *)&g_1425578c8;
        if (v74 == NULL) {
            __trap("bp");
        }
        v75 = (void *)VCALL(&v74->f0x20_64, 6)((void *)v74 + 32) /* likely */;
        *(uint64_u *)local_d0 = 0;
        local_c8 = 0;
        VCALL(v75, 16)(v75, local_d0, v60, v63, "Contact point", 1) /* likely */;
        v76 = *(ptr_u *)&g_1425578c8;
        if (v76 == NULL) {
            __trap("bp");
        }
        v77 = (void *)VCALL(&v76->f0x20_64, 6)((void *)v76 + 32) /* likely */;
        *(uint64_u *)local_d0 = 0;
        local_c8 = 0;
        VCALL(v77, 16)(v77, local_d0, v60, v63, "Contact normal", 1) /* likely */;
        local_d8 = 0;
        v78 = *(ptr_u *)&g_1425578c8;
        if (v78 == NULL) {
            __trap("bp");
        }
        v79 = (void *)VCALL(&v78->f0x20_64, 6)((void *)v78 + 32) /* likely */;
        VCALL(v79, 18)(v79, &local_d8, v60, v63, "Steering angle", 1) /* likely */;
        local_d8 = 0;
        v80 = *(ptr_u *)&g_1425578c8;
        if (v80 == NULL) {
            __trap("bp");
        }
        v81 = (void *)VCALL(&v80->f0x20_64, 6)((void *)v80 + 32) /* likely */;
        VCALL(v81, 18)(v81, &local_d8, v60, v63, "Longitudal asymptote slip", 1) /* likely */;
        local_d8 = 0;
        v82 = *(ptr_u *)&g_1425578c8;
        if (v82 == NULL) {
            __trap("bp");
        }
        v83 = (void *)VCALL(&v82->f0x20_64, 6)((void *)v82 + 32) /* likely */;
        VCALL(v83, 18)(v83, &local_d8, v60, v63, "Longitudal asymptote value", 1) /* likely */;
        local_d8 = 0;
        v84 = *(ptr_u *)&g_1425578c8;
        if (v84 == NULL) {
            __trap("bp");
        }
        v85 = (void *)VCALL(&v84->f0x20_64, 6)((void *)v84 + 32) /* likely */;
        VCALL(v85, 18)(v85, &local_d8, v60, v63, "Longitudal extremum slip", 1) /* likely */;
        local_d8 = 0;
        v86 = *(ptr_u *)&g_1425578c8;
        if (v86 == NULL) {
            __trap("bp");
        }
        v87 = (void *)VCALL(&v86->f0x20_64, 6)((void *)v86 + 32) /* likely */;
        VCALL(v87, 18)(v87, &local_d8, v60, v63, "Longitudal extremum value", 1) /* likely */;
        local_d8 = 0;
        v88 = *(ptr_u *)&g_1425578c8;
        if (v88 == NULL) {
            __trap("bp");
        }
        v89 = (void *)VCALL(&v88->f0x20_64, 6)((void *)v88 + 32) /* likely */;
        VCALL(v89, 18)(v89, &local_d8, v60, v63, "Longitudal stiffness", 1) /* likely */;
        local_d8 = 0;
        v90 = *(ptr_u *)&g_1425578c8;
        if (v90 == NULL) {
            __trap("bp");
        }
        v91 = (void *)VCALL(&v90->f0x20_64, 6)((void *)v90 + 32) /* likely */;
        VCALL(v91, 18)(v91, &local_d8, v60, v63, "Lateral asymptote slip", 1) /* likely */;
        local_d8 = 0;
        v92 = *(ptr_u *)&g_1425578c8;
        if (v92 == NULL) {
            __trap("bp");
        }
        v93 = (void *)VCALL(&v92->f0x20_64, 6)((void *)v92 + 32) /* likely */;
        VCALL(v93, 18)(v93, &local_d8, v60, v63, "Lateral asymptote value", 1) /* likely */;
        local_d8 = 0;
        v94 = *(ptr_u *)&g_1425578c8;
        if (v94 == NULL) {
            __trap("bp");
        }
        v95 = (void *)VCALL(&v94->f0x20_64, 6)((void *)v94 + 32) /* likely */;
        VCALL(v95, 18)(v95, &local_d8, v60, v63, "Lateral extremum slip", 1) /* likely */;
        local_d8 = 0;
        v96 = *(ptr_u *)&g_1425578c8;
        if (v96 == NULL) {
            __trap("bp");
        }
        v97 = (void *)VCALL(&v96->f0x20_64, 6)((void *)v96 + 32) /* likely */;
        VCALL(v97, 18)(v97, &local_d8, v60, v63, "Lateral extremum value", 1) /* likely */;
        local_d8 = 0;
        v98 = *(ptr_u *)&g_1425578c8;
        if (v98 == NULL) {
            __trap("bp");
        }
        v99 = (void *)VCALL(&v98->f0x20_64, 6)((void *)v98 + 32) /* likely */;
        VCALL(v99, 18)(v99, &local_d8, v60, v63, "Lateral stiffness", 1) /* likely */;
        local_d8 = 0;
        v100 = *(ptr_u *)&g_1425578c8;
        if (v100 == NULL) {
            __trap("bp");
        }
        v101 = (void *)VCALL(&v100->f0x20_64, 6)((void *)v100 + 32) /* likely */;
        VCALL(v101, 18)(v101, &local_d8, v60, v63, "Inverse mass", 1) /* likely */;
        local_d8 = 0;
        v102 = *(ptr_u *)&g_1425578c8;
        if (v102 == NULL) {
            __trap("bp");
        }
        v103 = (void *)VCALL(&v102->f0x20_64, 6)((void *)v102 + 32) /* likely */;
        VCALL(v103, 17)(v103, &local_d8, v60, v63, "Wheel Flags", 1) /* likely */;
    }
    return;
}
