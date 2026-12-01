/* sub_1414def60 @ 0x1414def60
 * 615 bytes, 31 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414defcf sub_141513d00
 *   0x1414df002 sub_1413c5580
 *   0x1414df04b sub_1413c5280
 *   0x1414df05c sub_1413c56d0
 *   0x1414df07f sub_1413c47d0
 *   0x1414df094 sub_1413c5580
 *   0x1414df0af sub_1413c5580
 *   0x1414df0be sub_1413c5580
 *   0x1414df0f8 sub_1413c47d0
 *   0x1414df10d sub_1413c5580
 *   0x1414df120 sub_1413c5580
 *   0x1414df137 (indirect)
 *   0x1414df176 sub_1414d64f0
 *   0x1414df186 sub_141384bc0
 *   0x1414df1a8 sub_1413c5580
 *   0x1414df1bc sub_1413c5580
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x14201a628 g_14201a628 stored
 *   0x14201c160 g_14201c160 stored
 * class: class_14201c170 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414def60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x50_64 */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct class_14201abf0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1414def60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414def60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_32) == 32, "");

struct s_1414def60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414def60_34 * */
    uint8_t _pad_0x140[520];
    uint64_t f0x348_64; /* struct s_1414def60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_33) == 848, "");

struct s_1414def60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_34) == 28, "");

struct s_1414def60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_35) == 36, "");

struct s_1414def60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_36) == 28, "");

struct s_1414def60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_37) == 28, "");

struct s_1414def60_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414def60_39 * */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_38) == 36, "");

struct s_1414def60_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_39) == 6, "");

struct s_1414def60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_40) == 28, "");

struct s_1414def60_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_41) == 28, "");

struct s_1414def60_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_42) == 28, "");

struct s_1414def60_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_43) == 28, "");

struct s_1414def60_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_44) == 28, "");

struct s_1414def60_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_45) == 28, "");

struct s_1414def60_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_46) == 28, "");

struct s_1414def60_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_47) == 28, "");

struct s_1414def60_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_48) == 72, "");

struct class_14201c160; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_8 */

struct s_1414def60_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414def60_49) == 28, "");

// 0x1414def60 sub_1414def60 (615 bytes)
// likely: that there is no result (heuristic)
void sub_1414def60(struct class_14201c170 *this, void *a2, struct s_1414d64f0_1 *a3, uint32_t a4)
{
    struct class_14201abf0 *v1;
    struct s_1414def60_32 *v2;
    struct s_1414def60_34 *v3, *v4;
    uint64_t v5, v9;
    struct s_1414def60_35 *v6;
    struct s_1414def60_38 *v7;
    struct s_1414def60_39 *v8, *v18;
    struct s_1414def60_40 *v10;
    struct s_1414def60_41 *v11;
    struct s_1414def60_42 *v12;
    uint32_t v13, v15, v17, v21, v23, v26, v29, v31;
    struct s_1414def60_43 *v14;
    struct s_1414def60_44 *v16;
    struct s_1414def60_45 *v19;
    struct s_1414def60_46 *v20;
    struct s_1414def60_47 *v22;
    struct s_1414def60_36 *v24;
    struct s_1414def60_37 *v25;
    void *v27;
    struct class_14201c160 *v28;
    struct s_1414def60_49 *v30;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct class_14201abf0 *)this->f0x50_64;
    v2 = (struct s_1414def60_32 *)v1->f0x28_64;
    local_40 = (uint64_t)v1;
    local_38 = 8;
    v3 = *(ptr_u *)(v2->f0x18_64 + 312);
    shadow_0 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = *(ptr_u *)(*(uint64_u *)(v1->f0x28_64 + 24) + 312);
    local_48 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = sub_141513d00(&local_40, a2, &shadow_0, &local_48);
    v6 = (struct s_1414def60_35 *)local_48;
    if ((uint8_t)v5 != 0) {
        v7 = (struct s_1414def60_38 *)shadow_0;
        if (v7->f0x20_32 >= 5) {
            v8 = (struct s_1414def60_39 *)v7->f0x0_64;
            if (v8->f0x0_32 == 0x6f6f725f && v8->f0x4_8 == 116) {
                v9 = sub_1413c5280(&shadow_0);
                v10 = (struct s_1414def60_40 *)sub_1413c56d0(&shadow_0, 5, (uint32_t)v9);
                local_48 = (uint64_t)v10;
                v10->f0x18_32 = v10->f0x18_32 + 1;
                v11 = *(ptr_u *)sub_1413c47d0(*(uint64_u *)(v1->f0x28_64 + 24) + 840, &local_40, &local_48);
                v11->f0x18_32 = v11->f0x18_32 + 1;
                v12 = (struct s_1414def60_42 *)shadow_0;
                v13 = v12->f0x18_32;
                v12->f0x18_32 = v13 - 1;
                if (v13 == 1) {
                    sub_1413c5580(v12);
                }
                v14 = (struct s_1414def60_43 *)local_40;
                shadow_0 = (uint64_t)v11;
                v15 = v14->f0x18_32;
                v14->f0x18_32 = v15 - 1;
                if (v15 == 1) {
                    sub_1413c5580(v14);
                }
                v16 = (struct s_1414def60_44 *)local_48;
                v17 = v16->f0x18_32;
                v16->f0x18_32 = v17 - 1;
                if (v17 == 1) {
                    sub_1413c5580(v16);
                }
                v7 = (struct s_1414def60_38 *)shadow_0;
            }
            v18 = (struct s_1414def60_39 *)v7->f0x0_64;
            if (v18->f0x0_32 == 0x76656c5f && v18->f0x4_16 == 0x6c65) goto L_b21;
        }
        v19 = *(ptr_u *)sub_1413c47d0(*(uint64_u *)(v1->f0x28_64 + 24) + 848, &local_40, &shadow_0);
        v19->f0x18_32 = v19->f0x18_32 + 1;
        v20 = (struct s_1414def60_46 *)shadow_0;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
        v22 = (struct s_1414def60_47 *)local_40;
        shadow_0 = (uint64_t)v19;
        v23 = v22->f0x18_32;
        v22->f0x18_32 = v23 - 1;
        if (v23 == 1) {
            sub_1413c5580(v22);
        }
    } else {
        if (v6->f0x20_32 == 0) goto L_b23;
        v24 = *(ptr_u *)(*(uint64_u *)(v1->f0x28_64 + 24) + 840);
        v24->f0x18_32 = v24->f0x18_32 + 1;
        v25 = (struct s_1414def60_37 *)shadow_0;
        v26 = v25->f0x18_32;
        v25->f0x18_32 = v26 - 1;
        if (v26 == 1) {
            sub_1413c5580(v25);
        }
        shadow_0 = (uint64_t)v24;
    }
L_b21:
    v27 = *(ptr_u *)(this->f0x10_64 + 64);
    v28 = (struct class_14201c160 *)VCALL(v27, 10)(v27, 64, 0) /* likely */;
    if (v28 != NULL) {
        v28->vt = (void *)&g_14201a628;
        v28->f0x8_64 = (uint64_t)v6;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        v28->f0x10_64 = 0;
        v28->vt = (void *)&g_14201c160;
        v28->f0x18_8 = a4 == 2;
        sub_1414d64f0((void *)v28 + 32, a3);
        sub_141384bc0(this->f0x10_64, &shadow_0, v28);
    }
L_b23:
    v29 = v6->f0x18_32;
    v6->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_1413c5580(v6);
    }
    v30 = (struct s_1414def60_49 *)shadow_0;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v30);
    }
    return;
}
