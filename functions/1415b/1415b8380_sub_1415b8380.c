/* sub_1415b8380 @ 0x1415b8380
 * 1228 bytes, 39 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b83e3 sub_1413c4ca0
 *   0x1415b83fa sub_141616f10
 *   0x1415b840a sub_1413c5580
 *   0x1415b8428 sub_1413c4ca0
 *   0x1415b843f sub_141616f10
 *   0x1415b844f sub_1413c5580
 *   0x1415b846d sub_1413c4ca0
 *   0x1415b8483 sub_141616f10
 *   0x1415b8493 sub_1413c5580
 *   0x1415b84b1 sub_1413c4ca0
 *   0x1415b84c7 sub_141616f10
 *   0x1415b84d7 sub_1413c5580
 *   0x1415b84f5 sub_1413c4ca0
 *   0x1415b850b sub_141616f10
 *   0x1415b851b sub_1413c5580
 *   0x1415b8539 sub_1413c4ca0
 *   0x1415b854f sub_141616f10
 *   0x1415b855f sub_1413c5580
 *   0x1415b857d sub_1413c4ca0
 *   0x1415b8593 sub_141616f10
 *   0x1415b85a3 sub_1413c5580
 *   0x1415b85c1 sub_1413c4ca0
 *   0x1415b85d7 sub_141616f10
 *   0x1415b85e7 sub_1413c5580
 *   0x1415b8605 sub_1413c4ca0
 *   0x1415b861b sub_141616f10
 *   0x1415b862b sub_1413c5580
 *   0x1415b8649 sub_1413c4ca0
 *   0x1415b865f sub_141616f10
 *   0x1415b866f sub_1413c5580
 *   0x1415b868d sub_1413c4ca0
 *   0x1415b86a6 sub_141616f10
 *   0x1415b86b6 sub_1413c5580
 *   0x1415b86d4 sub_1413c4ca0
 *   0x1415b86ed sub_141616f10
 *   0x1415b86fd sub_1413c5580
 *   0x1415b871b sub_1413c4ca0
 *   0x1415b8734 sub_141616f10
 *   0x1415b8744 sub_1413c5580
 *   0x1415b8762 sub_1413c4ca0
 *   0x1415b877b sub_141616f10
 *   0x1415b878b sub_1413c5580
 *   0x1415b87a5 sub_1415b5800
 *   0x1415b87b7 sub_141625d40
 *   0x1415b87ee sub_141650600
 *   0x1415b87f5 sub_141650390
 *   0x1415b8819 sub_141650600
 *   0x1415b8820 sub_141650390
 *   0x1415b882f __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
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
 *   0x142036580 "MouseEvent"
 *   0x14203658c "localX"
 *   0x142036594 "localY"
 *   0x14203659c "stageX"
 *   0x1420365a4 "stageY"
 *   0x1420365ac "delta"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415b8380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b8380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b8380_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_0) == 48, "");

struct s_1415b8380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b8380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_32) == 136, "");

struct s_1415b8380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b8380_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_33) == 24, "");

struct s_1415b8380_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b8380_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_35) == 28, "");

struct s_1415b8380_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_36) == 28, "");

struct s_1415b8380_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_37) == 28, "");

struct s_1415b8380_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_38) == 28, "");

struct s_1415b8380_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_39) == 28, "");

struct s_1415b8380_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_40) == 28, "");

struct s_1415b8380_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_41) == 28, "");

struct s_1415b8380_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_42) == 28, "");

struct s_1415b8380_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_43) == 28, "");

struct s_1415b8380_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_44) == 28, "");

struct s_1415b8380_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_45) == 28, "");

struct s_1415b8380_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_46) == 28, "");

struct s_1415b8380_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_47) == 28, "");

struct s_1415b8380_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_48) == 28, "");

struct s_1415b8380_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_49) == 28, "");

struct s_1415b8380_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_50) == 28, "");

struct s_1415b8380_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_51) == 28, "");

struct s_1415b8380_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_52) == 28, "");

struct s_1415b8380_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_53) == 28, "");

struct s_1415b8380_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_54) == 28, "");

struct s_1415b8380_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_55) == 28, "");

struct s_1415b8380_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_56) == 28, "");

struct s_1415b8380_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_57) == 28, "");

struct s_1415b8380_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_58) == 28, "");

struct s_1415b8380_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_59) == 28, "");

struct s_1415b8380_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_60) == 28, "");

struct s_1415b8380_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_61) == 28, "");

struct s_1415b8380_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8380_62) == 28, "");

// 0x1415b8380 sub_1415b8380 (1228 bytes)
// likely: that there is no result (heuristic)
void sub_1415b8380(struct s_1415b8380_0 *a1, void *a2)
{
    uint64_t v1, v44, v45;
    struct s_1415b8380_35 *v2;
    struct s_1415b8380_36 *v3;
    uint32_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v47;
    struct s_1415b8380_37 *v5;
    struct s_1415b8380_38 *v6;
    struct s_1415b8380_39 *v8;
    struct s_1415b8380_40 *v9;
    struct s_1415b8380_41 *v11;
    struct s_1415b8380_42 *v12;
    struct s_1415b8380_43 *v14;
    struct s_1415b8380_44 *v15;
    struct s_1415b8380_45 *v17;
    struct s_1415b8380_46 *v18;
    struct s_1415b8380_47 *v20;
    struct s_1415b8380_48 *v21;
    struct s_1415b8380_49 *v23;
    struct s_1415b8380_50 *v24;
    struct s_1415b8380_51 *v26;
    struct s_1415b8380_52 *v27;
    struct s_1415b8380_53 *v29;
    struct s_1415b8380_54 *v30;
    struct s_1415b8380_55 *v32;
    struct s_1415b8380_56 *v33;
    struct s_1415b8380_57 *v35;
    struct s_1415b8380_58 *v36;
    struct s_1415b8380_59 *v38;
    struct s_1415b8380_60 *v39;
    struct s_1415b8380_61 *v41;
    struct s_1415b8380_62 *v42;
    uint8_t local_238[32];
    uint64_t local_218;
    uint8_t local_210[8];
    uint32_t local_208;
    uint64_t local_200;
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

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_238;
    local_208 = 0;
    local_200 = 0;
    v1 = *(uint64_u *)(a1->f0x28_64 + 128) + 16;
    v2 = (struct s_1415b8380_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "MouseEvent", 10, 0);
    local_218 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141616f10(local_1e8, &local_218);
    v3 = (struct s_1415b8380_36 *)local_218;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1415b8380_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "type", 4, 0);
    local_218 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141616f10(local_1c8, &local_218);
    v6 = (struct s_1415b8380_38 *)local_218;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_1415b8380_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "bubbles", 7, 0);
    local_218 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_141616f10(local_1a8, &local_218);
    v9 = (struct s_1415b8380_40 *)local_218;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_1415b8380_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "cancelable", 10, 0);
    local_218 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_141616f10(local_188, &local_218);
    v12 = (struct s_1415b8380_42 *)local_218;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = (struct s_1415b8380_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "eventPhase", 10, 0);
    local_218 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_141616f10(local_168, &local_218);
    v15 = (struct s_1415b8380_44 *)local_218;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    v17 = (struct s_1415b8380_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "localX", 6, 0);
    local_218 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    sub_141616f10(local_148, &local_218);
    v18 = (struct s_1415b8380_46 *)local_218;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    v20 = (struct s_1415b8380_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "localY", 6, 0);
    local_218 = (uint64_t)v20;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    sub_141616f10(local_128, &local_218);
    v21 = (struct s_1415b8380_48 *)local_218;
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v21);
    }
    v23 = (struct s_1415b8380_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "stageX", 6, 0);
    local_218 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    sub_141616f10(local_108, &local_218);
    v24 = (struct s_1415b8380_50 *)local_218;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    v26 = (struct s_1415b8380_51 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "stageY", 6, 0);
    local_218 = (uint64_t)v26;
    v26->f0x18_32 = v26->f0x18_32 + 1;
    sub_141616f10(local_e8, &local_218);
    v27 = (struct s_1415b8380_52 *)local_218;
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_1413c5580(v27);
    }
    v29 = (struct s_1415b8380_53 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "relatedObject", 13, 0);
    local_218 = (uint64_t)v29;
    v29->f0x18_32 = v29->f0x18_32 + 1;
    sub_141616f10(local_c8, &local_218);
    v30 = (struct s_1415b8380_54 *)local_218;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v30);
    }
    v32 = (struct s_1415b8380_55 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "ctrlKey", 7, 0);
    local_218 = (uint64_t)v32;
    v32->f0x18_32 = v32->f0x18_32 + 1;
    sub_141616f10(local_a8, &local_218);
    v33 = (struct s_1415b8380_56 *)local_218;
    v34 = v33->f0x18_32;
    v33->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_1413c5580(v33);
    }
    v35 = (struct s_1415b8380_57 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "altKey", 6, 0);
    local_218 = (uint64_t)v35;
    v35->f0x18_32 = v35->f0x18_32 + 1;
    sub_141616f10(local_88, &local_218);
    v36 = (struct s_1415b8380_58 *)local_218;
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_1413c5580(v36);
    }
    v38 = (struct s_1415b8380_59 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "shiftKey", 8, 0);
    local_218 = (uint64_t)v38;
    v38->f0x18_32 = v38->f0x18_32 + 1;
    sub_141616f10(local_68, &local_218);
    v39 = (struct s_1415b8380_60 *)local_218;
    v40 = v39->f0x18_32;
    v39->f0x18_32 = v40 - 1;
    if (v40 == 1) {
        sub_1413c5580(v39);
    }
    v41 = (struct s_1415b8380_61 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "delta", 5, 0);
    local_218 = (uint64_t)v41;
    v41->f0x18_32 = v41->f0x18_32 + 1;
    sub_141616f10(local_48, &local_218);
    v42 = (struct s_1415b8380_62 *)local_218;
    v43 = v42->f0x18_32;
    v42->f0x18_32 = v43 - 1;
    if (v43 == 1) {
        sub_1413c5580(v42);
    }
    sub_1415b5800(a1, &local_208, 14, local_1e8);
    sub_141625d40(&local_208, local_210, a2);
    v44 = (uint64_t)&local_28;
    v45 = 14;
    do {
        v44 = v44 - 32;
        v46 = *(uint32_u *)v44;
        if ((uint8_t)(v46 & 0x1f) < 10) goto continue_b33;
        if (((uint8_t)(v46 >> 9) & 1) == 0) {
            sub_141650390(v44);
        } else {
            sub_141650600(v44);
        }
    continue_b33:
        v45 = v45 - 1;
    } while (v45 != 0);
    v47 = local_208;
    if ((uint8_t)(v47 & 0x1f) >= 10) {
        if (((uint8_t)(v47 >> 9) & 1) == 0) {
            sub_141650390(&local_208);
        } else {
            sub_141650600(&local_208);
        }
    }
    __security_check_cookie(local_28 ^ (uint64_t)local_238) /* likely */;
    return;
}
