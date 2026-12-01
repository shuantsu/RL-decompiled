/* sub_1415b97c0 @ 0x1415b97c0
 * 1580 bytes, 49 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b9823 sub_1413c4ca0
 *   0x1415b983a sub_141616f10
 *   0x1415b984a sub_1413c5580
 *   0x1415b9868 sub_1413c4ca0
 *   0x1415b987f sub_141616f10
 *   0x1415b988f sub_1413c5580
 *   0x1415b98ad sub_1413c4ca0
 *   0x1415b98c3 sub_141616f10
 *   0x1415b98d3 sub_1413c5580
 *   0x1415b98f1 sub_1413c4ca0
 *   0x1415b9907 sub_141616f10
 *   0x1415b9917 sub_1413c5580
 *   0x1415b9935 sub_1413c4ca0
 *   0x1415b994b sub_141616f10
 *   0x1415b995b sub_1413c5580
 *   0x1415b9979 sub_1413c4ca0
 *   0x1415b998f sub_141616f10
 *   0x1415b999f sub_1413c5580
 *   0x1415b99c1 sub_1413c4ca0
 *   0x1415b99d7 sub_141616f10
 *   0x1415b99e7 sub_1413c5580
 *   0x1415b9a05 sub_1413c4ca0
 *   0x1415b9a1b sub_141616f10
 *   0x1415b9a2b sub_1413c5580
 *   0x1415b9a49 sub_1413c4ca0
 *   0x1415b9a5f sub_141616f10
 *   0x1415b9a6f sub_1413c5580
 *   0x1415b9a8d sub_1413c4ca0
 *   0x1415b9aa3 sub_141616f10
 *   0x1415b9ab3 sub_1413c5580
 *   0x1415b9ad1 sub_1413c4ca0
 *   0x1415b9aea sub_141616f10
 *   0x1415b9afa sub_1413c5580
 *   0x1415b9b18 sub_1413c4ca0
 *   0x1415b9b31 sub_141616f10
 *   0x1415b9b41 sub_1413c5580
 *   0x1415b9b5f sub_1413c4ca0
 *   0x1415b9b78 sub_141616f10
 *   0x1415b9b88 sub_1413c5580
 *   0x1415b9ba6 sub_1413c4ca0
 *   0x1415b9bbf sub_141616f10
 *   0x1415b9bcf sub_1413c5580
 *   0x1415b9bed sub_1413c4ca0
 *   0x1415b9c06 sub_141616f10
 *   0x1415b9c16 sub_1413c5580
 *   0x1415b9c34 sub_1413c4ca0
 *   0x1415b9c4d sub_141616f10
 *   0x1415b9c5d sub_1413c5580
 *   0x1415b9c7b sub_1413c4ca0
 *   0x1415b9c94 sub_141616f10
 *   0x1415b9ca4 sub_1413c5580
 *   0x1415b9cc2 sub_1413c4ca0
 *   0x1415b9cdb sub_141616f10
 *   0x1415b9ceb sub_1413c5580
 *   0x1415b9d09 sub_1413c4ca0
 *   0x1415b9d22 sub_141616f10
 *   0x1415b9d32 sub_1413c5580
 *   0x1415b9d47 sub_1415b5800
 *   0x1415b9d59 sub_141625d40
 *   0x1415b9d8e sub_141650600
 *   0x1415b9d95 sub_141650390
 *   0x1415b9db9 sub_141650600
 *   0x1415b9dc0 sub_141650390
 *   0x1415b9dcf __security_check_cookie
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420185d0 "type"
 *   0x142036178 "relatedObject"
 *   0x142036188 "shiftKey"
 *   0x142036268 "bubbles"
 *   0x142036270 "cancelable"
 *   0x142036280 "eventPhase"
 *   0x1420364b0 "ctrlKey"
 *   0x1420364b8 "altKey"
 *   0x142036508 "commandKey"
 *   0x142036518 "controlKey"
 *   0x14203658c "localX"
 *   0x142036594 "localY"
 *   0x14203659c "stageX"
 *   0x1420365a4 "stageY"
 *   0x1420369c0 "TouchEvent"
 *   0x1420369d0 "touchPointID"
 *   (3 more)
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415b97c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b97c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b97c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_0) == 48, "");

struct s_1415b97c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b97c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_32) == 136, "");

struct s_1415b97c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b97c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_33) == 24, "");

struct s_1415b97c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b97c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_35) == 28, "");

struct s_1415b97c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_36) == 28, "");

struct s_1415b97c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_37) == 28, "");

struct s_1415b97c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_38) == 28, "");

struct s_1415b97c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_39) == 28, "");

struct s_1415b97c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_40) == 28, "");

struct s_1415b97c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_41) == 28, "");

struct s_1415b97c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_42) == 28, "");

struct s_1415b97c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_43) == 28, "");

struct s_1415b97c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_44) == 28, "");

struct s_1415b97c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_45) == 28, "");

struct s_1415b97c0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_46) == 28, "");

struct s_1415b97c0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_47) == 28, "");

struct s_1415b97c0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_48) == 28, "");

struct s_1415b97c0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_49) == 28, "");

struct s_1415b97c0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_50) == 28, "");

struct s_1415b97c0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_51) == 28, "");

struct s_1415b97c0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_52) == 28, "");

struct s_1415b97c0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_53) == 28, "");

struct s_1415b97c0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_54) == 28, "");

struct s_1415b97c0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_55) == 28, "");

struct s_1415b97c0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_56) == 28, "");

struct s_1415b97c0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_57) == 28, "");

struct s_1415b97c0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_58) == 28, "");

struct s_1415b97c0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_59) == 28, "");

struct s_1415b97c0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_60) == 28, "");

struct s_1415b97c0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_61) == 28, "");

struct s_1415b97c0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_62) == 28, "");

struct s_1415b97c0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_63) == 28, "");

struct s_1415b97c0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_64) == 28, "");

struct s_1415b97c0_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_65) == 28, "");

struct s_1415b97c0_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_66) == 28, "");

struct s_1415b97c0_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_67) == 28, "");

struct s_1415b97c0_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_68) == 28, "");

struct s_1415b97c0_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_69) == 28, "");

struct s_1415b97c0_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_70) == 28, "");

struct s_1415b97c0_71 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_71) == 28, "");

struct s_1415b97c0_72 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b97c0_72) == 28, "");

// 0x1415b97c0 sub_1415b97c0 (1580 bytes)
// likely: that there is no result (heuristic)
void sub_1415b97c0(struct s_1415b97c0_0 *a1, void *a2)
{
    uint64_t v1, v59, v60;
    struct s_1415b97c0_35 *v2;
    struct s_1415b97c0_36 *v3;
    uint32_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55, v58,
        v61, v62;
    struct s_1415b97c0_37 *v5;
    struct s_1415b97c0_38 *v6;
    struct s_1415b97c0_39 *v8;
    struct s_1415b97c0_40 *v9;
    struct s_1415b97c0_41 *v11;
    struct s_1415b97c0_42 *v12;
    struct s_1415b97c0_43 *v14;
    struct s_1415b97c0_44 *v15;
    struct s_1415b97c0_45 *v17;
    struct s_1415b97c0_46 *v18;
    struct s_1415b97c0_47 *v20;
    struct s_1415b97c0_48 *v21;
    struct s_1415b97c0_49 *v23;
    struct s_1415b97c0_50 *v24;
    struct s_1415b97c0_51 *v26;
    struct s_1415b97c0_52 *v27;
    struct s_1415b97c0_53 *v29;
    struct s_1415b97c0_54 *v30;
    struct s_1415b97c0_55 *v32;
    struct s_1415b97c0_56 *v33;
    struct s_1415b97c0_57 *v35;
    struct s_1415b97c0_58 *v36;
    struct s_1415b97c0_59 *v38;
    struct s_1415b97c0_60 *v39;
    struct s_1415b97c0_61 *v41;
    struct s_1415b97c0_62 *v42;
    struct s_1415b97c0_63 *v44;
    struct s_1415b97c0_64 *v45;
    struct s_1415b97c0_65 *v47;
    struct s_1415b97c0_66 *v48;
    struct s_1415b97c0_67 *v50;
    struct s_1415b97c0_68 *v51;
    struct s_1415b97c0_69 *v53;
    struct s_1415b97c0_70 *v54;
    struct s_1415b97c0_71 *v56;
    struct s_1415b97c0_72 *v57;
    uint8_t local_2d8[32];
    uint64_t local_2b8;
    uint8_t local_2b0[8];
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2d8;
    local_2a8 = 0;
    local_2a0 = 0;
    v1 = *(uint64_u *)(a1->f0x28_64 + 128) + 16;
    v2 = (struct s_1415b97c0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "TouchEvent", 10, 0);
    local_2b8 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141616f10(local_288, &local_2b8);
    v3 = (struct s_1415b97c0_36 *)local_2b8;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1415b97c0_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "type", 4, 0);
    local_2b8 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141616f10(local_268, &local_2b8);
    v6 = (struct s_1415b97c0_38 *)local_2b8;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_1415b97c0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "bubbles", 7, 0);
    local_2b8 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_141616f10(local_248, &local_2b8);
    v9 = (struct s_1415b97c0_40 *)local_2b8;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_1415b97c0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "cancelable", 10, 0);
    local_2b8 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_141616f10(local_228, &local_2b8);
    v12 = (struct s_1415b97c0_42 *)local_2b8;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = (struct s_1415b97c0_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "eventPhase", 10, 0);
    local_2b8 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_141616f10(local_208, &local_2b8);
    v15 = (struct s_1415b97c0_44 *)local_2b8;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    v17 = (struct s_1415b97c0_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "touchPointID", 12, 0);
    local_2b8 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    sub_141616f10(local_1e8, &local_2b8);
    v18 = (struct s_1415b97c0_46 *)local_2b8;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    v20 = (struct s_1415b97c0_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "isPrimaryTouchPoint", 19, 0);
    local_2b8 = (uint64_t)v20;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    sub_141616f10(local_1c8, &local_2b8);
    v21 = (struct s_1415b97c0_48 *)local_2b8;
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v21);
    }
    v23 = (struct s_1415b97c0_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "localX", 6, 0);
    local_2b8 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    sub_141616f10(local_1a8, &local_2b8);
    v24 = (struct s_1415b97c0_50 *)local_2b8;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    v26 = (struct s_1415b97c0_51 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "localY", 6, 0);
    local_2b8 = (uint64_t)v26;
    v26->f0x18_32 = v26->f0x18_32 + 1;
    sub_141616f10(local_188, &local_2b8);
    v27 = (struct s_1415b97c0_52 *)local_2b8;
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_1413c5580(v27);
    }
    v29 = (struct s_1415b97c0_53 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "stageX", 6, 0);
    local_2b8 = (uint64_t)v29;
    v29->f0x18_32 = v29->f0x18_32 + 1;
    sub_141616f10(local_168, &local_2b8);
    v30 = (struct s_1415b97c0_54 *)local_2b8;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v30);
    }
    v32 = (struct s_1415b97c0_55 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "stageY", 6, 0);
    local_2b8 = (uint64_t)v32;
    v32->f0x18_32 = v32->f0x18_32 + 1;
    sub_141616f10(local_148, &local_2b8);
    v33 = (struct s_1415b97c0_56 *)local_2b8;
    v34 = v33->f0x18_32;
    v33->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_1413c5580(v33);
    }
    v35 = (struct s_1415b97c0_57 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "sizeX", 5, 0);
    local_2b8 = (uint64_t)v35;
    v35->f0x18_32 = v35->f0x18_32 + 1;
    sub_141616f10(local_128, &local_2b8);
    v36 = (struct s_1415b97c0_58 *)local_2b8;
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_1413c5580(v36);
    }
    v38 = (struct s_1415b97c0_59 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "sizeY", 5, 0);
    local_2b8 = (uint64_t)v38;
    v38->f0x18_32 = v38->f0x18_32 + 1;
    sub_141616f10(local_108, &local_2b8);
    v39 = (struct s_1415b97c0_60 *)local_2b8;
    v40 = v39->f0x18_32;
    v39->f0x18_32 = v40 - 1;
    if (v40 == 1) {
        sub_1413c5580(v39);
    }
    v41 = (struct s_1415b97c0_61 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "relatedObject", 13, 0);
    local_2b8 = (uint64_t)v41;
    v41->f0x18_32 = v41->f0x18_32 + 1;
    sub_141616f10(local_e8, &local_2b8);
    v42 = (struct s_1415b97c0_62 *)local_2b8;
    v43 = v42->f0x18_32;
    v42->f0x18_32 = v43 - 1;
    if (v43 == 1) {
        sub_1413c5580(v42);
    }
    v44 = (struct s_1415b97c0_63 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "ctrlKey", 7, 0);
    local_2b8 = (uint64_t)v44;
    v44->f0x18_32 = v44->f0x18_32 + 1;
    sub_141616f10(local_c8, &local_2b8);
    v45 = (struct s_1415b97c0_64 *)local_2b8;
    v46 = v45->f0x18_32;
    v45->f0x18_32 = v46 - 1;
    if (v46 == 1) {
        sub_1413c5580(v45);
    }
    v47 = (struct s_1415b97c0_65 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "altKey", 6, 0);
    local_2b8 = (uint64_t)v47;
    v47->f0x18_32 = v47->f0x18_32 + 1;
    sub_141616f10(local_a8, &local_2b8);
    v48 = (struct s_1415b97c0_66 *)local_2b8;
    v49 = v48->f0x18_32;
    v48->f0x18_32 = v49 - 1;
    if (v49 == 1) {
        sub_1413c5580(v48);
    }
    v50 = (struct s_1415b97c0_67 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "shiftKey", 8, 0);
    local_2b8 = (uint64_t)v50;
    v50->f0x18_32 = v50->f0x18_32 + 1;
    sub_141616f10(local_88, &local_2b8);
    v51 = (struct s_1415b97c0_68 *)local_2b8;
    v52 = v51->f0x18_32;
    v51->f0x18_32 = v52 - 1;
    if (v52 == 1) {
        sub_1413c5580(v51);
    }
    v53 = (struct s_1415b97c0_69 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "commandKey", 10, 0);
    local_2b8 = (uint64_t)v53;
    v53->f0x18_32 = v53->f0x18_32 + 1;
    sub_141616f10(local_68, &local_2b8);
    v54 = (struct s_1415b97c0_70 *)local_2b8;
    v55 = v54->f0x18_32;
    v54->f0x18_32 = v55 - 1;
    if (v55 == 1) {
        sub_1413c5580(v54);
    }
    v56 = (struct s_1415b97c0_71 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "controlKey", 10, 0);
    local_2b8 = (uint64_t)v56;
    v56->f0x18_32 = v56->f0x18_32 + 1;
    sub_141616f10(local_48, &local_2b8);
    v57 = (struct s_1415b97c0_72 *)local_2b8;
    v58 = v57->f0x18_32;
    v57->f0x18_32 = v58 - 1;
    if (v58 == 1) {
        sub_1413c5580(v57);
    }
    sub_1415b5800(a1, &local_2a8, 19, local_288);
    sub_141625d40(&local_2a8, local_2b0, a2);
    v59 = (uint64_t)&local_28;
    v60 = 19;
    do {
        v59 = v59 - 32;
        v61 = *(uint32_u *)v59;
        if ((uint8_t)(v61 & 0x1f) < 10) goto continue_b43;
        if (((uint8_t)(v61 >> 9) & 1) == 0) {
            sub_141650390(v59);
        } else {
            sub_141650600(v59);
        }
    continue_b43:
        v60 = v60 - 1;
    } while (v60 != 0);
    v62 = local_2a8;
    if ((uint8_t)(v62 & 0x1f) >= 10) {
        if (((uint8_t)(v62 >> 9) & 1) == 0) {
            sub_141650390(&local_2a8);
        } else {
            sub_141650600(&local_2a8);
        }
    }
    __security_check_cookie(local_28 ^ (uint64_t)local_2d8) /* likely */;
    return;
}
