/* sub_140f37770 @ 0x140f37770
 * 1335 bytes, 73 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f377d6 sub_1403a6150
 *   0x140f377f4 sub_1403740d0
 *   0x140f37855 sub_1403a6150
 *   0x140f3787f sub_1403a6150
 *   0x140f378b0 memmove (import)
 *   0x140f378d0 sub_1402d7bd0
 *   0x140f37902 sub_140324c10
 *   0x140f3796c sub_1403a6150
 *   0x140f37999 sub_1403a6150
 *   0x140f379d4 sub_1403a6150
 *   0x140f379f8 sub_1403a6150
 *   0x140f37a28 memmove (import)
 *   0x140f37a48 sub_1402d7bd0
 *   0x140f37a78 sub_140324c10
 *   0x140f37b92 memmove (import)
 *   0x140f37bf3 memmove (import)
 *   0x140f37c13 sub_1402d7bd0
 *   0x140f37c45 sub_140324c10
 * structure: 37 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: void sub_140f37770(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f37770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_0) == 192, "");

struct s_140f37770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_1) == 60, "");

struct s_140f37770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_32) == 8, "");

struct s_140f37770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_33) == 60, "");

struct s_140f37770_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_34) == 8, "");

struct s_140f37770_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_35) == 8, "");

struct s_140f37770_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_36) == 60, "");

struct s_140f37770_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_37) == 8, "");

struct s_140f37770_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_38) == 8, "");

struct s_140f37770_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_39) == 60, "");

struct s_140f37770_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_40) == 8, "");

struct s_140f37770_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_41) == 220, "");

struct s_140f37770_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37770_42) == 220, "");

// 0x140f37770 sub_140f37770 (1335 bytes)
// likely: that there is no result (heuristic)
void sub_140f37770(struct s_140f37770_0 *a1, struct s_140f37770_1 *a2, int32_t a3)
{
    struct s_140f37770_32 *v1;
    int32_t v2, v3, v5, v11, v15, v16, v17, v19, v29, v31, v33, v34, v35, v38, v40, v43, v46, v48, v53;
    uint64_t v4, v6, v9, v12, v13, v14, v18, v20, v23, v28, v30, v32, v36, v47, v49, v50, v51, v52;
    struct s_140f37770_33 *v7;
    struct s_140f37770_34 *v8;
    struct s_140f37770_35 *v10;
    struct s_140f37770_36 *v21;
    struct s_140f37770_37 *v22;
    struct s_140f37770_38 *v24, *v25;
    struct s_140f37770_39 *v26;
    struct s_140f37770_40 *v27;
    struct s_140f37770_41 *v37;
    struct s_140f37770_42 *v39;
    int64_t v41;
    uint32_t v42, v44;
    void *v45;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (a3 < 0) {
        return;
    }
    shadow_0 = (uint64_t)a1;
    if (a3 >= (int32_t)a1->f0x68_32) {
        return;
    }
    *(uint64_u *)(a1->f0x60_64 + ((int64_t)a3 << 3)) = 0;
    if (a2->f0x38_32 == -1) {
        v1 = (struct s_140f37770_32 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    sub_1403740d0((void *)a1 + 304, v1->f0x0_64);
    v2 = a1->f0xa8_32;
    v3 = v2 - 1;
    if (v3 >= 0) {
        v4 = (int64_t)v3 << 3;
        v5 = v3;
        v6 = (int64_t)v2 << 3;
        do {
            v7 = *(ptr_u *)(v4 + a1->f0xa0_64);
            if (v7 == NULL) goto continue_b21;
            if (v7->f0x38_32 == -1) {
                v8 = (struct s_140f37770_34 *)sub_1403a6150(&local_58, u"<uninitialized>", 1);
            } else {
                v8 = (void *)v7 + 72;
            }
            v9 = v8->f0x0_64;
            if (a2->f0x38_32 == -1) {
                v10 = (struct s_140f37770_35 *)sub_1403a6150(&local_60, u"<uninitialized>", 1);
            } else {
                v10 = (void *)a2 + 72;
            }
            if (v9 != v10->f0x0_64) goto continue_b21;
            v11 = ~v5 + a1->f0xa8_32;
            if (v11 != 0) {
                v12 = a1->f0xa0_64;
                memmove(v4 + v12, v6 + v12, (int64_t)v11 << 3) /* likely */;
            }
            a1->f0xa8_32 = a1->f0xa8_32 - 1;
            v13 = sub_1402d7bd0(a1->f0xa8_32, a1->f0xac_32, 8);
            if ((uint32_t)v13 == a1->f0xac_32) goto continue_b21;
            a1->f0xac_32 = v13;
            v14 = a1->f0xa0_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a1->f0xa0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
            }
        continue_b21:
            v15 = v5 - 1;
            v4 = v4 - 8;
            v5 = v15;
            v6 = v6 - 8;
        } while (v5 > -1);
    }
    v16 = a1->f0xb8_32;
    v17 = v16 - 1;
    if (v17 >= 0) {
        v18 = (int64_t)v17 << 4;
        v19 = v17;
        v20 = (int64_t)v16 << 4;
        do {
            v21 = *(ptr_u *)(v18 + a1->f0xb0_64);
            if (v21->f0x38_32 == -1) {
                v22 = (struct s_140f37770_37 *)sub_1403a6150(&local_68, u"<uninitialized>", 1);
            } else {
                v22 = (void *)v21 + 72;
            }
            v23 = v22->f0x0_64;
            if (a2->f0x38_32 == -1) {
                v24 = (struct s_140f37770_38 *)sub_1403a6150(local_50, u"<uninitialized>", 1);
                v25 = (void *)a2 + 72;
            } else {
                v24 = (void *)a2 + 72;
                v25 = v24;
            }
            if (v23 != v24->f0x0_64) {
                v26 = *(ptr_u *)(v18 + a1->f0xb0_64 + 8);
                if (v26->f0x38_32 == -1) {
                    v27 = (struct s_140f37770_40 *)sub_1403a6150(local_48, u"<uninitialized>", 1);
                } else {
                    v27 = (void *)v26 + 72;
                }
                v28 = v27->f0x0_64;
                if (a2->f0x38_32 == -1) {
                    v25 = (struct s_140f37770_38 *)sub_1403a6150(local_40, u"<uninitialized>", 1);
                }
                if (v28 != v25->f0x0_64) goto continue_b43;
            }
            v29 = ~v19 + a1->f0xb8_32;
            if (v29 != 0) {
                v30 = a1->f0xb0_64;
                memmove(v18 + v30, v20 + v30, (int64_t)v29 << 4) /* likely */;
            }
            a1->f0xb8_32 = a1->f0xb8_32 - 1;
            v31 = (uint32_t)sub_1402d7bd0(a1->f0xb8_32, a1->f0xbc_32, 16);
            if ((uint32_t)v31 == a1->f0xbc_32) goto continue_b43;
            a1->f0xbc_32 = v31;
            v32 = a1->f0xb0_64;
            if (v32 != 0 || v31 >= 1) {
                a1->f0xb0_64 = sub_140324c10(v32, (uint32_t)(v31 << 4), 8) /* likely */;
            }
        continue_b43:
            v33 = v19 - 1;
            v18 = v18 - 16;
            v19 = v33;
            v20 = v20 - 16;
        } while (v19 > -1);
    }
    v34 = a1->f0x88_32;
    v35 = v34 - 1;
    shadow_2 = v35;
    if (v35 < 0) {
        return;
    }
    v36 = (int64_t)v35 << 3;
    local_60 = (int64_t)v34 << 3;
    local_68 = v36;
    do {
        v37 = *(ptr_u *)(v36 + a1->f0x80_64);
        local_58 = (uint64_t)v37;
        if (v37 == NULL) goto continue_b66;
        v38 = v37->f0xd8_32;
        if (v38 == 0) goto continue_b66;
        v39 = (struct s_140f37770_42 *)local_58;
        v40 = 0;
        v41 = 0;
        v42 = *(uint64_u *)v39->f0xd0_64 != (uint64_t)a2;
        v43 = 0;
        do {
            v41 = v41 + 1;
            v44 = v40 + 1;
            if (v41 < v38) {
                v45 = (void *)(v39->f0xd0_64 + (v41 << 3));
                while (v42 == (*(uint64_u *)v45 != (uint64_t)a2)) {
                    v44 = v44 + 1;
                    v41 = v41 + 1;
                    if (v41 >= v38) break;
                    v45 = v45 + 8;
                }
            }
            v46 = v44 - v40;
            if (v42 == 0) goto continue_b57;
            if (v43 != v40) {
                v47 = v39->f0xd0_64;
                memmove(v47 + ((int64_t)v43 << 3), v47 + ((int64_t)v40 << 3), (int64_t)v46 << 3) /* likely */;
            }
            v43 = v43 + v46;
        continue_b57:
            v40 = v44;
            v42 = v42 ^ 1;
        } while (v41 < v38);
        v39->f0xd8_32 = v43;
        a1 = (struct s_140f37770_0 *)shadow_0;
        if (v38 == v43 || v43 != 0) goto continue_b66;
        v48 = ~shadow_2 + a1->f0x88_32;
        if (v48 != 0) {
            v49 = a1->f0x80_64;
            memmove(local_68 + v49, local_60 + v49, (int64_t)v48 << 3) /* likely */;
        }
        a1->f0x88_32 = a1->f0x88_32 - 1;
        v50 = sub_1402d7bd0(a1->f0x88_32, a1->f0x8c_32, 8);
        if ((uint32_t)v50 == a1->f0x8c_32) goto continue_b66;
        a1->f0x8c_32 = v50;
        v51 = a1->f0x80_64;
        if (v51 != 0 || (int32_t)v50 >= 1) {
            a1->f0x80_64 = sub_140324c10(v51, (uint32_t)(v50 << 3), 8) /* likely */;
        }
    continue_b66:
        v52 = local_68;
        v53 = shadow_2 - 1;
        local_60 = local_60 - 8;
        v36 = v52 - 8;
        shadow_2 = v53;
        local_68 = v36;
    } while (v53 > -1);
    return;
}
