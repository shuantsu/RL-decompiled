/* class_142055090::vf9 @ 0x14162be10
 * name: class_142055090::vf9 (vtable); C name class_142055090__vf9
 * 1305 bytes, 56 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162be64 sub_1416413a0
 *   0x14162be98 sub_1413c4ca0
 *   0x14162bec5 (indirect)
 *   0x14162bee7 sub_141574b70
 *   0x14162bf1c sub_141543270
 *   0x14162bf63 sub_1413c4ca0
 *   0x14162bf80 (indirect)
 *   0x14162bf90 sub_14155fd60
 *   0x14162bf9f sub_1413c5580
 *   0x14162bfae sub_1413c5580
 *   0x14162bfcd sub_1413c4ca0
 *   0x14162bfea (indirect)
 *   0x14162bffa sub_14155fd60
 *   0x14162c009 sub_1413c5580
 *   0x14162c018 sub_1413c5580
 *   0x14162c046 sub_1413c4ca0
 *   0x14162c060 sub_14155fd60
 *   0x14162c06f sub_1413c5580
 *   0x14162c09e sub_1413c4ca0
 *   0x14162c0b8 sub_14155fd60
 *   0x14162c0c7 sub_1413c5580
 *   0x14162c0f6 sub_1413c4ca0
 *   0x14162c110 sub_14155fd60
 *   0x14162c11f sub_1413c5580
 *   0x14162c133 sub_141629970
 *   0x14162c166 sub_1413c4ca0
 *   0x14162c18a (indirect)
 *   0x14162c1aa sub_1413c4ca0
 *   0x14162c1c4 sub_14155fd60
 *   0x14162c1d3 sub_1413c5580
 *   0x14162c1ea sub_1413c5580
 *   0x14162c1fe sub_1413c5580
 *   0x14162c218 sub_1413c4ca0
 *   0x14162c233 sub_14155fd60
 *   0x14162c242 sub_1413c5580
 *   0x14162c25c sub_1413c4ca0
 *   0x14162c277 sub_14155fd60
 *   0x14162c286 sub_1413c5580
 *   0x14162c2a0 sub_1413c4ca0
 *   0x14162c2bb sub_14155fd60
 *   0x14162c2ca sub_1413c5580
 *   0x14162c2fd sub_1413c5580
 *   0x14162c30c sub_1413c5580
 *   0x14162c31b sub_1413c5580
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d27c "null"
 *   0x14200f7d4 "base"
 *   0x1420185d0 "type"
 *   0x1420250fc "name"
 *   0x1420551e0 "isDynamic"
 *   0x1420551f0 "isFinal"
 *   0x1420551f8 "isStatic"
 * class: class_142055090 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x142055090 vtable_142055090 [code]
 * interface:
 *   signature: void class_142055090__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162be10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14162be10_32 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[32];
    uint64_t f0x1d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_1) == 480, "");

struct class_142055090; /* likely: a class, its layout is in types.h */

struct s_14162be10_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_3) == 24, "");

struct s_14162be10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14162be10_34 * */
    uint64_t f0x28_64; /* struct s_14162be10_35 * */
    uint8_t _pad_0x30[456];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_32) == 512, "");

struct s_14162be10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[31];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_33) == 152, "");

struct s_14162be10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_34) == 28, "");

struct s_14162be10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_35) == 28, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14162be10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_36) == 28, "");

struct s_141574b70_0; /* likely: accessed elsewhere (types.h) */

struct s_14162be10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_37) == 36, "");

struct s_14162be10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_38) == 28, "");

struct s_14155fd60_0; /* likely: accessed elsewhere (types.h) */

struct s_14162be10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_39) == 28, "");

struct s_14162be10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_40) == 28, "");

struct s_14162be10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_41) == 28, "");

struct s_14162be10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_42) == 28, "");

struct s_14162be10_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_43) == 28, "");

struct s_14162be10_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_44) == 28, "");

struct s_14162be10_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_45) == 28, "");

struct s_14162be10_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_46) == 28, "");

struct s_14162be10_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_47) == 28, "");

struct s_14162be10_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_48) == 28, "");

struct s_14162be10_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_49) == 28, "");

struct s_141629970_1; /* likely: accessed elsewhere (types.h) */

struct s_14162be10_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_50) == 28, "");

struct s_14162be10_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_51) == 28, "");

struct s_14162be10_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_52) == 28, "");

struct s_14162be10_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_53) == 28, "");

struct s_14162be10_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_54) == 28, "");

struct s_14162be10_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_55) == 28, "");

struct s_14162be10_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_56) == 28, "");

struct s_14162be10_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_57) == 28, "");

struct s_14162be10_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_58) == 28, "");

struct s_14162be10_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_59) == 28, "");

struct s_14162be10_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_60) == 28, "");

struct s_14162be10_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_61) == 28, "");

struct s_14162be10_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_62) == 28, "");

struct s_14162be10_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162be10_63) == 28, "");

// 0x14162be10 class_142055090__vf9 (1305 bytes)
// likely: that there is no result (heuristic)
void class_142055090__vf9(struct class_142055090 *this, struct s_14162be10_1 *a2, void *a3, struct s_14162be10_3 *a4)
{
    uint64_t v1, v14, v45, v49, v53;
    struct s_14162be10_32 *v2;
    struct s_14162be10_33 *v3;
    struct s_14162be10_34 *v4;
    struct s_14162be10_35 *v5;
    struct s_14162be10_36 *v6;
    void *v7, *v8;
    struct s_141574b70_0 *v9;
    struct s_14162be10_37 *v10, *v11;
    uint32_t v12, v13, v15, v19, v21, v23, v26, v29, v32, v36, v38, v42, v44, v48, v52, v56, v58, v60,
        v62;
    struct s_14162be10_50 *v16;
    struct s_14162be10_51 *v17;
    struct s_14162be10_52 *v18;
    struct s_14162be10_53 *v20;
    struct s_14162be10_54 *v22;
    struct s_14162be10_55 *v24;
    struct s_14162be10_56 *v25;
    struct s_14162be10_57 *v27;
    struct s_14162be10_58 *v28;
    struct s_14162be10_59 *v30;
    struct s_14162be10_60 *v31;
    struct s_14162be10_38 *v33;
    struct s_14155fd60_0 *v34;
    struct s_14162be10_39 *v35;
    struct s_14162be10_40 *v37;
    struct s_14162be10_41 *v39;
    struct s_14155fd60_0 *v40;
    struct s_14162be10_42 *v41;
    struct s_14162be10_43 *v43;
    struct s_14162be10_44 *v46;
    struct s_14162be10_45 *v47;
    struct s_14162be10_46 *v50;
    struct s_14162be10_47 *v51;
    struct s_14162be10_48 *v54;
    struct s_14162be10_49 *v55;
    struct s_14162be10_61 *v57;
    struct s_14162be10_62 *v59;
    struct s_14162be10_63 *v61;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    *(uint32_u *)shadow_2 = 0;
    v1 = a2->f0x1b0_64;
    v2 = (struct s_14162be10_32 *)a2->f0x10_64;
    v3 = (struct s_14162be10_33 *)sub_1416413a0(a2, a4);
    v4 = (struct s_14162be10_34 *)v2->f0x20_64;
    local_60 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (struct s_14162be10_35 *)v2->f0x28_64;
    local_68 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v6 = (struct s_14162be10_36 *)sub_1413c4ca0(v2->f0x1f8_64, "type", 4, 0);
    local_58 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    if ((uint8_t)(a4->f0x0_32 & 0x1f) != 13) {
        v7 = (void *)v3->f0x90_64;
    } else {
        v7 = (void *)a2->f0x1d8_64;
    }
    v8 = (void *)shadow_0;
    v9 = (struct s_141574b70_0 *)VCALL(v8, 11)(v8) /* likely */;
    sub_141574b70(v9, &shadow_3, v9, v1, &local_58, 0);
    v10 = *(ptr_u *)a3;
    v11 = (struct s_14162be10_37 *)shadow_3;
    if (v11 != v10) {
        if (v10 != NULL) {
            if (((uint8_t)(uint64_t)v10 & 1) == 0) {
                v12 = v10->f0x20_32;
                if ((v12 & 0x3fffff) != 0) {
                    v10->f0x20_32 = v12 - 1;
                    sub_141543270(v10);
                }
            } else {
                *(ptr_u *)a3 = (void *)v10 - 1;
            }
        }
        *(ptr_u *)a3 = v11;
    }
    v13 = a4->f0x0_32 & 0x1f;
    if (v13 == 0 || (v13 - 12 <= 3 && a4->f0x10_64 == 0)) {
        if (v13 - 12 > 3 || a4->f0x10_64 != 0) {
            v14 = VCALL(v3, 5)(v3, shadow_2, 0) /* likely */;
            v15 = 2;
        } else {
            v16 = (struct s_14162be10_50 *)sub_1413c4ca0(v2->f0x1f8_64, "null", 4, 0);
            shadow_1 = (uint64_t)v16;
            v16->f0x18_32 = v16->f0x18_32 + 1;
            v14 = (uint64_t)&shadow_1;
            v15 = 1;
        }
        v17 = (struct s_14162be10_51 *)sub_1413c4ca0(v2->f0x1f8_64, "name", 4, 0);
        shadow_0 = (uint64_t)v17;
        v17->f0x18_32 = v17->f0x18_32 + 1;
        sub_14155fd60(shadow_3, v1, &shadow_0, v14);
        v18 = (struct s_14162be10_52 *)shadow_0;
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_1413c5580(v18);
        }
        if (((uint8_t)v15 & 2) != 0) {
            v20 = *(ptr_u *)shadow_2;
            v15 = v15 & 0xfffffffd;
            v21 = v20->f0x18_32;
            v20->f0x18_32 = v21 - 1;
            if (v21 == 1) {
                sub_1413c5580(v20);
            }
        }
        if (((uint8_t)v15 & 1) != 0) {
            v22 = (struct s_14162be10_54 *)shadow_1;
            v23 = v22->f0x18_32;
            v22->f0x18_32 = v23 - 1;
            if (v23 == 1) {
                sub_1413c5580(v22);
            }
        }
        v24 = (struct s_14162be10_55 *)sub_1413c4ca0(v2->f0x1f8_64, "isDynamic", 9, 0);
        shadow_0 = (uint64_t)v24;
        v24->f0x18_32 = v24->f0x18_32 + 1;
        sub_14155fd60(shadow_3, v1, &shadow_0, &local_68);
        v25 = (struct s_14162be10_56 *)shadow_0;
        v26 = v25->f0x18_32;
        v25->f0x18_32 = v26 - 1;
        if (v26 == 1) {
            sub_1413c5580(v25);
        }
        v27 = (struct s_14162be10_57 *)sub_1413c4ca0(v2->f0x1f8_64, "isFinal", 7, 0);
        shadow_0 = (uint64_t)v27;
        v27->f0x18_32 = v27->f0x18_32 + 1;
        sub_14155fd60(shadow_3, v1, &shadow_0, &local_60);
        v28 = (struct s_14162be10_58 *)shadow_0;
        v29 = v28->f0x18_32;
        v28->f0x18_32 = v29 - 1;
        if (v29 == 1) {
            sub_1413c5580(v28);
        }
        v30 = (struct s_14162be10_59 *)sub_1413c4ca0(v2->f0x1f8_64, "isStatic", 8, 0);
        shadow_0 = (uint64_t)v30;
        v30->f0x18_32 = v30->f0x18_32 + 1;
        sub_14155fd60(shadow_3, v1, &shadow_0, &local_68);
        v31 = (struct s_14162be10_60 *)shadow_0;
        v32 = v31->f0x18_32;
        v31->f0x18_32 = v32 - 1;
        if (v32 == 1) {
            sub_1413c5580(v31);
        }
    } else {
        v33 = (struct s_14162be10_38 *)sub_1413c4ca0(v2->f0x1f8_64, "name", 4, 0);
        *(ptr_u *)shadow_2 = v33;
        v33->f0x18_32 = v33->f0x18_32 + 1;
        v34 = (struct s_14155fd60_0 *)shadow_3;
        sub_14155fd60(v34, v1, shadow_2, VCALL(v3, 5)(v3, &local_50, 0) /* likely */);
        v35 = *(ptr_u *)shadow_2;
        v36 = v35->f0x18_32;
        v35->f0x18_32 = v36 - 1;
        if (v36 == 1) {
            sub_1413c5580(v35);
        }
        v37 = (struct s_14162be10_40 *)local_50;
        v38 = v37->f0x18_32;
        v37->f0x18_32 = v38 - 1;
        if (v38 == 1) {
            sub_1413c5580(v37);
        }
        if (v7 != NULL) {
            v39 = (struct s_14162be10_41 *)sub_1413c4ca0(v2->f0x1f8_64, "base", 4, 0);
            *(ptr_u *)shadow_2 = v39;
            v39->f0x18_32 = v39->f0x18_32 + 1;
            v40 = (struct s_14155fd60_0 *)shadow_3;
            sub_14155fd60(v40, v1, shadow_2, VCALL(v7, 5)(v7, &local_50, 0) /* likely */);
            v41 = *(ptr_u *)shadow_2;
            v42 = v41->f0x18_32;
            v41->f0x18_32 = v42 - 1;
            if (v42 == 1) {
                sub_1413c5580(v41);
            }
            v43 = (struct s_14162be10_43 *)local_50;
            v44 = v43->f0x18_32;
            v43->f0x18_32 = v44 - 1;
            if (v44 == 1) {
                sub_1413c5580(v43);
            }
        }
        v45 = ((v3->f0x70_8 >> 1) & 1) == 0 ? (uint64_t)&local_68 : (uint64_t)&local_60;
        v46 = (struct s_14162be10_44 *)sub_1413c4ca0(v2->f0x1f8_64, "isDynamic", 9, 0);
        *(ptr_u *)shadow_2 = v46;
        v46->f0x18_32 = v46->f0x18_32 + 1;
        sub_14155fd60(shadow_3, v1, shadow_2, v45);
        v47 = *(ptr_u *)shadow_2;
        v48 = v47->f0x18_32;
        v47->f0x18_32 = v48 - 1;
        if (v48 == 1) {
            sub_1413c5580(v47);
        }
        v49 = ((v3->f0x70_8 >> 6) & 1) == 0 ? (uint64_t)&local_68 : (uint64_t)&local_60;
        v50 = (struct s_14162be10_46 *)sub_1413c4ca0(v2->f0x1f8_64, "isFinal", 7, 0);
        *(ptr_u *)shadow_2 = v50;
        v50->f0x18_32 = v50->f0x18_32 + 1;
        sub_14155fd60(shadow_3, v1, shadow_2, v49);
        v51 = *(ptr_u *)shadow_2;
        v52 = v51->f0x18_32;
        v51->f0x18_32 = v52 - 1;
        if (v52 == 1) {
            sub_1413c5580(v51);
        }
        v53 = ((v3->f0x70_8 >> 5) & 1) == 0 ? (uint64_t)&local_68 : (uint64_t)&local_60;
        v54 = (struct s_14162be10_48 *)sub_1413c4ca0(v2->f0x1f8_64, "isStatic", 8, 0);
        *(ptr_u *)shadow_2 = v54;
        v54->f0x18_32 = v54->f0x18_32 + 1;
        sub_14155fd60(shadow_3, v1, shadow_2, v53);
        v55 = *(ptr_u *)shadow_2;
        v56 = v55->f0x18_32;
        v55->f0x18_32 = v56 - 1;
        if (v56 == 1) {
            sub_1413c5580(v55);
        }
        sub_141629970(shadow_0, shadow_1, shadow_3, v3);
    }
    v57 = (struct s_14162be10_61 *)local_58;
    v58 = v57->f0x18_32;
    v57->f0x18_32 = v58 - 1;
    if (v58 == 1) {
        sub_1413c5580(v57);
    }
    v59 = (struct s_14162be10_62 *)local_68;
    v60 = v59->f0x18_32;
    v59->f0x18_32 = v60 - 1;
    if (v60 == 1) {
        sub_1413c5580(v59);
    }
    v61 = (struct s_14162be10_63 *)local_60;
    v62 = v61->f0x18_32;
    v61->f0x18_32 = v62 - 1;
    if (v62 == 1) {
        sub_1413c5580(v61);
    }
    return;
}
