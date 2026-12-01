/* sub_1415b75b0 @ 0x1415b75b0
 * 793 bytes, 27 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b760d sub_1413c4ca0
 *   0x1415b7624 sub_141616f10
 *   0x1415b7634 sub_1413c5580
 *   0x1415b7652 sub_1413c4ca0
 *   0x1415b7669 sub_141616f10
 *   0x1415b7679 sub_1413c5580
 *   0x1415b7697 sub_1413c4ca0
 *   0x1415b76ad sub_141616f10
 *   0x1415b76bd sub_1413c5580
 *   0x1415b76db sub_1413c4ca0
 *   0x1415b76f1 sub_141616f10
 *   0x1415b7701 sub_1413c5580
 *   0x1415b771f sub_1413c4ca0
 *   0x1415b7735 sub_141616f10
 *   0x1415b7745 sub_1413c5580
 *   0x1415b7763 sub_1413c4ca0
 *   0x1415b7779 sub_141616f10
 *   0x1415b7789 sub_1413c5580
 *   0x1415b77ab sub_1413c4ca0
 *   0x1415b77c1 sub_141616f10
 *   0x1415b77d1 sub_1413c5580
 *   0x1415b77ef sub_1413c4ca0
 *   0x1415b7805 sub_141616f10
 *   0x1415b7815 sub_1413c5580
 *   0x1415b782a sub_1415b5800
 *   0x1415b783c sub_141625d40
 *   0x1415b786e sub_141650600
 *   0x1415b7875 sub_141650390
 *   0x1415b7899 sub_141650600
 *   0x1415b78a0 sub_141650390
 *   0x1415b78ac __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420185d0 "type"
 *   0x142036168 "FocusEvent"
 *   0x142036178 "relatedObject"
 *   0x142036188 "shiftKey"
 *   0x142036198 "keyCode"
 *   0x142036268 "bubbles"
 *   0x142036270 "cancelable"
 *   0x142036280 "eventPhase"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415b75b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b75b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b75b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_0) == 48, "");

struct s_1415b75b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b75b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_32) == 136, "");

struct s_1415b75b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b75b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_33) == 24, "");

struct s_1415b75b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b75b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_35) == 28, "");

struct s_1415b75b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_36) == 28, "");

struct s_1415b75b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_37) == 28, "");

struct s_1415b75b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_38) == 28, "");

struct s_1415b75b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_39) == 28, "");

struct s_1415b75b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_40) == 28, "");

struct s_1415b75b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_41) == 28, "");

struct s_1415b75b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_42) == 28, "");

struct s_1415b75b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_43) == 28, "");

struct s_1415b75b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_44) == 28, "");

struct s_1415b75b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_45) == 28, "");

struct s_1415b75b0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_46) == 28, "");

struct s_1415b75b0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_47) == 28, "");

struct s_1415b75b0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_48) == 28, "");

struct s_1415b75b0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_49) == 28, "");

struct s_1415b75b0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b75b0_50) == 28, "");

// 0x1415b75b0 sub_1415b75b0 (793 bytes)
// likely: that there is no result (heuristic)
void sub_1415b75b0(struct s_1415b75b0_0 *a1, void *a2)
{
    uint64_t v1, v26, v27;
    struct s_1415b75b0_35 *v2;
    struct s_1415b75b0_36 *v3;
    uint32_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v29;
    struct s_1415b75b0_37 *v5;
    struct s_1415b75b0_38 *v6;
    struct s_1415b75b0_39 *v8;
    struct s_1415b75b0_40 *v9;
    struct s_1415b75b0_41 *v11;
    struct s_1415b75b0_42 *v12;
    struct s_1415b75b0_43 *v14;
    struct s_1415b75b0_44 *v15;
    struct s_1415b75b0_45 *v17;
    struct s_1415b75b0_46 *v18;
    struct s_1415b75b0_47 *v20;
    struct s_1415b75b0_48 *v21;
    struct s_1415b75b0_49 *v23;
    struct s_1415b75b0_50 *v24;
    uint8_t local_178[32];
    uint64_t local_158;
    uint8_t local_150[8];
    uint32_t local_148;
    uint64_t local_140;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_178;
    local_148 = 0;
    local_140 = 0;
    v1 = *(uint64_u *)(a1->f0x28_64 + 128) + 16;
    v2 = (struct s_1415b75b0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "FocusEvent", 10, 0);
    local_158 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141616f10(local_128, &local_158);
    v3 = (struct s_1415b75b0_36 *)local_158;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1415b75b0_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "type", 4, 0);
    local_158 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141616f10(local_108, &local_158);
    v6 = (struct s_1415b75b0_38 *)local_158;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_1415b75b0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "bubbles", 7, 0);
    local_158 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_141616f10(local_e8, &local_158);
    v9 = (struct s_1415b75b0_40 *)local_158;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_1415b75b0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "cancelable", 10, 0);
    local_158 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_141616f10(local_c8, &local_158);
    v12 = (struct s_1415b75b0_42 *)local_158;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = (struct s_1415b75b0_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "eventPhase", 10, 0);
    local_158 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_141616f10(local_a8, &local_158);
    v15 = (struct s_1415b75b0_44 *)local_158;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    v17 = (struct s_1415b75b0_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "relatedObject", 13, 0);
    local_158 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    sub_141616f10(local_88, &local_158);
    v18 = (struct s_1415b75b0_46 *)local_158;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    v20 = (struct s_1415b75b0_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "shiftKey", 8, 0);
    local_158 = (uint64_t)v20;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    sub_141616f10(local_68, &local_158);
    v21 = (struct s_1415b75b0_48 *)local_158;
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v21);
    }
    v23 = (struct s_1415b75b0_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "keyCode", 7, 0);
    local_158 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    sub_141616f10(local_48, &local_158);
    v24 = (struct s_1415b75b0_50 *)local_158;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    sub_1415b5800(a1, &local_148, 8, local_128);
    sub_141625d40(&local_148, local_150, a2);
    v26 = (uint64_t)&local_28;
    v27 = 8;
    do {
        v26 = v26 - 32;
        v28 = *(uint32_u *)v26;
        if ((uint8_t)(v28 & 0x1f) < 10) goto continue_b21;
        if (((uint8_t)(v28 >> 9) & 1) == 0) {
            sub_141650390(v26);
        } else {
            sub_141650600(v26);
        }
    continue_b21:
        v27 = v27 - 1;
    } while (v27 != 0);
    v29 = local_148;
    if ((uint8_t)(v29 & 0x1f) >= 10) {
        if (((uint8_t)(v29 >> 9) & 1) == 0) {
            sub_141650390(&local_148);
        } else {
            sub_141650600(&local_148);
        }
    }
    __security_check_cookie(local_28 ^ (uint64_t)local_178) /* likely */;
    return;
}
