/* sub_1415b7f90 @ 0x1415b7f90
 * 1004 bytes, 33 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b7ff3 sub_1413c4ca0
 *   0x1415b800a sub_141616f10
 *   0x1415b801a sub_1413c5580
 *   0x1415b8038 sub_1413c4ca0
 *   0x1415b804f sub_141616f10
 *   0x1415b805f sub_1413c5580
 *   0x1415b807d sub_1413c4ca0
 *   0x1415b8093 sub_141616f10
 *   0x1415b80a3 sub_1413c5580
 *   0x1415b80c1 sub_1413c4ca0
 *   0x1415b80d7 sub_141616f10
 *   0x1415b80e7 sub_1413c5580
 *   0x1415b8105 sub_1413c4ca0
 *   0x1415b811b sub_141616f10
 *   0x1415b812b sub_1413c5580
 *   0x1415b8149 sub_1413c4ca0
 *   0x1415b815f sub_141616f10
 *   0x1415b816f sub_1413c5580
 *   0x1415b818d sub_1413c4ca0
 *   0x1415b81a3 sub_141616f10
 *   0x1415b81b3 sub_1413c5580
 *   0x1415b81d5 sub_1413c4ca0
 *   0x1415b81eb sub_141616f10
 *   0x1415b81fb sub_1413c5580
 *   0x1415b8219 sub_1413c4ca0
 *   0x1415b822f sub_141616f10
 *   0x1415b823f sub_1413c5580
 *   0x1415b825d sub_1413c4ca0
 *   0x1415b8273 sub_141616f10
 *   0x1415b8283 sub_1413c5580
 *   0x1415b82a1 sub_1413c4ca0
 *   0x1415b82ba sub_141616f10
 *   0x1415b82ca sub_1413c5580
 *   0x1415b82df sub_1415b5800
 *   0x1415b82f1 sub_141625d40
 *   0x1415b831e sub_141650600
 *   0x1415b8325 sub_141650390
 *   0x1415b8349 sub_141650600
 *   0x1415b8350 sub_141650390
 *   0x1415b835f __security_check_cookie
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420185d0 "type"
 *   0x142036188 "shiftKey"
 *   0x142036198 "keyCode"
 *   0x142036268 "bubbles"
 *   0x142036270 "cancelable"
 *   0x142036280 "eventPhase"
 *   0x142036480 "KeyboardEvent"
 *   0x142036490 "charCode"
 *   0x1420364a0 "keyLocation"
 *   0x1420364b0 "ctrlKey"
 *   0x1420364b8 "altKey"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415b7f90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b7f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b7f90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_0) == 48, "");

struct s_1415b7f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b7f90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_32) == 136, "");

struct s_1415b7f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b7f90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_33) == 24, "");

struct s_1415b7f90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b7f90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_35) == 28, "");

struct s_1415b7f90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_36) == 28, "");

struct s_1415b7f90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_37) == 28, "");

struct s_1415b7f90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_38) == 28, "");

struct s_1415b7f90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_39) == 28, "");

struct s_1415b7f90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_40) == 28, "");

struct s_1415b7f90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_41) == 28, "");

struct s_1415b7f90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_42) == 28, "");

struct s_1415b7f90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_43) == 28, "");

struct s_1415b7f90_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_44) == 28, "");

struct s_1415b7f90_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_45) == 28, "");

struct s_1415b7f90_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_46) == 28, "");

struct s_1415b7f90_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_47) == 28, "");

struct s_1415b7f90_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_48) == 28, "");

struct s_1415b7f90_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_49) == 28, "");

struct s_1415b7f90_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_50) == 28, "");

struct s_1415b7f90_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_51) == 28, "");

struct s_1415b7f90_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_52) == 28, "");

struct s_1415b7f90_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_53) == 28, "");

struct s_1415b7f90_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_54) == 28, "");

struct s_1415b7f90_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_55) == 28, "");

struct s_1415b7f90_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7f90_56) == 28, "");

// 0x1415b7f90 sub_1415b7f90 (1004 bytes)
// likely: that there is no result (heuristic)
void sub_1415b7f90(struct s_1415b7f90_0 *a1, void *a2)
{
    uint64_t v1, v35, v36;
    struct s_1415b7f90_35 *v2;
    struct s_1415b7f90_36 *v3;
    uint32_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v38;
    struct s_1415b7f90_37 *v5;
    struct s_1415b7f90_38 *v6;
    struct s_1415b7f90_39 *v8;
    struct s_1415b7f90_40 *v9;
    struct s_1415b7f90_41 *v11;
    struct s_1415b7f90_42 *v12;
    struct s_1415b7f90_43 *v14;
    struct s_1415b7f90_44 *v15;
    struct s_1415b7f90_45 *v17;
    struct s_1415b7f90_46 *v18;
    struct s_1415b7f90_47 *v20;
    struct s_1415b7f90_48 *v21;
    struct s_1415b7f90_49 *v23;
    struct s_1415b7f90_50 *v24;
    struct s_1415b7f90_51 *v26;
    struct s_1415b7f90_52 *v27;
    struct s_1415b7f90_53 *v29;
    struct s_1415b7f90_54 *v30;
    struct s_1415b7f90_55 *v32;
    struct s_1415b7f90_56 *v33;
    uint8_t local_1d8[32];
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint64_t local_1a0;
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

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1d8;
    local_1a8 = 0;
    local_1a0 = 0;
    v1 = *(uint64_u *)(a1->f0x28_64 + 128) + 16;
    v2 = (struct s_1415b7f90_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "KeyboardEvent", 13, 0);
    local_1b8 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141616f10(local_188, &local_1b8);
    v3 = (struct s_1415b7f90_36 *)local_1b8;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1415b7f90_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "type", 4, 0);
    local_1b8 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141616f10(local_168, &local_1b8);
    v6 = (struct s_1415b7f90_38 *)local_1b8;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_1415b7f90_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "bubbles", 7, 0);
    local_1b8 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_141616f10(local_148, &local_1b8);
    v9 = (struct s_1415b7f90_40 *)local_1b8;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_1415b7f90_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "cancelable", 10, 0);
    local_1b8 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_141616f10(local_128, &local_1b8);
    v12 = (struct s_1415b7f90_42 *)local_1b8;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = (struct s_1415b7f90_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "eventPhase", 10, 0);
    local_1b8 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_141616f10(local_108, &local_1b8);
    v15 = (struct s_1415b7f90_44 *)local_1b8;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    v17 = (struct s_1415b7f90_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "charCode", 8, 0);
    local_1b8 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    sub_141616f10(local_e8, &local_1b8);
    v18 = (struct s_1415b7f90_46 *)local_1b8;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    v20 = (struct s_1415b7f90_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "keyCode", 7, 0);
    local_1b8 = (uint64_t)v20;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    sub_141616f10(local_c8, &local_1b8);
    v21 = (struct s_1415b7f90_48 *)local_1b8;
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v21);
    }
    v23 = (struct s_1415b7f90_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "keyLocation", 11, 0);
    local_1b8 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    sub_141616f10(local_a8, &local_1b8);
    v24 = (struct s_1415b7f90_50 *)local_1b8;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    v26 = (struct s_1415b7f90_51 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "ctrlKey", 7, 0);
    local_1b8 = (uint64_t)v26;
    v26->f0x18_32 = v26->f0x18_32 + 1;
    sub_141616f10(local_88, &local_1b8);
    v27 = (struct s_1415b7f90_52 *)local_1b8;
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_1413c5580(v27);
    }
    v29 = (struct s_1415b7f90_53 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "altKey", 6, 0);
    local_1b8 = (uint64_t)v29;
    v29->f0x18_32 = v29->f0x18_32 + 1;
    sub_141616f10(local_68, &local_1b8);
    v30 = (struct s_1415b7f90_54 *)local_1b8;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v30);
    }
    v32 = (struct s_1415b7f90_55 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "shiftKey", 8, 0);
    local_1b8 = (uint64_t)v32;
    v32->f0x18_32 = v32->f0x18_32 + 1;
    sub_141616f10(local_48, &local_1b8);
    v33 = (struct s_1415b7f90_56 *)local_1b8;
    v34 = v33->f0x18_32;
    v33->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_1413c5580(v33);
    }
    sub_1415b5800(a1, &local_1a8, 11, local_188);
    sub_141625d40(&local_1a8, local_1b0, a2);
    v35 = (uint64_t)&local_28;
    v36 = 11;
    do {
        v35 = v35 - 32;
        v37 = *(uint32_u *)v35;
        if ((uint8_t)(v37 & 0x1f) < 10) goto continue_b27;
        if (((uint8_t)(v37 >> 9) & 1) == 0) {
            sub_141650390(v35);
        } else {
            sub_141650600(v35);
        }
    continue_b27:
        v36 = v36 - 1;
    } while (v36 != 0);
    v38 = local_1a8;
    if ((uint8_t)(v38 & 0x1f) >= 10) {
        if (((uint8_t)(v38 >> 9) & 1) == 0) {
            sub_141650390(&local_1a8);
        } else {
            sub_141650600(&local_1a8);
        }
    }
    __security_check_cookie(local_28 ^ (uint64_t)local_1d8) /* likely */;
    return;
}
