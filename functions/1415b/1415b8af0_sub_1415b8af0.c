/* sub_1415b8af0 @ 0x1415b8af0
 * 1228 bytes, 39 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b8b53 sub_1413c4ca0
 *   0x1415b8b6a sub_141616f10
 *   0x1415b8b7a sub_1413c5580
 *   0x1415b8b98 sub_1413c4ca0
 *   0x1415b8baf sub_141616f10
 *   0x1415b8bbf sub_1413c5580
 *   0x1415b8bdd sub_1413c4ca0
 *   0x1415b8bf3 sub_141616f10
 *   0x1415b8c03 sub_1413c5580
 *   0x1415b8c21 sub_1413c4ca0
 *   0x1415b8c37 sub_141616f10
 *   0x1415b8c47 sub_1413c5580
 *   0x1415b8c65 sub_1413c4ca0
 *   0x1415b8c7b sub_141616f10
 *   0x1415b8c8b sub_1413c5580
 *   0x1415b8ca9 sub_1413c4ca0
 *   0x1415b8cbf sub_141616f10
 *   0x1415b8ccf sub_1413c5580
 *   0x1415b8ced sub_1413c4ca0
 *   0x1415b8d03 sub_141616f10
 *   0x1415b8d13 sub_1413c5580
 *   0x1415b8d31 sub_1413c4ca0
 *   0x1415b8d47 sub_141616f10
 *   0x1415b8d57 sub_1413c5580
 *   0x1415b8d75 sub_1413c4ca0
 *   0x1415b8d8b sub_141616f10
 *   0x1415b8d9b sub_1413c5580
 *   0x1415b8db9 sub_1413c4ca0
 *   0x1415b8dcf sub_141616f10
 *   0x1415b8ddf sub_1413c5580
 *   0x1415b8dfd sub_1413c4ca0
 *   0x1415b8e16 sub_141616f10
 *   0x1415b8e26 sub_1413c5580
 *   0x1415b8e44 sub_1413c4ca0
 *   0x1415b8e5d sub_141616f10
 *   0x1415b8e6d sub_1413c5580
 *   0x1415b8e8b sub_1413c4ca0
 *   0x1415b8ea4 sub_141616f10
 *   0x1415b8eb4 sub_1413c5580
 *   0x1415b8ed2 sub_1413c4ca0
 *   0x1415b8eeb sub_141616f10
 *   0x1415b8efb sub_1413c5580
 *   0x1415b8f15 sub_1415b5800
 *   0x1415b8f27 sub_141625d40
 *   0x1415b8f5e sub_141650600
 *   0x1415b8f65 sub_141650390
 *   0x1415b8f89 sub_141650600
 *   0x1415b8f90 sub_141650390
 *   0x1415b8f9f __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420185d0 "type"
 *   0x142036188 "shiftKey"
 *   0x142036268 "bubbles"
 *   0x142036270 "cancelable"
 *   0x142036340 "phase"
 *   0x1420363e8 "PressAndTapGestureEvent"
 *   0x142036410 "tapLocalX"
 *   0x142036438 "tapLocalY"
 *   0x1420364b0 "ctrlKey"
 *   0x1420364b8 "altKey"
 *   0x142036508 "commandKey"
 *   0x142036518 "controlKey"
 *   0x14203658c "localX"
 *   0x142036594 "localY"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415b8af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b8af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b8af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_0) == 48, "");

struct s_1415b8af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b8af0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_32) == 136, "");

struct s_1415b8af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b8af0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_33) == 24, "");

struct s_1415b8af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b8af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_35) == 28, "");

struct s_1415b8af0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_36) == 28, "");

struct s_1415b8af0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_37) == 28, "");

struct s_1415b8af0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_38) == 28, "");

struct s_1415b8af0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_39) == 28, "");

struct s_1415b8af0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_40) == 28, "");

struct s_1415b8af0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_41) == 28, "");

struct s_1415b8af0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_42) == 28, "");

struct s_1415b8af0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_43) == 28, "");

struct s_1415b8af0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_44) == 28, "");

struct s_1415b8af0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_45) == 28, "");

struct s_1415b8af0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_46) == 28, "");

struct s_1415b8af0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_47) == 28, "");

struct s_1415b8af0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_48) == 28, "");

struct s_1415b8af0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_49) == 28, "");

struct s_1415b8af0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_50) == 28, "");

struct s_1415b8af0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_51) == 28, "");

struct s_1415b8af0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_52) == 28, "");

struct s_1415b8af0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_53) == 28, "");

struct s_1415b8af0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_54) == 28, "");

struct s_1415b8af0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_55) == 28, "");

struct s_1415b8af0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_56) == 28, "");

struct s_1415b8af0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_57) == 28, "");

struct s_1415b8af0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_58) == 28, "");

struct s_1415b8af0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_59) == 28, "");

struct s_1415b8af0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_60) == 28, "");

struct s_1415b8af0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_61) == 28, "");

struct s_1415b8af0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8af0_62) == 28, "");

// 0x1415b8af0 sub_1415b8af0 (1228 bytes)
// likely: that there is no result (heuristic)
void sub_1415b8af0(struct s_1415b8af0_0 *a1, void *a2)
{
    uint64_t v1, v44, v45;
    struct s_1415b8af0_35 *v2;
    struct s_1415b8af0_36 *v3;
    uint32_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v47;
    struct s_1415b8af0_37 *v5;
    struct s_1415b8af0_38 *v6;
    struct s_1415b8af0_39 *v8;
    struct s_1415b8af0_40 *v9;
    struct s_1415b8af0_41 *v11;
    struct s_1415b8af0_42 *v12;
    struct s_1415b8af0_43 *v14;
    struct s_1415b8af0_44 *v15;
    struct s_1415b8af0_45 *v17;
    struct s_1415b8af0_46 *v18;
    struct s_1415b8af0_47 *v20;
    struct s_1415b8af0_48 *v21;
    struct s_1415b8af0_49 *v23;
    struct s_1415b8af0_50 *v24;
    struct s_1415b8af0_51 *v26;
    struct s_1415b8af0_52 *v27;
    struct s_1415b8af0_53 *v29;
    struct s_1415b8af0_54 *v30;
    struct s_1415b8af0_55 *v32;
    struct s_1415b8af0_56 *v33;
    struct s_1415b8af0_57 *v35;
    struct s_1415b8af0_58 *v36;
    struct s_1415b8af0_59 *v38;
    struct s_1415b8af0_60 *v39;
    struct s_1415b8af0_61 *v41;
    struct s_1415b8af0_62 *v42;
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
    v2 = (struct s_1415b8af0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "PressAndTapGestureEvent", 23, 0);
    local_218 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141616f10(local_1e8, &local_218);
    v3 = (struct s_1415b8af0_36 *)local_218;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1415b8af0_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "type", 4, 0);
    local_218 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141616f10(local_1c8, &local_218);
    v6 = (struct s_1415b8af0_38 *)local_218;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_1415b8af0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "bubbles", 7, 0);
    local_218 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_141616f10(local_1a8, &local_218);
    v9 = (struct s_1415b8af0_40 *)local_218;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_1415b8af0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "cancelable", 10, 0);
    local_218 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_141616f10(local_188, &local_218);
    v12 = (struct s_1415b8af0_42 *)local_218;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = (struct s_1415b8af0_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "phase", 5, 0);
    local_218 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_141616f10(local_168, &local_218);
    v15 = (struct s_1415b8af0_44 *)local_218;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    v17 = (struct s_1415b8af0_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "localX", 6, 0);
    local_218 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    sub_141616f10(local_148, &local_218);
    v18 = (struct s_1415b8af0_46 *)local_218;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    v20 = (struct s_1415b8af0_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "localY", 6, 0);
    local_218 = (uint64_t)v20;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    sub_141616f10(local_128, &local_218);
    v21 = (struct s_1415b8af0_48 *)local_218;
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v21);
    }
    v23 = (struct s_1415b8af0_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "tapLocalX", 9, 0);
    local_218 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    sub_141616f10(local_108, &local_218);
    v24 = (struct s_1415b8af0_50 *)local_218;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    v26 = (struct s_1415b8af0_51 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "tapLocalY", 9, 0);
    local_218 = (uint64_t)v26;
    v26->f0x18_32 = v26->f0x18_32 + 1;
    sub_141616f10(local_e8, &local_218);
    v27 = (struct s_1415b8af0_52 *)local_218;
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_1413c5580(v27);
    }
    v29 = (struct s_1415b8af0_53 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "ctrlKey", 7, 0);
    local_218 = (uint64_t)v29;
    v29->f0x18_32 = v29->f0x18_32 + 1;
    sub_141616f10(local_c8, &local_218);
    v30 = (struct s_1415b8af0_54 *)local_218;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v30);
    }
    v32 = (struct s_1415b8af0_55 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "altKey", 6, 0);
    local_218 = (uint64_t)v32;
    v32->f0x18_32 = v32->f0x18_32 + 1;
    sub_141616f10(local_a8, &local_218);
    v33 = (struct s_1415b8af0_56 *)local_218;
    v34 = v33->f0x18_32;
    v33->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_1413c5580(v33);
    }
    v35 = (struct s_1415b8af0_57 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "shiftKey", 8, 0);
    local_218 = (uint64_t)v35;
    v35->f0x18_32 = v35->f0x18_32 + 1;
    sub_141616f10(local_88, &local_218);
    v36 = (struct s_1415b8af0_58 *)local_218;
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_1413c5580(v36);
    }
    v38 = (struct s_1415b8af0_59 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "commandKey", 10, 0);
    local_218 = (uint64_t)v38;
    v38->f0x18_32 = v38->f0x18_32 + 1;
    sub_141616f10(local_68, &local_218);
    v39 = (struct s_1415b8af0_60 *)local_218;
    v40 = v39->f0x18_32;
    v39->f0x18_32 = v40 - 1;
    if (v40 == 1) {
        sub_1413c5580(v39);
    }
    v41 = (struct s_1415b8af0_61 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "controlKey", 10, 0);
    local_218 = (uint64_t)v41;
    v41->f0x18_32 = v41->f0x18_32 + 1;
    sub_141616f10(local_48, &local_218);
    v42 = (struct s_1415b8af0_62 *)local_218;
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
