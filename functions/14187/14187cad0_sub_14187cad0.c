/* sub_14187cad0 @ 0x14187cad0
 * 839 bytes, 32 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187cbfa sub_1418f6dc0
 *   0x14187cc33 sub_1418f72a0
 *   0x14187cc89 (indirect)
 *   0x14187ccde sub_1417ea3d0
 *   0x14187cce7 sub_141862fa0
 *   0x14187ccfa (indirect)
 *   0x14187cd0b (indirect)
 *   0x14187cdb0 sub_141863010
 *   0x14187cdc1 sub_14187d790
 *   0x14187cdcc sub_141863480
 *   0x14187cdea (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14187cad0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187cad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* struct s_14187cad0_33 * */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cad0_0) == 125, "");

struct s_14187cad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[6];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[72];
    uint16_t f0x1ec_16;
    uint16_t f0x1ee_16;
    uint16_t f0x1f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cad0_32) == 498, "");

struct s_14187cad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[6];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[72];
    uint16_t f0x1ec_16;
    uint16_t f0x1ee_16;
    uint16_t f0x1f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cad0_33) == 498, "");

struct s_1418f6dc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f72a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14187cad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[24];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[60];
    uint64_t f0x1d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cad0_34) == 480, "");

struct s_14187cad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14187cad0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cad0_35) == 80, "");

struct s_14187cad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[154];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cad0_36) == 156, "");

struct s_14187cad0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14187cad0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cad0_37) == 80, "");

struct s_14187cad0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[154];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cad0_38) == 156, "");

struct s_14187cad0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cad0_39) == 244, "");

struct s_14187cad0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cad0_40) == 244, "");

struct s_14187cad0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_14187cad0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cad0_41) == 1496, "");

struct s_14187cad0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187cad0_42) == 340, "");

// 0x14187cad0 sub_14187cad0 (839 bytes)
// likely: the result (heuristic)
uint64_t sub_14187cad0(struct s_14187cad0_0 *a1)
{
    void *v1, *v14, *v21, *v22, *v23, *v25, *v33;
    bool v2, v6;
    struct s_14187cad0_32 *v3;
    struct s_14187cad0_33 *v4;
    uint32_t v5, v7, v8, v13, v15, v16, v28, v30, v31, v34;
    uint16_t v9, v10, v11, v12;
    uint64_t v17, v18, v35;
    struct s_14187cad0_34 *v19, *v20;
    uint128_t v24, v26;
    struct s_14187cad0_39 *v27;
    float v29;
    struct s_14187cad0_40 *v32;
    uint8_t v36;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1->f0x38_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = v1 - 8;
    }
    v4 = (struct s_14187cad0_33 *)a1->f0x40_64;
    local_e8 = (uint64_t)v3;
    if (v4 != NULL) {
        v4 = (void *)v4 - 8;
    }
    v5 = a1->f0x50_32;
    local_e0 = (uint64_t)v4;
    v6 = (v5 & 0x280) != 0;
    shadow_0 = v6;
    if (v6 || ((uint8_t)(v5 >> 8) & 1) != 0) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    if ((v5 & 0x2840) != 0 || (a1->f0x7c_8 & 2) != 0) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    v9 = v3->f0x1a2_16;
    if (v3->f0x198_32 == 7) {
        v10 = v3->f0x1f0_16;
        if (v10 != v3->f0x1ee_16) {
            v9 = v3->f0x1ec_16 | v10;
        }
    }
    v11 = v4->f0x1a2_16;
    if (v4->f0x198_32 == 7) {
        v12 = v4->f0x1f0_16;
        if (v12 != v4->f0x1ee_16) {
            v11 = v4->f0x1ec_16 | v12;
        }
    }
    v13 = ((uint32_t)v11 << 16) | v9;
    sub_1418f6dc0(*(uint64_u *)(v2 ? 384 : (uint64_t)v1 + 376), v13, &shadow_2);
    if (((uint8_t)(a1->f0x50_32 >> 3) & 1) == 0) {
        v14 = (void *)a1->f0x38_64;
        sub_1418f72a0(*(uint64_u *)(v14 == NULL ? 384 : (uint64_t)v14 + 376), &local_e8, v13, &local_d8);
        v15 = local_d0;
        v16 = local_d8;
    } else {
        v15 = 0;
        v16 = 0;
    }
    v17 = (uint64_t)&local_e8;
    v18 = 2;
    do {
        v19 = *(ptr_u *)v17;
        v20 = v19->f0x198_32 == 6 ? v19 : NULL;
        if (v20 != NULL && v19->f0x178_64 != 0) {
            v21 = (void *)v20->f0x1d8_64;
            v8 = (uint32_t)VCALL(v21, 19)(v21) /* likely */ != 0 ? 1 : v8;
        }
        v17 = v17 + 8;
        v18 = v18 - 1;
    } while (v18 != 0);
    v22 = (void *)a1->f0x38_64;
    sub_1417ea3d0(*(uint64_u *)(v22 == NULL ? 384 : (uint64_t)v22 + 376), &shadow_1, *(uint16_u *)(*(uint64_u *)(local_e8 + 72) + 154), (uint8_t)*(uint16_u *)(*(uint64_u *)(local_e0 + 72) + 154));
    sub_141862fa0(&local_b8);
    v23 = (void *)local_e0;
    local_b8 = 1;
    v24 = VCALL(v23, 23)(v23, &shadow_1) /* likely */;
    v25 = (void *)local_e8;
    v26 = VCALL(v25, 23)(v25) /* likely */;
    v27 = (struct s_14187cad0_39 *)local_e8;
    v28 = shadow_1;
    v29 = as_f32((uint32_t)v24) + as_f32((uint32_t)v26);
    v30 = shadow_2;
    v31 = shadow_0;
    local_84 = as_u32(v29);
    v32 = (struct s_14187cad0_40 *)local_e0;
    local_a8 = v27->f0xf0_32;
    v33 = (void *)a1->f0x38_64;
    local_a4 = v32->f0xf0_32;
    local_98 = v30;
    v34 = shadow_1_4;
    local_80 = as_u32(v29 * 0.2f);
    local_9c = v15;
    local_a0 = v16;
    local_78 = v28;
    local_74 = v34;
    local_94 = 40;
    local_90 = v7;
    local_8c = v31;
    local_88 = v8;
    local_7c = (v5 >> 10) & 1;
    local_b0 = (uint64_t)a1;
    v35 = sub_141863010(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v33 == NULL ? 384 : (uint64_t)v33 + 376) + 1488) + 336), &local_b8);
    a1->f0x70_32 = v35;
    if ((uint32_t)v35 != 0) {
        if ((uint8_t)sub_14187d790(a1) != 0) {
            sub_141863480((uint32_t)v35);
            v36 = a1->f0x7c_8;
            if ((v36 & 4) == 0) {
                return VCALL(a1, 6)(a1) /* likely */;
            }
            a1->f0x7c_8 = v36 & 0xfb;
            return VCALL(a1, 6)(a1) /* likely */;
        }
    }
    a1->f0x7c_8 = a1->f0x7c_8 | 4;
    return VCALL(a1, 6)(a1) /* likely */;
}
