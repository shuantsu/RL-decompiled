/* sub_141510080 @ 0x141510080
 * 2212 bytes, 126 blocks, 572 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415100fb sub_1414e0880
 *   0x14151011d sub_1414fcc20
 *   0x141510168 sub_141508cc0
 *   0x141510188 sub_14135f720
 *   0x14151019a sub_14135f720
 *   0x1415101d4 (indirect)
 *   0x1415101f9 (indirect)
 *   0x141510206 sub_1413bca00
 *   0x14151024a (indirect)
 *   0x141510281 sub_1413c4fb0
 *   0x141510293 (indirect)
 *   0x141510367 sub_1413c5610
 *   0x14151038b sub_1414cc3f0
 *   0x1415103c6 sub_1414e0210
 *   0x1415103d3 sub_141508cc0
 *   0x14151042a sub_1415245a0
 *   0x14151043d sub_141520ab0
 *   0x14151045b sub_1414d64f0
 *   0x14151046a sub_1414e77a0
 *   0x141510487 sub_14135f720
 *   0x141510499 sub_14135f720
 *   0x1415104b5 sub_1414d87b0
 *   0x1415104c2 sub_141508cc0
 *   0x1415104e2 sub_14135f720
 *   0x1415104f4 sub_14135f720
 *   0x141510520 sub_1413cc670
 *   0x141510546 sub_141520ab0
 *   0x141510556 sub_141522140
 *   0x14151056a sub_141520ab0
 *   0x141510588 sub_1414d64f0
 *   0x141510595 sub_141508cc0
 *   0x1415105b5 sub_14135f720
 *   0x1415105c7 sub_14135f720
 *   0x1415105e3 sub_1414d87b0
 *   0x1415105f2 sub_1414e77a0
 *   0x141510602 sub_141508cc0
 *   0x141510622 sub_14135f720
 *   0x141510634 sub_14135f720
 *   0x141510648 sub_1414e0210
 *   0x141510651 sub_1414d6c30
 *   0x141510692 sub_141520ab0
 *   0x1415106b0 sub_1414d64f0
 *   0x1415106bf sub_1414e77a0
 *   0x1415106cc sub_141508cc0
 *   0x1415106ec sub_14135f720
 *   0x1415106fe sub_14135f720
 *   0x14151071a sub_1414d87b0
 *   0x141510727 sub_1414d6c30
 *   0x141510741 sub_1413c5580
 *   0x141510768 sub_141508cc0
 *   0x14151078c sub_14135f720
 *   0x14151079e sub_14135f720
 *   0x1415107d4 sub_1413cc670
 *   0x141510809 sub_141522140
 *   0x14151081a sub_141520ab0
 *   0x141510838 sub_1414d64f0
 *   0x141510845 sub_141508cc0
 *   0x141510865 sub_14135f720
 *   0x141510877 sub_14135f720
 *   0x141510893 sub_1414d87b0
 *   0x1415108a2 sub_1414e77a0
 *   0x1415108ab sub_1414d6c30
 *   0x1415108dd sub_14151f780
 *   0x141510901 sub_14151f780
 * structure: 69 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141510080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141510080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141510080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_0) == 40, "");

struct s_141510080_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_2) == 110, "");

struct s_141510080_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_3) == 16, "");

struct s_141510080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_32) == 40, "");

struct s_1414e0880_0; /* likely: accessed elsewhere (types.h) */

struct s_141510080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[114];
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_33) == 115, "");

struct s_141510080_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64; /* struct s_141510080_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_34) == 32, "");

struct s_141510080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_35) == 28, "");

struct s_141510080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141510080_2 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_36) == 52, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141510080_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_37) == 32, "");

struct s_141510080_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_38) == 28, "");

struct s_1413bca00_0; /* likely: accessed elsewhere (types.h) */

struct s_141510080_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_39) == 300, "");

struct s_141510080_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141510080_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_40) == 240, "");

struct s_141510080_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141510080_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_41) == 48, "");

struct s_141510080_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141510080_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_42) == 32, "");

struct s_141510080_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_43) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141510080_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_44) == 28, "");

struct s_141510080_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_45) == 241, "");

struct s_141510080_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_46) == 32, "");

struct s_141510080_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141510080_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_47) == 16, "");

struct s_141510080_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_48) == 32, "");

struct s_141510080_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_49) == 32, "");

struct s_1414e0210_1; /* likely: accessed elsewhere (types.h) */

struct s_141510080_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141510080_2 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_50) == 88, "");

struct s_141510080_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_51) == 28, "");

struct s_141510080_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_52) == 28, "");

struct s_141510080_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141510080_2 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_53) == 52, "");

struct s_141510080_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_54) == 40, "");

struct s_141522140_1; /* likely: accessed elsewhere (types.h) */

struct s_141510080_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141510080_2 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_55) == 88, "");

struct s_141510080_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141510080_2 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_56) == 32, "");

struct s_141510080_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141510080_2 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_57) == 88, "");

struct s_1414d87b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141510080_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141510080_2 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_58) == 52, "");

struct s_141510080_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_59) == 40, "");

struct s_141510080_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141510080_2 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_60) == 88, "");

struct s_141510080_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510080_61) == 292, "");

// 0x141510080 sub_141510080 (2212 bytes)
// likely: the result (heuristic)
int32_t sub_141510080(struct s_141510080_0 *a1, void *a2, struct s_141510080_2 *a3, struct s_141510080_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v19, v69;
    struct s_141510080_2 *v2, *v11, *v42, *v46, *v49, *v55, *v58, *v64, *v67;
    void *v3, *v13, *v18, *v29, *v33, *v39, *v40, *v45, *v53, *v62;
    uint64_t v4, v5, v6, v16, v24, v28, v32, v34;
    struct s_141510080_33 *v7;
    struct s_141510080_34 *v8;
    struct s_141510080_35 *v9;
    struct s_141510080_36 *v10;
    struct s_14135f720_0 *v12;
    struct s_141510080_37 *v14;
    struct s_141510080_38 *v15;
    struct s_141510080_39 *v17;
    uint32_t v20, v60, v70, v71;
    struct s_141510080_51 *v21;
    struct s_141510080_52 *v22;
    struct s_141510080_40 *v23;
    struct s_141510080_44 *v25;
    struct s_141510080_45 *v26;
    struct s_141510080_46 *v27;
    struct s_1414e0210_1 *v30;
    int64_t v31, v35, v37;
    struct s_141510080_47 *v36;
    struct s_141510080_49 *v38;
    struct s_141510080_57 *v41;
    struct s_14135f720_0 *v43;
    struct s_141510080_50 *v44;
    struct s_14135f720_0 *v47;
    struct s_141510080_53 *v48;
    struct s_14135f720_0 *v50;
    struct s_141510080_54 *v51;
    struct s_141522140_1 *v52;
    struct s_141510080_55 *v54;
    struct s_14135f720_0 *v56;
    struct s_141510080_56 *v57;
    struct s_14135f720_0 *v59;
    struct s_141522140_1 *v61;
    struct s_141510080_60 *v63;
    struct s_14135f720_0 *v65;
    struct s_141510080_58 *v66;
    struct s_14135f720_0 *v68;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70;
    uint8_t local_68[16];
    uint8_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (uint8_t)(a3->f0x6a_16 >> 10) & 1;
    shadow_2 = 1;
    v2 = v1 != 0 ? a3 : NULL;
    v3 = *(ptr_u *)(a1->f0x20_64 + 32);
    local_40 = (uint64_t)v3;
    if (a4 != NULL) {
        v4 = a4->f0x8_64;
        if (v4 != 0) {
            v5 = 0;
            do {
                v6 = v5 << 3;
                sub_1414e0880(*(uint64_u *)(a4->f0x0_64 + v6), a3);
                if (v2 != NULL && (*(uint32_u *)*(uint64_u *)(a4->f0x0_64 + v6) & 0xfbfc00) != 0) {
                    v7 = (struct s_141510080_33 *)sub_1414fcc20((void *)v2 + ((uint64_t)v2->f0x6d_8 << 2));
                    if (v7 != NULL) {
                        v7->f0x72_8 = 1;
                    }
                }
                if (a6 == 0) goto continue_b18;
                v8 = *(ptr_u *)(a4->f0x0_64 + v6);
                if (v8->f0x0_32 != 512) goto continue_b18;
                v9 = (struct s_141510080_35 *)v8->f0x18_64;
                if (v9 == NULL) goto continue_b18;
                if (v9->f0x18_32 == 0 || *(uint8_t *)v9->f0x10_64 == 0) goto continue_b18;
                v10 = (struct s_141510080_36 *)sub_141508cc0(v3 + 128, 1);
                if (v10 == NULL) goto continue_b18;
                v10->f0x8_32 = 2;
                a3->f0x8_32 = a3->f0x8_32 + 1;
                v11 = (struct s_141510080_2 *)v10->f0x10_64;
                if (v11 != NULL) {
                    sub_14135f720(v11);
                }
                v10->f0x10_64 = (uint64_t)a3;
                v12 = (struct s_14135f720_0 *)v10->f0x18_64;
                if (v12 != NULL) {
                    sub_14135f720(v12);
                }
                v10->f0x18_64 = 0;
                v10->f0x20_64 = 512;
                v10->f0x28_32 = 0;
                v10->f0x2c_8 = 0;
                v10->f0x30_32 = 0xff00;
            continue_b18:
                v5 = v5 + 1;
            } while (v5 < v4);
            a2 = (void *)shadow_1;
        }
    }
    v13 = (void *)shadow_0;
    v14 = (struct s_141510080_37 *)VCALL(v13, 23)(v13) /* likely */;
    v15 = *(ptr_u *)a2;
    local_58 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint32_u *)local_50 = v15->f0x18_32;
    v16 = sub_1413bca00(VCALL(a3, 67)(a3) /* likely */, local_50);
    v17 = (struct s_141510080_39 *)local_40;
    v18 = (void *)v17 + 128;
    v19 = 0;
    v20 = v17->f0x128_32 + 1;
    local_48 = v17->f0x120_32;
    v17->f0x128_32 = v20;
    v17->f0x120_32 = v20;
    if (v16 == 0) {
        v21 = *(ptr_u *)local_68;
        v22 = *(ptr_u *)&local_68[8];
    } else {
        v23 = (struct s_141510080_40 *)VCALL(v13, 30)(v13) /* likely */;
        v24 = *(uint64_u *)v16 & 0xfffffffffffffffc;
        v25 = (struct s_141510080_44 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v23->f0xe8_64 + 40) + 24) + 1560), v24 + 12, *(uint64_u *)v24 & 0x7fffffffffffffff);
        local_90 = (uint64_t)v25;
        v25->f0x18_32 = v25->f0x18_32 + 1;
        v26 = (struct s_141510080_45 *)VCALL(v13, 30)(v13) /* likely */;
        v27 = (struct s_141510080_46 *)local_90;
        if (v26->f0xf0_8 < 7) {
            v28 = v27->f0x10_64;
            *(ptr_u *)local_50 = &local_90;
            if (v28 == 0) {
                sub_1413c5610(v27);
                v27 = (struct s_141510080_46 *)local_90;
            }
            v29 = (void *)v14->f0x18_64;
            if (v29 == NULL) {
                v30 = NULL;
            } else {
                v31 = sub_1414cc3f0((void *)v14 + 24, local_50, v27->f0x1c_32 & *(uint64_u *)(v29 + 8));
                if (v31 < 0) {
                    v30 = NULL;
                    v27 = (struct s_141510080_46 *)local_90;
                } else {
                    v32 = v14->f0x18_64 + v31 * 40;
                    if (v32 == -24) {
                        v30 = NULL;
                        v27 = (struct s_141510080_46 *)local_90;
                    } else {
                        v30 = (struct s_1414e0210_1 *)(v32 + 32);
                        v27 = (struct s_141510080_46 *)local_90;
                    }
                }
            }
        } else {
            v33 = (void *)v14->f0x18_64;
            if (v33 == NULL) {
                v30 = NULL;
            } else {
                v34 = *(uint64_u *)(v33 + 8);
                v35 = v27->f0x1c_32 & v34;
                v36 = v33 + (((v35 << 2) + 2 + v35) << 3);
                if (v36->f0x0_64 == -2) {
                    v30 = NULL;
                } else if ((*(uint32_u *)(v36->f0x8_64 + 28) & v34) != (uint64_t)v35) {
                    v30 = NULL;
                } else {
                    v37 = v35;
                    for (;;) {
                        v38 = (struct s_141510080_49 *)v36->f0x8_64;
                        if ((v38->f0x1c_32 & v34) == (uint64_t)v35 && (void *)v38 == v27) break;
                        v37 = v36->f0x0_64;
                        if (v37 == -1) {
                            v30 = NULL;
                            goto L_b39;
                        }
                        v36 = v33 + (((v37 << 2) + 2 + v37) << 3);
                    }
                    if (v37 < 0) {
                        v30 = NULL;
                    } else {
                        v39 = v33 + (((v37 << 2) + 3 + v37) << 3);
                        v30 = (struct s_1414e0210_1 *)(v39 == NULL ? 0 : (uint64_t)v39 + 8);
                    }
                }
            }
        }
    L_b39:
        if (v30 == NULL) {
            if (a6 != 0) {
                v27->f0x18_32 = v27->f0x18_32 + 1;
                local_80 = (uint64_t)v27;
                local_a8 = 0;
                local_a0 = 0;
                local_98 = 0;
                local_88 = 5;
                sub_141520ab0(&local_a8, &local_a8, 1);
                v40 = (void *)((local_a0 << 5) + (local_a8 - 32));
                if (v40 == NULL) {
                    sub_1414e77a0(&local_88);
                } else {
                    sub_1414d64f0(v40, &local_88);
                    if (local_88 >= 5) {
                        sub_1414e77a0(&local_88);
                    }
                }
                v41 = (struct s_141510080_57 *)sub_141508cc0(v18, 3);
                if (v41 != NULL) {
                    v41->f0x8_32 = 4;
                    a3->f0x8_32 = a3->f0x8_32 + 1;
                    v42 = (struct s_141510080_2 *)v41->f0x10_64;
                    if (v42 != NULL) {
                        sub_14135f720(v42);
                    }
                    v41->f0x10_64 = (uint64_t)a3;
                    v43 = (struct s_14135f720_0 *)v41->f0x18_64;
                    if (v43 != NULL) {
                        sub_14135f720(v43);
                    }
                    v41->f0x18_64 = 0;
                    v41->f0x50_64 = (uint64_t)sub_1414eef10;
                    sub_1414d87b0((void *)v41 + 88, &local_a8);
                }
                shadow_2 = 0;
                sub_1414d6c30(&local_a8);
                v27 = (struct s_141510080_46 *)local_90;
            }
            v21 = *(ptr_u *)local_68;
            v22 = *(ptr_u *)&local_68[8];
        } else {
            sub_1414e0210(local_68, v30);
            v44 = (struct s_141510080_50 *)sub_141508cc0(v18, 1);
            v21 = *(ptr_u *)local_68;
            local_a8 = 0;
            local_a0 = 0;
            local_98 = 0;
            local_88 = 8;
            local_70 = 0;
            local_80 = (uint64_t)v21;
            if (v21 != NULL) {
                v21->f0x18_32 = (v21->f0x18_32 + 1) & 0x8fffffff;
            }
            v22 = *(ptr_u *)&local_68[8];
            local_78 = 0;
            if (v22 != NULL) {
                sub_1415245a0(&local_80, v22, local_58 & 1);
            }
            sub_141520ab0(&local_a8, &local_a8, 1);
            v45 = (void *)((local_a0 << 5) + (local_a8 - 32));
            if (v45 != NULL) {
                sub_1414d64f0(v45, &local_88);
            }
            if (local_88 >= 5) {
                sub_1414e77a0(&local_88);
            }
            if (v44 != NULL) {
                v44->f0x8_32 = 4;
                a3->f0x8_32 = a3->f0x8_32 + 1;
                v46 = (struct s_141510080_2 *)v44->f0x10_64;
                if (v46 != NULL) {
                    sub_14135f720(v46);
                }
                v44->f0x10_64 = (uint64_t)a3;
                v47 = (struct s_14135f720_0 *)v44->f0x18_64;
                if (v47 != NULL) {
                    sub_14135f720(v47);
                }
                v44->f0x18_64 = 0;
                v44->f0x50_64 = (uint64_t)sub_1415089a0;
                sub_1414d87b0((void *)v44 + 88, &local_a8);
            }
            v48 = (struct s_141510080_53 *)sub_141508cc0(v18, 3);
            if (v48 != NULL) {
                v48->f0x8_32 = 2;
                a3->f0x8_32 = a3->f0x8_32 + 1;
                v49 = (struct s_141510080_2 *)v48->f0x10_64;
                if (v49 != NULL) {
                    sub_14135f720(v49);
                }
                v48->f0x10_64 = (uint64_t)a3;
                v50 = (struct s_14135f720_0 *)v48->f0x18_64;
                if (v50 != NULL) {
                    sub_14135f720(v50);
                }
                v48->f0x18_64 = 0;
                v48->f0x20_64 = 0x40000;
                v48->f0x28_32 = 0;
                v48->f0x2c_8 = 0;
                v48->f0x30_32 = 0xff00;
            }
            v51 = (struct s_141510080_54 *)shadow_0;
            shadow_2 = 0;
            if ((uint32_t)sub_1413cc670(v51->f0x20_64) >= 6) {
                v52 = (struct s_141522140_1 *)a5;
                if (v52 != NULL) {
                    sub_141520ab0(&local_a8, &local_a8, 0);
                    local_88 = 0;
                    sub_141522140(&local_88, v52);
                    sub_141520ab0(&local_a8, &local_a8, local_a0 + 1);
                    v53 = (void *)((local_a0 << 5) + (local_a8 - 32));
                    if (v53 != NULL) {
                        sub_1414d64f0(v53, &local_88);
                    }
                    v54 = (struct s_141510080_55 *)sub_141508cc0(v18, 3);
                    if (v54 != NULL) {
                        v54->f0x8_32 = 4;
                        a3->f0x8_32 = a3->f0x8_32 + 1;
                        v55 = (struct s_141510080_2 *)v54->f0x10_64;
                        if (v55 != NULL) {
                            sub_14135f720(v55);
                        }
                        v54->f0x10_64 = (uint64_t)a3;
                        v56 = (struct s_14135f720_0 *)v54->f0x18_64;
                        if (v56 != NULL) {
                            sub_14135f720(v56);
                        }
                        v54->f0x18_64 = 0;
                        v54->f0x50_64 = (uint64_t)sub_141508790;
                        sub_1414d87b0((void *)v54 + 88, &local_a8);
                    }
                    if (local_88 >= 5) {
                        sub_1414e77a0(&local_88);
                    }
                }
            }
            v57 = (struct s_141510080_56 *)sub_141508cc0(v18, 3);
            if (v57 != NULL) {
                v57->f0x8_32 = 3;
                a3->f0x8_32 = a3->f0x8_32 + 1;
                v58 = (struct s_141510080_2 *)v57->f0x10_64;
                if (v58 != NULL) {
                    sub_14135f720(v58);
                }
                v57->f0x10_64 = (uint64_t)a3;
                v59 = (struct s_14135f720_0 *)v57->f0x18_64;
                if (v59 != NULL) {
                    sub_14135f720(v59);
                }
                v57->f0x18_64 = 0;
                sub_1414e0210((void *)v57 + 56, local_68);
            }
            sub_1414d6c30(&local_a8);
            v27 = (struct s_141510080_46 *)local_90;
            v19 = 1;
        }
        v60 = v27->f0x18_32;
        v27->f0x18_32 = v60 - 1;
        if (v60 == 1) {
            sub_1413c5580(v27);
        }
    }
    if (a6 == 0) {
        if (v19 == 0) {
            if ((uint32_t)sub_1413cc670(*(uint64_u *)(shadow_0 + 32)) >= 6) {
                v61 = (struct s_141522140_1 *)a5;
                if (v61 != NULL) {
                    local_a8 = 0;
                    local_a0 = 0;
                    local_98 = 0;
                    local_88 = 0;
                    sub_141522140(&local_88, v61);
                    sub_141520ab0(&local_a8, &local_a8, 1);
                    v62 = (void *)((local_a0 << 5) + (local_a8 - 32));
                    if (v62 != NULL) {
                        sub_1414d64f0(v62, &local_88);
                    }
                    v63 = (struct s_141510080_60 *)sub_141508cc0(v18, 3);
                    if (v63 != NULL) {
                        v63->f0x8_32 = 4;
                        a3->f0x8_32 = a3->f0x8_32 + 1;
                        v64 = (struct s_141510080_2 *)v63->f0x10_64;
                        if (v64 != NULL) {
                            sub_14135f720(v64);
                        }
                        v63->f0x10_64 = (uint64_t)a3;
                        v65 = (struct s_14135f720_0 *)v63->f0x18_64;
                        if (v65 != NULL) {
                            sub_14135f720(v65);
                        }
                        v63->f0x18_64 = 0;
                        v63->f0x50_64 = (uint64_t)sub_141508790;
                        sub_1414d87b0((void *)v63 + 88, &local_a8);
                    }
                    if (local_88 >= 5) {
                        sub_1414e77a0(&local_88);
                    }
                    sub_1414d6c30(&local_a8);
                }
            }
        }
    } else if (shadow_2 != 0) {
        v66 = (struct s_141510080_58 *)sub_141508cc0(v18, 3);
        if (v66 != NULL) {
            v66->f0x8_32 = 2;
            a3->f0x8_32 = a3->f0x8_32 + 1;
            v67 = (struct s_141510080_2 *)v66->f0x10_64;
            if (v67 != NULL) {
                sub_14135f720(v67);
            }
            v66->f0x10_64 = (uint64_t)a3;
            v68 = (struct s_14135f720_0 *)v66->f0x18_64;
            if (v68 != NULL) {
                sub_14135f720(v68);
            }
            v66->f0x18_64 = 0;
            v66->f0x20_64 = 0x40000;
            v66->f0x28_32 = 0;
            v66->f0x2c_8 = 0;
            v66->f0x30_32 = 0xff00;
        }
    }
    v69 = local_58;
    *(uint32_u *)(local_40 + 288) = local_48;
    if ((v69 & 2) == 0 && v21 != NULL) {
        v70 = v21->f0x18_32;
        if ((v70 & 0x3ffffff) != 0) {
            v21->f0x18_32 = v70 - 1;
            sub_14151f780(v21);
        }
    }
    if ((v69 & 1) == 0 && v22 != NULL) {
        v71 = v22->f0x18_32;
        if ((v71 & 0x3ffffff) != 0) {
            v22->f0x18_32 = v71 - 1;
            sub_14151f780(v22);
        }
    }
    return v20;
}
