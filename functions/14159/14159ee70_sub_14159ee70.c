/* sub_14159ee70 @ 0x14159ee70
 * 913 bytes, 44 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159eea5 sub_1416469e0
 *   0x14159eed9 sub_141543270
 *   0x14159ef23 sub_14163b0d0
 *   0x14159ef76 sub_14165d0e0
 *   0x14159efae sub_1413c4fb0
 *   0x14159efc3 sub_1413c5580
 *   0x14159efdb sub_141622a80
 *   0x14159efec sub_141576b50
 *   0x14159f009 sub_141650600
 *   0x14159f010 sub_141650390
 *   0x14159f032 sub_141543270
 *   0x14159f064 (indirect)
 *   0x14159f09a (indirect)
 *   0x14159f0d7 sub_14165d0e0
 *   0x14159f0f7 sub_1413c4da0
 *   0x14159f11b sub_1413c5580
 *   0x14159f12d sub_1413c5580
 *   0x14159f141 sub_141622a80
 *   0x14159f152 sub_141576b50
 *   0x14159f16f sub_141650600
 *   0x14159f176 sub_141650390
 *   0x14159f198 sub_141543270
 *   0x14159f1bb sub_1413bdf60
 *   0x14159f1d4 sub_141592080
 * structure: 23 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142031728 "flash.display.FrameLabel"
 * interface:
 *   signature: void sub_14159ee70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159ee70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159ee70_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14159ee70_35 * */
    uint64_t f0x48_64; /* struct s_14159ee70_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_0) == 80, "");

struct s_14159ee70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159ee70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_32) == 136, "");

struct s_14159ee70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14159ee70_40 * */
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_33) == 432, "");

struct s_14159ee70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_34) == 36, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14159ee70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_35) == 40, "");

struct s_14159ee70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* struct s_14159ee70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_36) == 80, "");

struct s_14159ee70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_37) == 28, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141622a80_1; /* likely: accessed elsewhere (types.h) */

struct s_14159ee70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_38) == 36, "");

struct s_14159ee70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_39) == 280, "");

struct s_14159ee70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_40) == 512, "");

struct s_14159ee70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_41) == 28, "");

struct s_14159ee70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* struct s_14159ee70_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_42) == 80, "");

struct s_14159ee70_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ee70_43) == 36, "");

// 0x14159ee70 sub_14159ee70 (913 bytes)
// likely: that there is no result (heuristic)
void sub_14159ee70(struct s_14159ee70_0 *a1, void *a2)
{
    struct s_14159ee70_33 *v1, *v6;
    uint64_t v2, v11, v14, v15, v27, v28, v31, v32;
    struct s_14159ee70_34 *v3, *v4;
    uint32_t v5, v10, v12, v20, v21, v23, v25, v26, v35, v37, v39;
    void *v7, *v9, *v13, *v16;
    struct s_14159ee70_35 *v8, *v29;
    struct s_14159ee70_41 *v17, *v19;
    struct s_14159ee70_42 *v18;
    struct s_141622a80_1 *v22;
    struct s_14159ee70_43 *v24;
    struct s_14159ee70_36 *v30;
    struct s_14159ee70_37 *v33, *v34;
    struct s_141622a80_1 *v36;
    struct s_14159ee70_38 *v38;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    shadow_3 = (uint64_t)v1;
    v2 = sub_1416469e0(v1, shadow_1);
    v3 = *(ptr_u *)a2;
    v4 = *(ptr_u *)v2;
    if (v4 != v3) {
        if (v3 != NULL) {
            if (((uint8_t)(uint64_t)v3 & 1) == 0) {
                v5 = v3->f0x20_32;
                if ((v5 & 0x3fffff) != 0) {
                    v3->f0x20_32 = v5 - 1;
                    sub_141543270(v3);
                }
            } else {
                *(ptr_u *)a2 = (void *)v3 - 1;
            }
        }
        *(ptr_u *)a2 = v4;
    }
    local_98 = 24;
    local_a0 = (uint64_t)"flash.display.FrameLabel";
    v6 = *(ptr_u *)(a1->f0x28_64 + 128);
    v7 = (void *)sub_14163b0d0(v6, &local_a0, v6->f0x1a8_64);
    v8 = (struct s_14159ee70_35 *)a1->f0x40_64;
    local_a8 = (uint64_t)v7;
    if (v8 == NULL) {
        v9 = *(ptr_u *)(a1->f0x48_64 + 272);
        v10 = (uint32_t)VCALL(v9, 10)(v9) /* likely */;
        *(uint32_u *)shadow_1 = v10;
        *(uint64_u *)local_90 = 0;
        local_88 = 0;
        local_80 = 0;
        if (v10 == 0) {
            sub_141592080(local_90);
            return;
        }
        v11 = 0;
        v12 = v10;
        do {
            v13 = *(ptr_u *)(a1->f0x48_64 + 272);
            if (VCALL(v13, 15)(v13, (uint32_t)v11, local_90) /* likely */ == 0) goto continue_b41;
            v14 = local_88;
            if (v14 != 0) {
                v15 = 0;
                do {
                    v16 = (void *)local_a8;
                    shadow_2 = 0;
                    sub_14165d0e0(v1, &shadow_2, v16, 0, 0) /* likely */;
                    v17 = (struct s_14159ee70_41 *)sub_1413c4da0(*(uint64_u *)(v1->f0x10_64 + 504), (*(uint64_u *)(*(uint64_u *)local_90 + (v15 << 3)) & 0xfffffffffffffffc) + 12);
                    v17->f0x18_32 = v17->f0x18_32 + 1;
                    v18 = (struct s_14159ee70_42 *)shadow_2;
                    v18->f0x40_32 = v11 + 1;
                    v17->f0x18_32 = v17->f0x18_32 + 1;
                    v19 = (struct s_14159ee70_41 *)v18->f0x48_64;
                    v20 = v19->f0x18_32;
                    v19->f0x18_32 = v20 - 1;
                    if (v20 == 1) {
                        sub_1413c5580(v19);
                    }
                    v18->f0x48_64 = (uint64_t)v17;
                    v21 = v17->f0x18_32;
                    v17->f0x18_32 = v21 - 1;
                    if (v21 == 1) {
                        sub_1413c5580(v17);
                    }
                    v22 = (struct s_141622a80_1 *)shadow_2;
                    local_70 = 0;
                    local_68 = 0;
                    sub_141622a80(&local_70, v22);
                    sub_141576b50(*(uint64_u *)a2 + 64, &local_70);
                    v23 = local_70;
                    if ((uint8_t)(v23 & 0x1f) >= 10) {
                        if (((uint8_t)(v23 >> 9) & 1) == 0) {
                            sub_141650390(&local_70);
                        } else {
                            sub_141650600(&local_70);
                        }
                    }
                    v24 = (struct s_14159ee70_43 *)shadow_2;
                    if (v24 == NULL || ((uint8_t)(uint64_t)v24 & 1) != 0) goto continue_b38;
                    v25 = v24->f0x20_32;
                    if ((v25 & 0x3fffff) != 0) {
                        v24->f0x20_32 = v25 - 1;
                        sub_141543270(v24);
                    }
                continue_b38:
                    v1 = (struct s_14159ee70_33 *)shadow_3;
                    v15 = v15 + 1;
                } while (v15 < v14);
                v12 = *(uint32_u *)shadow_1;
            }
            sub_1413bdf60(local_90, local_90, 0);
            a1 = (struct s_14159ee70_0 *)shadow_0;
        continue_b41:
            v26 = (uint32_t)v11 + 1;
            v11 = v26;
        } while (v26 < v12);
        sub_141592080(local_90);
    } else {
        v27 = v8->f0x20_64;
        if (v27 == 0) {
            return;
        }
        v28 = 0;
        do {
            *(uint64_u *)shadow_1 = 0;
            sub_14165d0e0(v1, shadow_1, v7, 0, 0) /* likely */;
            v29 = (struct s_14159ee70_35 *)a1->f0x40_64;
            v30 = *(ptr_u *)shadow_1;
            v31 = v29->f0x18_64 + v28;
            v30->f0x40_32 = *(uint32_u *)(v31 + 16) - v29->f0x10_32 + 1;
            v32 = *(uint64_u *)v31 & 0xfffffffffffffffc;
            v33 = (struct s_14159ee70_37 *)sub_1413c4fb0(*(uint64_u *)(v30->f0x48_64 + 8), v32 + 12, *(uint64_u *)v32 & 0x7fffffffffffffff);
            v33->f0x18_32 = v33->f0x18_32 + 1;
            v34 = (struct s_14159ee70_37 *)v30->f0x48_64;
            v35 = v34->f0x18_32;
            v34->f0x18_32 = v35 - 1;
            if (v35 == 1) {
                sub_1413c5580(v34);
            }
            v30->f0x48_64 = (uint64_t)v33;
            v36 = *(ptr_u *)shadow_1;
            *(uint32_u *)local_90 = 0;
            local_88 = 0;
            sub_141622a80(local_90, v36);
            sub_141576b50(*(uint64_u *)a2 + 64, local_90);
            v37 = *(uint32_u *)local_90;
            if ((uint8_t)(v37 & 0x1f) >= 10) {
                if (((uint8_t)(v37 >> 9) & 1) == 0) {
                    sub_141650390(local_90);
                } else {
                    sub_141650600(local_90);
                }
            }
            v38 = *(ptr_u *)shadow_1;
            if (v38 == NULL || ((uint8_t)(uint64_t)v38 & 1) != 0) goto continue_b20;
            v39 = v38->f0x20_32;
            if ((v39 & 0x3fffff) != 0) {
                v38->f0x20_32 = v39 - 1;
                sub_141543270(v38);
            }
        continue_b20:
            v7 = (void *)local_a8;
            v1 = (struct s_14159ee70_33 *)shadow_3;
            a1 = (struct s_14159ee70_0 *)shadow_0;
            v28 = v28 + 24;
            v27 = v27 - 1;
        } while (v27 != 0);
    }
    return;
}
