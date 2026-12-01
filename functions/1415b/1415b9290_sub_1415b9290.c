/* sub_1415b9290 @ 0x1415b9290
 * 649 bytes, 23 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b92ed sub_1413c4ca0
 *   0x1415b9304 sub_141616f10
 *   0x1415b9314 sub_1413c5580
 *   0x1415b9332 sub_1413c4ca0
 *   0x1415b9349 sub_141616f10
 *   0x1415b9359 sub_1413c5580
 *   0x1415b9377 sub_1413c4ca0
 *   0x1415b938d sub_141616f10
 *   0x1415b939d sub_1413c5580
 *   0x1415b93bb sub_1413c4ca0
 *   0x1415b93d1 sub_141616f10
 *   0x1415b93e1 sub_1413c5580
 *   0x1415b93ff sub_1413c4ca0
 *   0x1415b9415 sub_141616f10
 *   0x1415b9425 sub_1413c5580
 *   0x1415b9443 sub_1413c4ca0
 *   0x1415b9459 sub_141616f10
 *   0x1415b9469 sub_1413c5580
 *   0x1415b9483 sub_1415b5800
 *   0x1415b9495 sub_141625d40
 *   0x1415b94be sub_141650600
 *   0x1415b94c5 sub_141650390
 *   0x1415b94e9 sub_141650600
 *   0x1415b94f0 sub_141650390
 *   0x1415b94fc __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420185d0 "type"
 *   0x142035f48 "StageOrientationEvent"
 *   0x142035f70 "beforeOrientation"
 *   0x142035f98 "afterOrientation"
 *   0x142036268 "bubbles"
 *   0x142036270 "cancelable"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415b9290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b9290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b9290_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_0) == 48, "");

struct s_1415b9290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b9290_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_32) == 136, "");

struct s_1415b9290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b9290_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_33) == 24, "");

struct s_1415b9290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b9290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_35) == 28, "");

struct s_1415b9290_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_36) == 28, "");

struct s_1415b9290_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_37) == 28, "");

struct s_1415b9290_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_38) == 28, "");

struct s_1415b9290_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_39) == 28, "");

struct s_1415b9290_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_40) == 28, "");

struct s_1415b9290_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_41) == 28, "");

struct s_1415b9290_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_42) == 28, "");

struct s_1415b9290_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_43) == 28, "");

struct s_1415b9290_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_44) == 28, "");

struct s_1415b9290_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_45) == 28, "");

struct s_1415b9290_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9290_46) == 28, "");

// 0x1415b9290 sub_1415b9290 (649 bytes)
// likely: that there is no result (heuristic)
void sub_1415b9290(struct s_1415b9290_0 *a1, void *a2)
{
    uint64_t v1, v20, v21;
    struct s_1415b9290_35 *v2;
    struct s_1415b9290_36 *v3;
    uint32_t v4, v7, v10, v13, v16, v19, v22, v23;
    struct s_1415b9290_37 *v5;
    struct s_1415b9290_38 *v6;
    struct s_1415b9290_39 *v8;
    struct s_1415b9290_40 *v9;
    struct s_1415b9290_41 *v11;
    struct s_1415b9290_42 *v12;
    struct s_1415b9290_43 *v14;
    struct s_1415b9290_44 *v15;
    struct s_1415b9290_45 *v17;
    struct s_1415b9290_46 *v18;
    uint8_t local_138[32];
    uint64_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint64_t local_100;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    local_108 = 0;
    local_100 = 0;
    v1 = *(uint64_u *)(a1->f0x28_64 + 128) + 16;
    v2 = (struct s_1415b9290_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "StageOrientationEvent", 21, 0);
    local_118 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_141616f10(local_e8, &local_118);
    v3 = (struct s_1415b9290_36 *)local_118;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    v5 = (struct s_1415b9290_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "type", 4, 0);
    local_118 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_141616f10(local_c8, &local_118);
    v6 = (struct s_1415b9290_38 *)local_118;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_1415b9290_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "bubbles", 7, 0);
    local_118 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_141616f10(local_a8, &local_118);
    v9 = (struct s_1415b9290_40 *)local_118;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    v11 = (struct s_1415b9290_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "cancelable", 10, 0);
    local_118 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_141616f10(local_88, &local_118);
    v12 = (struct s_1415b9290_42 *)local_118;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = (struct s_1415b9290_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "beforeOrientation", 17, 0);
    local_118 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_141616f10(local_68, &local_118);
    v15 = (struct s_1415b9290_44 *)local_118;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    v17 = (struct s_1415b9290_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)v1 + 504), "afterOrientation", 16, 0);
    local_118 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    sub_141616f10(local_48, &local_118);
    v18 = (struct s_1415b9290_46 *)local_118;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    sub_1415b5800(a1, &local_108, 6, local_e8);
    sub_141625d40(&local_108, local_110, a2);
    v20 = (uint64_t)&local_28;
    v21 = 6;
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
    v23 = local_108;
    if ((uint8_t)(v23 & 0x1f) >= 10) {
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(&local_108);
        } else {
            sub_141650600(&local_108);
        }
    }
    __security_check_cookie(local_28 ^ (uint64_t)local_138) /* likely */;
    return;
}
