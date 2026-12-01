/* sub_1415b7350 @ 0x1415b7350
 * 601 bytes, 23 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b739b (indirect)
 *   0x1415b73bc sub_1413c4ca0
 *   0x1415b73d2 sub_141616f10
 *   0x1415b73e2 sub_1413c5580
 *   0x1415b7400 sub_1413c4ca0
 *   0x1415b7416 sub_141616f10
 *   0x1415b7426 sub_1413c5580
 *   0x1415b7444 sub_1413c4ca0
 *   0x1415b745a sub_141616f10
 *   0x1415b746a sub_1413c5580
 *   0x1415b7488 sub_1413c4ca0
 *   0x1415b749e sub_141616f10
 *   0x1415b74ae sub_1413c5580
 *   0x1415b74cc sub_1413c4ca0
 *   0x1415b74e2 sub_141616f10
 *   0x1415b74f2 sub_1413c5580
 *   0x1415b750b sub_1415b5800
 *   0x1415b751d sub_141625d40
 *   0x1415b754e sub_141650600
 *   0x1415b7555 sub_141650390
 *   0x1415b7579 sub_141650600
 *   0x1415b7580 sub_141650390
 *   0x1415b758c __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420185d0 "type"
 *   0x142036268 "bubbles"
 *   0x142036270 "cancelable"
 *   0x142036280 "eventPhase"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415b7350(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b7350_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1415b7350_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_0) == 48, "");

struct s_1415b7350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b7350_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_32) == 136, "");

struct s_1415b7350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b7350_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_33) == 24, "");

struct s_1415b7350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b7350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_35) == 28, "");

struct s_1415b7350_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_36) == 28, "");

struct s_1415b7350_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_37) == 28, "");

struct s_1415b7350_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_38) == 28, "");

struct s_1415b7350_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_39) == 28, "");

struct s_1415b7350_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_40) == 28, "");

struct s_1415b7350_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_41) == 28, "");

struct s_1415b7350_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_42) == 28, "");

struct s_1415b7350_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_43) == 28, "");

struct s_1415b7350_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b7350_44) == 28, "");

// 0x1415b7350 sub_1415b7350 (601 bytes)
// likely: that there is no result (heuristic)
void sub_1415b7350(struct s_1415b7350_0 *a1, void *a2)
{
    uint64_t v1, v4, v20, v21;
    struct s_1415b7350_34 *v2;
    void *v3;
    struct s_1415b7350_35 *v5;
    struct s_1415b7350_36 *v6;
    uint32_t v7, v10, v13, v16, v19, v22, v23;
    struct s_1415b7350_37 *v8;
    struct s_1415b7350_38 *v9;
    struct s_1415b7350_39 *v11;
    struct s_1415b7350_40 *v12;
    struct s_1415b7350_41 *v14;
    struct s_1415b7350_42 *v15;
    struct s_1415b7350_43 *v17;
    struct s_1415b7350_44 *v18;
    uint8_t local_118[32];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_118;
    local_e8 = 0;
    local_e0 = 0;
    v1 = *(uint64_u *)(a1->f0x28_64 + 128) + 16;
    v2 = *(ptr_u *)v1;
    v3 = (void *)VCALL(a1, 20)(a1) /* likely */;
    v4 = 0xffffffffffffffff;
    do {
        v4 = v4 + 1;
    } while (*(uint8_t *)(v3 + v4) != 0);
    v5 = (struct s_1415b7350_35 *)sub_1413c4ca0(v2->f0x1f8_64, v3, v4, 0);
    local_f8 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141616f10(local_c8, &local_f8);
    v6 = (struct s_1415b7350_36 *)local_f8;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_1415b7350_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "type", 4, 0);
    local_f8 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_141616f10(local_a8, &local_f8);
    v9 = (struct s_1415b7350_38 *)local_f8;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_1415b7350_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "bubbles", 7, 0);
    local_f8 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_141616f10(local_88, &local_f8);
    v12 = (struct s_1415b7350_40 *)local_f8;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = (struct s_1415b7350_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "cancelable", 10, 0);
    local_f8 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_141616f10(local_68, &local_f8);
    v15 = (struct s_1415b7350_42 *)local_f8;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    v17 = (struct s_1415b7350_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "eventPhase", 10, 0);
    local_f8 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    sub_141616f10(local_48, &local_f8);
    v18 = (struct s_1415b7350_44 *)local_f8;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    sub_1415b5800(a1, &local_e8, 5, local_c8);
    sub_141625d40(&local_e8, local_f0, a2);
    v20 = (uint64_t)&local_28;
    v21 = 5;
    do {
        v20 = v20 - 32;
        v22 = *(uint32_u *)v20;
        if ((uint8_t)(v22 & 0x1f) < 10) goto continue_b17;
        if (((uint8_t)(v22 >> 9) & 1) == 0) {
            sub_141650390(v20);
        } else {
            sub_141650600(v20);
        }
    continue_b17:
        v21 = v21 - 1;
    } while (v21 != 0);
    v23 = local_e8;
    if ((uint8_t)(v23 & 0x1f) >= 10) {
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
        } else {
            sub_141650600(&local_e8);
        }
    }
    __security_check_cookie(local_28 ^ (uint64_t)local_118) /* likely */;
    return;
}
