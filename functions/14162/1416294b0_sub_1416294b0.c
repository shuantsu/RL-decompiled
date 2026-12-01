/* sub_1416294b0 @ 0x1416294b0
 * 1176 bytes, 50 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416294ee (indirect)
 *   0x14162952d sub_1413c4ca0
 *   0x14162954e sub_1413c4ca0
 *   0x14162956f sub_1413c4ca0
 *   0x141629591 sub_1413c4ca0
 *   0x1416295b3 sub_1413c4ca0
 *   0x141629621 sub_141574b70
 *   0x141629656 (indirect)
 *   0x141629688 (indirect)
 *   0x141629692 sub_141650390
 *   0x1416296ac sub_1413c4fb0
 *   0x1416296c8 sub_14155fd60
 *   0x1416296d7 sub_1413c5580
 *   0x14162970d sub_141574b70
 *   0x141629743 (indirect)
 *   0x141629775 (indirect)
 *   0x1416297a3 sub_1413c5580
 *   0x1416297d2 sub_141543270
 *   0x141629801 sub_14166b370
 *   0x141629815 sub_1413c4fb0
 *   0x141629832 sub_14155fd60
 *   0x141629841 sub_1413c5580
 *   0x141629859 sub_14166b370
 *   0x14162986d sub_1413c4fb0
 *   0x14162988a sub_14155fd60
 *   0x141629899 sub_1413c5580
 *   0x1416298d7 sub_1413c5580
 *   0x1416298e7 sub_1413c5580
 *   0x1416298f7 sub_1413c5580
 *   0x141629906 sub_1413c5580
 *   0x141629915 sub_1413c5580
 * structure: 27 ifs, 1 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420250fc "name"
 *   0x1420403f8 "value"
 *   0x142055100 "metadata"
 *   0x14205510c "arg"
 *   0x142055110 "key"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1416294b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416294b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1416294b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_3) == 152, "");

struct s_1416294b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416294b0_33 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_1) == 440, "");

struct s_1416294b0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_32) == 40, "");

struct s_141574b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1416294b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_33) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416294b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_34) == 28, "");

struct s_1416294b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_35) == 28, "");

struct s_1416294b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_36) == 28, "");

struct s_1416294b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_37) == 28, "");

struct s_1416294b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_38) == 28, "");

struct s_1416294b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_39) == 256, "");

struct s_1416294b0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_40) == 32, "");

struct s_1416294b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_41) == 28, "");

struct class_1420296e8; /* likely: a class, its layout is in types.h */

struct s_1416294b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_42) == 28, "");

struct s_1416294b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_43) == 28, "");

struct s_1416294b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_44) == 36, "");

struct s_1416294b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_45) == 72, "");

struct s_1416294b0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_46) == 28, "");

struct s_1416294b0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_47) == 28, "");

struct s_1416294b0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_48) == 72, "");

struct s_1416294b0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_49) == 28, "");

struct s_1416294b0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_50) == 28, "");

struct s_1416294b0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_51) == 28, "");

struct s_1416294b0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_52) == 28, "");

struct s_1416294b0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_53) == 28, "");

struct s_1416294b0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_54) == 28, "");

struct s_1416294b0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416294b0_55) == 28, "");

// 0x1416294b0 sub_1416294b0 (1176 bytes)
// likely: the result (heuristic)
uint64_t sub_1416294b0(void *a1, struct s_1416294b0_1 *a2, void *a3, struct s_1416294b0_3 *a4, uint64_t a5)
{
    struct s_1416294b0_32 *v1;
    struct s_141574b70_0 *v2;
    uint64_t v3, v4, v12, v14, v15, v19, v29, v30, v45;
    struct s_1416294b0_33 *v5;
    bool v6, v40;
    struct s_1416294b0_34 *v7;
    struct s_1416294b0_35 *v8;
    struct s_1416294b0_36 *v9;
    struct s_1416294b0_37 *v10;
    struct s_1416294b0_38 *v11;
    struct s_1416294b0_40 *v13;
    void *v16, *v18, *v23, *v25, *v42, *v44;
    uint128_t v17, v32;
    uint32_t v20, v22, v24, v28, v34, v35, v36, v38, v41, v43, v49, v52, v54, v56, v58, v60, v62;
    uint8_t v21, v33;
    struct s_1416294b0_41 *v26;
    struct s_1416294b0_42 *v27;
    struct class_1420296e8 *v31;
    struct s_1416294b0_43 *v37;
    struct s_1416294b0_44 *v39;
    int32_t v46;
    struct s_1416294b0_46 *v47;
    struct s_1416294b0_47 *v48;
    struct s_1416294b0_49 *v50;
    struct s_1416294b0_50 *v51;
    struct s_1416294b0_51 *v53;
    struct s_1416294b0_52 *v55;
    struct s_1416294b0_53 *v57;
    struct s_1416294b0_54 *v59;
    struct s_1416294b0_55 *v61;
    uint8_t local_108[1];
    uint8_t local_107[7];
    uint32_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[16];
    uint64_t local_e0;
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
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    v1 = (struct s_1416294b0_32 *)a5;
    if ((v1->f0x0_8 & 0x40) == 0) {
        return (uint64_t)ret_addr;
    }
    v2 = (struct s_141574b70_0 *)VCALL(a1, 11)(a1) /* likely */;
    v3 = v1->f0x20_64;
    v4 = a2->f0x1b0_64;
    v5 = (struct s_1416294b0_33 *)a2->f0x10_64;
    local_80 = v3;
    v6 = v3 == 0;
    if (v6) {
        return (uint64_t)v2;
    }
    v7 = (struct s_1416294b0_34 *)sub_1413c4ca0(v5->f0x1f8_64, "name", 4, 0);
    local_b0 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    v8 = (struct s_1416294b0_35 *)sub_1413c4ca0(v5->f0x1f8_64, "metadata", 8, 0);
    local_b8 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    v9 = (struct s_1416294b0_36 *)sub_1413c4ca0(v5->f0x1f8_64, "arg", 3, 0);
    local_c0 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    v10 = (struct s_1416294b0_37 *)sub_1413c4ca0(v5->f0x1f8_64, "key", 3, 0);
    local_c8 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    v11 = (struct s_1416294b0_38 *)sub_1413c4ca0(v5->f0x1f8_64, "value", 5, 0);
    local_d0 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    local_98 = a4->f0x90_64 + 40;
    local_88 = 0;
    if (v6) {
        v12 = 0;
    } else {
        v12 = 0;
        do {
            v13 = *(ptr_u *)(*(uint64_u *)(a4->f0x90_64 + 248) + ((int64_t)*(int32_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v12 << 2)) << 3));
            v14 = v13->f0x0_64;
            v15 = v13->f0x8_64;
            sub_141574b70(v2, &local_e0, v2, v4, &local_b8, 0);
            v16 = (void *)shadow_2;
            *(uint64_u *)local_58 = local_e0;
            v17 = *(uint128_u *)local_58;
            local_f8 = 0;
            v18 = *(ptr_u *)v16;
            local_100 = 12;
            *(uint128_u *)local_f0 = v17;
            v19 = VTCALL(v18, 22)(v16, local_108, &local_100) /* likely */;
            v20 = local_100;
            v21 = *(uint8_t *)v19;
            v22 = v20 & 0x1f;
            if ((uint8_t)v22 < 10) {
                v12 = v22;
            } else if (((uint8_t)(v20 >> 9) & 1) == 0) {
                v12 = sub_141650390(&local_100);
            } else {
                v23 = (void *)local_f8;
                v24 = *(uint32_u *)v23;
                *(uint32_u *)v23 = v24 - 1;
                if (v24 != 1) {
                    v12 = v22;
                } else {
                    v25 = *(ptr_u *)&g_14251f348;
                    v12 = VCALL(v25, 12)(v25, v23) /* likely */;
                }
            }
            if (v21 == 0) break;
            v26 = (struct s_1416294b0_41 *)sub_1413c4fb0(v5->f0x1f8_64, v14, v15);
            local_a8 = (uint64_t)v26;
            v26->f0x18_32 = v26->f0x18_32 + 1;
            sub_14155fd60(local_e0, v4, &local_b0, &local_a8);
            v27 = (struct s_1416294b0_42 *)local_a8;
            v28 = v27->f0x18_32;
            v27->f0x18_32 = v28 - 1;
            if (v28 == 1) {
                sub_1413c5580(v27);
            }
            v29 = v13->f0x18_64;
            if (v29 == 0) goto continue_b35;
            v30 = 0;
            do {
                sub_141574b70(v2, &local_d8, v2, v4, &local_c0, 0);
                v31 = (struct class_1420296e8 *)local_e0;
                *(uint64_u *)local_48 = local_d8;
                v32 = *(uint128_u *)local_48;
                local_f8 = 0;
                local_100 = 12;
                *(uint128_u *)local_f0 = v32;
                v33 = *(uint8_t *)v31->vt->vf22(v31, local_107, &local_100) /* likely */;
                v34 = local_100;
                v35 = v34 & 0x1f;
                if (v35 < 10) {
                    v12 = v34;
                } else {
                    v12 = v34 >> 9;
                    if (((uint8_t)(v34 >> 9) & 1) == 0) {
                        v36 = v35 - 10;
                        if (v36 <= 7) {
                            switch ((int64_t)(int32_t)v36) {
                            case 0:
                                v37 = *(ptr_u *)local_f0;
                                v38 = v37->f0x18_32;
                                v37->f0x18_32 = v38 - 1;
                                if (v38 != 1) {
                                    v12 = (int32_t)v36;
                                    goto L_b28;
                                }
                                v12 = sub_1413c5580(v37);
                                goto L_b28;
                            case 1: case 2: case 3: case 4: case 5:
                                v39 = *(ptr_u *)local_f0;
                                v40 = ((uint8_t)(uint64_t)v39 & 1) == 0;
                                break;
                            case 6: case 7:
                                v39 = *(ptr_u *)&local_f0[8];
                                v40 = ((uint8_t)(uint64_t)v39 & 1) == 0;
                                break;
                            default:
                                __unreachable();
                            }
                            if (v40 && v39 != NULL) {
                                v41 = v39->f0x20_32;
                                if ((v41 & 0x3fffff) == 0) {
                                    v12 = v41;
                                } else {
                                    v39->f0x20_32 = v41 - 1;
                                    v12 = sub_141543270(v39);
                                }
                            } else {
                                v12 = (int32_t)v36;
                            }
                        }
                    } else {
                        v42 = (void *)local_f8;
                        v43 = *(uint32_u *)v42;
                        *(uint32_u *)v42 = v43 - 1;
                        if (v43 == 1) {
                            v44 = *(ptr_u *)&g_14251f348;
                            v12 = VCALL(v44, 12)(v44, v42) /* likely */;
                        }
                    }
                }
            L_b28:
                if (v33 == 0) goto break_b36;
                v45 = v13->f0x10_64 + (v30 << 3);
                v46 = *(uint32_u *)v45;
                if (v46 >= 1) {
                    sub_14166b370(*(uint64_u *)(local_98 + 64) + ((uint64_t)(uint32_t)v46 << 3), &local_78);
                    v47 = (struct s_1416294b0_46 *)sub_1413c4fb0(v5->f0x1f8_64, local_78, local_70);
                    local_a0 = (uint64_t)v47;
                    v47->f0x18_32 = v47->f0x18_32 + 1;
                    sub_14155fd60(local_d8, v4, &local_c8, &local_a0);
                    v48 = (struct s_1416294b0_47 *)local_a0;
                    v49 = v48->f0x18_32;
                    v48->f0x18_32 = v49 - 1;
                    if (v49 == 1) {
                        sub_1413c5580(v48);
                    }
                }
                sub_14166b370(*(uint64_u *)(local_98 + 64) + ((uint64_t)*(uint32_u *)(v45 + 4) << 3), &local_68);
                v50 = (struct s_1416294b0_49 *)sub_1413c4fb0(v5->f0x1f8_64, local_68, local_60);
                local_90 = (uint64_t)v50;
                v50->f0x18_32 = v50->f0x18_32 + 1;
                sub_14155fd60(local_d8, v4, &local_d0, &local_90);
                v51 = (struct s_1416294b0_50 *)local_90;
                v52 = v51->f0x18_32;
                v51->f0x18_32 = v52 - 1;
                if (v52 == 1) {
                    sub_1413c5580(v51);
                }
                v30 = v30 + 1;
            } while (v30 < v29);
        continue_b35:
            v1 = (struct s_1416294b0_32 *)a5;
            v12 = local_88 + 1;
            a4 = (struct s_1416294b0_3 *)shadow_3;
            local_88 = v12;
        } while (v12 < local_80);
    }
break_b36:
    v53 = (struct s_1416294b0_51 *)local_d0;
    v54 = v53->f0x18_32;
    v53->f0x18_32 = v54 - 1;
    if (v54 == 1) {
        v12 = sub_1413c5580(v53);
    }
    v55 = (struct s_1416294b0_52 *)local_c8;
    v56 = v55->f0x18_32;
    v55->f0x18_32 = v56 - 1;
    if (v56 == 1) {
        v12 = sub_1413c5580(v55);
    }
    v57 = (struct s_1416294b0_53 *)local_c0;
    v58 = v57->f0x18_32;
    v57->f0x18_32 = v58 - 1;
    if (v58 == 1) {
        v12 = sub_1413c5580(v57);
    }
    v59 = (struct s_1416294b0_54 *)local_b8;
    v60 = v59->f0x18_32;
    v59->f0x18_32 = v60 - 1;
    if (v60 == 1) {
        v12 = sub_1413c5580(v59);
    }
    v61 = (struct s_1416294b0_55 *)local_b0;
    v62 = v61->f0x18_32;
    v61->f0x18_32 = v62 - 1;
    if (v62 == 1) {
        v12 = sub_1413c5580(v61);
    }
    return v12;
}
