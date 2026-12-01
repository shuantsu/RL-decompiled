/* sub_1415b8850 @ 0x1415b8850
 * 659 bytes, 25 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b8893 (indirect)
 *   0x1415b88b7 sub_1413c4ca0
 *   0x1415b88ce sub_141616f10
 *   0x1415b88de sub_1413c5580
 *   0x1415b88f8 sub_1413c4ca0
 *   0x1415b890f sub_141616f10
 *   0x1415b891f sub_1413c5580
 *   0x1415b8939 sub_1413c4ca0
 *   0x1415b894f sub_141616f10
 *   0x1415b895f sub_1413c5580
 *   0x1415b8979 sub_1413c4ca0
 *   0x1415b898f sub_141616f10
 *   0x1415b899f sub_1413c5580
 *   0x1415b89b9 sub_1413c4ca0
 *   0x1415b89cf sub_141616f10
 *   0x1415b89df sub_1413c5580
 *   0x1415b89fd sub_1413c4ca0
 *   0x1415b8a13 sub_141616f10
 *   0x1415b8a23 sub_1413c5580
 *   0x1415b8a43 sub_1415b5800
 *   0x1415b8a55 sub_141625d40
 *   0x1415b8a74 sub_141650600
 *   0x1415b8a7b sub_141650390
 *   0x1415b8aae sub_141650600
 *   0x1415b8ab5 sub_141650390
 *   0x1415b8ac6 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420185d0 "type"
 *   0x142022eec "target"
 *   0x14203600c "info"
 *   0x142036268 "bubbles"
 *   0x142036270 "cancelable"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415b8850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b8850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1415b8850_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_0) == 48, "");

struct s_1415b8850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b8850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_32) == 136, "");

struct s_1415b8850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b8850_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_33) == 24, "");

struct s_1415b8850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b8850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_35) == 28, "");

struct s_1415b8850_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_36) == 28, "");

struct s_1415b8850_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_37) == 28, "");

struct s_1415b8850_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_38) == 28, "");

struct s_1415b8850_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_39) == 28, "");

struct s_1415b8850_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_40) == 28, "");

struct s_1415b8850_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_41) == 28, "");

struct s_1415b8850_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_42) == 28, "");

struct s_1415b8850_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_43) == 28, "");

struct s_1415b8850_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_44) == 28, "");

struct s_1415b8850_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_45) == 28, "");

struct s_1415b8850_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b8850_46) == 28, "");

// 0x1415b8850 sub_1415b8850 (659 bytes)
// likely: that there is no result (heuristic)
void sub_1415b8850(struct s_1415b8850_0 *a1, void *a2)
{
    struct s_1415b8850_34 *v1;
    void *v2;
    uint64_t v3, v23, v24;
    struct s_1415b8850_35 *v4;
    struct s_1415b8850_36 *v5;
    uint32_t v6, v9, v12, v15, v18, v21, v22, v25;
    struct s_1415b8850_37 *v7;
    struct s_1415b8850_38 *v8;
    struct s_1415b8850_39 *v10;
    struct s_1415b8850_40 *v11;
    struct s_1415b8850_41 *v13;
    struct s_1415b8850_42 *v14;
    struct s_1415b8850_43 *v16;
    struct s_1415b8850_44 *v17;
    struct s_1415b8850_45 *v19;
    struct s_1415b8850_46 *v20;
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
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
    v2 = (void *)VCALL(a1, 20)(a1) /* likely */;
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(v2 + v3) != 0);
    v4 = (struct s_1415b8850_35 *)sub_1413c4ca0(v1->f0x1f8_64, v2, v3, 0);
    local_118 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_141616f10(local_e8, &local_118);
    v5 = (struct s_1415b8850_36 *)local_118;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = (struct s_1415b8850_37 *)sub_1413c4ca0(v1->f0x1f8_64, "type", 4, 0);
    local_118 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_141616f10(local_c8, &local_118);
    v8 = (struct s_1415b8850_38 *)local_118;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    v10 = (struct s_1415b8850_39 *)sub_1413c4ca0(v1->f0x1f8_64, "bubbles", 7, 0);
    local_118 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    sub_141616f10(local_a8, &local_118);
    v11 = (struct s_1415b8850_40 *)local_118;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    v13 = (struct s_1415b8850_41 *)sub_1413c4ca0(v1->f0x1f8_64, "cancelable", 10, 0);
    local_118 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    sub_141616f10(local_88, &local_118);
    v14 = (struct s_1415b8850_42 *)local_118;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    v16 = (struct s_1415b8850_43 *)sub_1413c4ca0(v1->f0x1f8_64, "info", 4, 0);
    local_118 = (uint64_t)v16;
    v16->f0x18_32 = v16->f0x18_32 + 1;
    sub_141616f10(local_68, &local_118);
    v17 = (struct s_1415b8850_44 *)local_118;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v17);
    }
    v19 = (struct s_1415b8850_45 *)sub_1413c4ca0(v1->f0x1f8_64, "target", 6, 0);
    local_118 = (uint64_t)v19;
    v19->f0x18_32 = v19->f0x18_32 + 1;
    sub_141616f10(local_48, &local_118);
    v20 = (struct s_1415b8850_46 *)local_118;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    local_108 = 0;
    local_100 = 0;
    sub_1415b5800(a1, &local_108, 6, local_e8);
    sub_141625d40(&local_108, local_110, a2);
    v22 = local_108;
    if ((uint8_t)(v22 & 0x1f) >= 10) {
        if (((uint8_t)(v22 >> 9) & 1) == 0) {
            sub_141650390(&local_108);
        } else {
            sub_141650600(&local_108);
        }
    }
    v23 = (uint64_t)&local_28;
    v24 = 6;
    do {
        v23 = v23 - 32;
        v25 = *(uint32_u *)v23;
        if ((uint8_t)(v25 & 0x1f) < 10) goto continue_b23;
        if (((uint8_t)(v25 >> 9) & 1) == 0) {
            sub_141650390(v23);
        } else {
            sub_141650600(v23);
        }
    continue_b23:
        v24 = v24 - 1;
    } while (v24 != 0);
    __security_check_cookie(local_28 ^ (uint64_t)local_138) /* likely */;
    return;
}
