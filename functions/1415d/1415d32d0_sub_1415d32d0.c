/* sub_1415d32d0 @ 0x1415d32d0
 * 888 bytes, 41 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d3342 sub_1416223c0
 *   0x1415d3355 sub_1413740e0
 *   0x1415d3368 sub_141374040
 *   0x1415d3377 sub_1413747b0
 *   0x1415d339e (indirect)
 *   0x1415d33bf (indirect)
 *   0x1415d33cd sub_1416223c0
 *   0x1415d33e4 sub_1413747f0
 *   0x1415d33fa sub_1413740e0
 *   0x1415d3409 sub_1413747b0
 *   0x1415d342c (indirect)
 *   0x1415d343a sub_1416223c0
 *   0x1415d3451 sub_1413747f0
 *   0x1415d3467 sub_1413740e0
 *   0x1415d3476 sub_1413747b0
 *   0x1415d3499 (indirect)
 *   0x1415d34ab sub_1413747f0
 *   0x1415d34cd sub_1413c4b20
 *   0x1415d34f0 (indirect)
 *   0x1415d3511 (indirect)
 *   0x1415d3532 (indirect)
 *   0x1415d3553 (indirect)
 *   0x1415d3574 (indirect)
 *   0x1415d3595 (indirect)
 *   0x1415d35a2 sub_1413c5580
 *   0x1415d35bf sub_141650600
 *   0x1415d35c6 sub_141650390
 *   0x1415d35d5 sub_1413c5580
 *   0x1415d35f2 sub_141650600
 *   0x1415d35f9 sub_141650390
 *   0x1415d3608 sub_1413c5580
 *   0x1415d3625 sub_141650600
 *   0x1415d362c sub_141650390
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420229cc "(x="
 *   0x1420229d0 ", y="
 *   0x14203d6fc ", z="
 * globals:
 *   0x142002632 g_142002632 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415d32d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d32d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d32d0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d32d0_0) == 88, "");

struct s_1415d32d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416223c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d32d0_32) == 136, "");

struct s_1416223c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d32d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d32d0_33) == 36, "");

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_1415d32d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d32d0_34) == 36, "");

struct s_1415d32d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d32d0_35) == 36, "");

struct s_1415d32d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d32d0_36) == 8, "");

struct s_1415d32d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d32d0_37) == 28, "");

struct s_1415d32d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d32d0_38) == 28, "");

struct s_1415d32d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d32d0_39) == 28, "");

// 0x1415d32d0 sub_1415d32d0 (888 bytes)
// likely: that there is no result (heuristic)
void sub_1415d32d0(struct s_1415d32d0_0 *a1, void *a2)
{
    struct s_1415d32d0_32 *v1;
    struct s_1416223c0_0 *v2;
    struct s_1415d32d0_33 *v3;
    void *v4, *v5, *v6, *v8, *v9, *v10, *v12, *v16, *v17, *v19, *v23, *v24, *v26, *v27, *v29, *v30, *v32,
        *v33, *v34, *v36, *v37, *v38, *v40, *v41, *v42, *v44, *v45, *v46, *v48, *v49, *v50, *v52;
    uint32_t v7, v11, v18, v25, v31, v35, v39, v43, v47, v51, v54, v55, v57, v58, v60, v61;
    uint64_t v13, v20, v28;
    struct s_141373e20_1 *v14;
    struct s_1415d32d0_34 *v15;
    struct s_141373e20_1 *v21;
    struct s_1415d32d0_35 *v22;
    struct s_1415d32d0_37 *v53;
    struct s_1415d32d0_38 *v56;
    struct s_1415d32d0_39 *v59;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1415d32d0_32 *)a1->f0x28_64;
    local_38 = a1->f0x50_64;
    v2 = (struct s_1416223c0_0 *)v1->f0x80_64;
    local_58 = a1->f0x48_64;
    local_78 = a1->f0x40_64;
    local_40 = 0;
    local_60 = 0;
    local_80 = 0;
    local_48 = 4;
    local_68 = 4;
    local_88 = 4;
    v3 = *(ptr_u *)sub_1416223c0(v2, &local_a0, &local_88);
    v4 = (void *)sub_1413740e0(&local_d0, v3->f0x0_64, v3->f0x20_32);
    sub_1413747b0(sub_141374040(&local_d8, "(x="), &shadow_3, v4);
    v5 = (void *)(local_d8 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    v9 = (void *)(local_d0 & 0xfffffffffffffffc);
    v10 = v9 + 8;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v9) /* likely */;
    }
    v13 = sub_1416223c0(v2, &local_98, &local_68);
    v14 = (struct s_141373e20_1 *)sub_1413747f0(&shadow_3, &local_a8, ", y=");
    v15 = *(ptr_u *)v13;
    sub_1413747b0(v14, &shadow_2, sub_1413740e0(&local_c8, v15->f0x0_64, v15->f0x20_32));
    v16 = (void *)(local_c8 & 0xfffffffffffffffc);
    v17 = v16 + 8;
    v18 = *(uint32_u *)v17;
    *(uint32_u *)v17 = v18 - 1;
    if (v18 == 1) {
        v19 = *(ptr_u *)&g_14251f348;
        VCALL(v19, 12)(v19, v16) /* likely */;
    }
    v20 = sub_1416223c0(v2, &local_90, &local_48);
    v21 = (struct s_141373e20_1 *)sub_1413747f0(&shadow_2, &local_b0, ", z=");
    v22 = *(ptr_u *)v20;
    sub_1413747b0(v21, &shadow_0, sub_1413740e0(&local_c0, v22->f0x0_64, v22->f0x20_32));
    v23 = (void *)(local_c0 & 0xfffffffffffffffc);
    v24 = v23 + 8;
    v25 = *(uint32_u *)v24;
    *(uint32_u *)v24 = v25 - 1;
    if (v25 == 1) {
        v26 = *(ptr_u *)&g_14251f348;
        VCALL(v26, 12)(v26, v23) /* likely */;
    }
    v27 = (void *)((*(uint64_u *)sub_1413747f0(&shadow_0, &local_b8, &g_142002632) & 0xfffffffffffffffc) + 12);
    v28 = 0xffffffffffffffff;
    do {
        v28 = v28 + 1;
    } while (*(uint8_t *)(v27 + v28) != 0);
    sub_1413c4b20(a2, v27, v28);
    v29 = (void *)(local_b8 & 0xfffffffffffffffc);
    v30 = v29 + 8;
    v31 = *(uint32_u *)v30;
    *(uint32_u *)v30 = v31 - 1;
    if (v31 == 1) {
        v32 = *(ptr_u *)&g_14251f348;
        VCALL(v32, 12)(v32, v29) /* likely */;
    }
    v33 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v34 = v33 + 8;
    v35 = *(uint32_u *)v34;
    *(uint32_u *)v34 = v35 - 1;
    if (v35 == 1) {
        v36 = *(ptr_u *)&g_14251f348;
        VCALL(v36, 12)(v36, v33) /* likely */;
    }
    v37 = (void *)(local_b0 & 0xfffffffffffffffc);
    v38 = v37 + 8;
    v39 = *(uint32_u *)v38;
    *(uint32_u *)v38 = v39 - 1;
    if (v39 == 1) {
        v40 = *(ptr_u *)&g_14251f348;
        VCALL(v40, 12)(v40, v37) /* likely */;
    }
    v41 = (void *)(shadow_2 & 0xfffffffffffffffc);
    v42 = v41 + 8;
    v43 = *(uint32_u *)v42;
    *(uint32_u *)v42 = v43 - 1;
    if (v43 == 1) {
        v44 = *(ptr_u *)&g_14251f348;
        VCALL(v44, 12)(v44, v41) /* likely */;
    }
    v45 = (void *)(local_a8 & 0xfffffffffffffffc);
    v46 = v45 + 8;
    v47 = *(uint32_u *)v46;
    *(uint32_u *)v46 = v47 - 1;
    if (v47 == 1) {
        v48 = *(ptr_u *)&g_14251f348;
        VCALL(v48, 12)(v48, v45) /* likely */;
    }
    v49 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v50 = v49 + 8;
    v51 = *(uint32_u *)v50;
    *(uint32_u *)v50 = v51 - 1;
    if (v51 == 1) {
        v52 = *(ptr_u *)&g_14251f348;
        VCALL(v52, 12)(v52, v49) /* likely */;
    }
    v53 = (struct s_1415d32d0_37 *)local_a0;
    v54 = v53->f0x18_32;
    v53->f0x18_32 = v54 - 1;
    if (v54 == 1) {
        sub_1413c5580(v53);
    }
    v55 = local_88;
    if ((uint8_t)(v55 & 0x1f) >= 10) {
        if (((uint8_t)(v55 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
    }
    v56 = (struct s_1415d32d0_38 *)local_98;
    v57 = v56->f0x18_32;
    v56->f0x18_32 = v57 - 1;
    if (v57 == 1) {
        sub_1413c5580(v56);
    }
    v58 = local_68;
    if ((uint8_t)(v58 & 0x1f) >= 10) {
        if (((uint8_t)(v58 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
    }
    v59 = (struct s_1415d32d0_39 *)local_90;
    v60 = v59->f0x18_32;
    v59->f0x18_32 = v60 - 1;
    if (v60 == 1) {
        sub_1413c5580(v59);
    }
    v61 = local_48;
    if ((uint8_t)(v61 & 0x1f) >= 10) {
        if (((uint8_t)(v61 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    }
    return;
}
