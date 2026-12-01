/* class_142023f48::class_142023f48 @ 0x14153d2c0
 * name: class_142023f48::class_142023f48 (vtable); C name class_142023f48__ctor
 * 1448 bytes, 27 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153d2d5 class_142023e50::class_142023e50
 *   0x14153d322 sub_141508580
 *   0x14153d332 sub_1414fee50
 *   0x14153d34c sub_1413c4ca0
 *   0x14153d370 sub_14152ae20
 *   0x14153d37f sub_1413c5580
 *   0x14153d388 sub_1414d8660
 *   0x14153d398 sub_1414fee50
 *   0x14153d3b2 sub_1413c4ca0
 *   0x14153d3d6 sub_14152ae20
 *   0x14153d3e5 sub_1413c5580
 *   0x14153d3ee sub_1414d8660
 *   0x14153d3fe sub_1414fee50
 *   0x14153d418 sub_1413c4ca0
 *   0x14153d43c sub_14152ae20
 *   0x14153d44b sub_1413c5580
 *   0x14153d454 sub_1414d8660
 *   0x14153d464 sub_1414fee50
 *   0x14153d47e sub_1413c4ca0
 *   0x14153d4a2 sub_14152ae20
 *   0x14153d4b1 sub_1413c5580
 *   0x14153d4ba sub_1414d8660
 *   0x14153d4ca sub_1414fee50
 *   0x14153d4e4 sub_1413c4ca0
 *   0x14153d508 sub_14152ae20
 *   0x14153d517 sub_1413c5580
 *   0x14153d520 sub_1414d8660
 *   0x14153d530 sub_1414fee50
 *   0x14153d54a sub_1413c4ca0
 *   0x14153d56e sub_14152ae20
 *   0x14153d57d sub_1413c5580
 *   0x14153d586 sub_1414d8660
 *   0x14153d596 sub_1414fee50
 *   0x14153d5b0 sub_1413c4ca0
 *   0x14153d5d4 sub_14152ae20
 *   0x14153d5e3 sub_1413c5580
 *   0x14153d5ec sub_1414d8660
 *   0x14153d5fc sub_1414fee50
 *   0x14153d616 sub_1413c4ca0
 *   0x14153d63a sub_14152ae20
 *   0x14153d649 sub_1413c5580
 *   0x14153d652 sub_1414d8660
 *   0x14153d662 sub_1414fee50
 *   0x14153d67c sub_1413c4ca0
 *   0x14153d6a0 sub_14152ae20
 *   0x14153d6af sub_1413c5580
 *   0x14153d6b8 sub_1414d8660
 *   0x14153d6c8 sub_1414fee50
 *   0x14153d6e2 sub_1413c4ca0
 *   0x14153d706 sub_14152ae20
 *   0x14153d715 sub_1413c5580
 *   0x14153d71e sub_1414d8660
 *   0x14153d72e sub_1414fee50
 *   0x14153d748 sub_1413c4ca0
 *   0x14153d76c sub_14152ae20
 *   0x14153d77b sub_1413c5580
 *   0x14153d784 sub_1414d8660
 *   0x14153d794 sub_1414fee50
 *   0x14153d7ae sub_1413c4ca0
 *   0x14153d7d2 sub_14152ae20
 *   0x14153d7e1 sub_1413c5580
 *   0x14153d7ea sub_1414d8660
 *   0x14153d7fa sub_1414fee50
 *   0x14153d814 sub_1413c4ca0
 *   0x14153d838 sub_14152ae20
 *   0x14153d847 sub_1413c5580
 *   0x14153d850 sub_1414d8660
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142023b70 "attributes"
 *   0x142023b80 "childNodes"
 *   0x142023b90 "firstChild"
 *   0x142023ba0 "lastChild"
 *   0x142023bb0 "localName"
 *   0x142023bc0 "namespaceURI"
 *   0x142023bd0 "nextSibling"
 *   0x142023be0 "nodeName"
 *   0x142023bf0 "nodeType"
 *   0x142023c00 "nodeValue"
 *   0x142023c10 "parentNode"
 *   0x142023c1c "prefix"
 *   0x142023c28 "previousSibling"
 * globals:
 *   0x142023c40 g_142023c40 arg
 *   0x142023f48 g_142023f48 stored
 *   0x142023f90 g_142023f90 stored
 *   0x142024038 g_142024038 stored
 * constructor candidate of class_142023f48 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142023f48__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14153d2c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_1) == 8, "");

struct class_142023f48; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xb8_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_14153d2c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_32) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153d2c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_33) == 28, "");

struct s_14153d2c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_34) == 28, "");

struct s_14153d2c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_35) == 1256, "");

struct s_14153d2c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_36) == 28, "");

struct s_14153d2c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_37) == 28, "");

struct s_14153d2c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_38) == 1256, "");

struct s_14153d2c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_39) == 28, "");

struct s_14153d2c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_40) == 28, "");

struct s_14153d2c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_41) == 1256, "");

struct s_14153d2c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_42) == 28, "");

struct s_14153d2c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_43) == 28, "");

struct s_14153d2c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_44) == 1256, "");

struct s_14153d2c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_45) == 28, "");

struct s_14153d2c0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_46) == 28, "");

struct s_14153d2c0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_47) == 1256, "");

struct s_14153d2c0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_48) == 28, "");

struct s_14153d2c0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_49) == 28, "");

struct s_14153d2c0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_50) == 1256, "");

struct s_14153d2c0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_51) == 28, "");

struct s_14153d2c0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_52) == 28, "");

struct s_14153d2c0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_53) == 1256, "");

struct s_14153d2c0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_54) == 28, "");

struct s_14153d2c0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_55) == 28, "");

struct s_14153d2c0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_56) == 1256, "");

struct s_14153d2c0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_57) == 28, "");

struct s_14153d2c0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_58) == 28, "");

struct s_14153d2c0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_59) == 1256, "");

struct s_14153d2c0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_60) == 28, "");

struct s_14153d2c0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_61) == 28, "");

struct s_14153d2c0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_62) == 1256, "");

struct s_14153d2c0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_63) == 28, "");

struct s_14153d2c0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_64) == 28, "");

struct s_14153d2c0_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_65) == 1256, "");

struct s_14153d2c0_66 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_66) == 28, "");

struct s_14153d2c0_67 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_67) == 28, "");

struct s_14153d2c0_68 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_68) == 1256, "");

struct s_14153d2c0_69 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_69) == 28, "");

struct s_14153d2c0_70 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d2c0_70) == 28, "");

// 0x14153d2c0 class_142023f48__ctor (1448 bytes)
// likely: the result (heuristic)
struct class_142023f48 *class_142023f48__ctor(struct class_142023f48 *this, struct s_14153d2c0_1 *a2, struct s_14152f950_2 *a3, struct s_141506b40_3 *a4)
{
    void *v1;
    struct s_1414fee50_0 *v2, *v6, *v10, *v14, *v18, *v22, *v26, *v30, *v34, *v38, *v42, *v46, *v50;
    struct s_14153d2c0_33 *v3;
    struct s_14153d2c0_34 *v4;
    uint32_t v5, v9, v13, v17, v21, v25, v29, v33, v37, v41, v45, v49, v53;
    struct s_14153d2c0_36 *v7;
    struct s_14153d2c0_37 *v8;
    struct s_14153d2c0_39 *v11;
    struct s_14153d2c0_40 *v12;
    struct s_14153d2c0_42 *v15;
    struct s_14153d2c0_43 *v16;
    struct s_14153d2c0_45 *v19;
    struct s_14153d2c0_46 *v20;
    struct s_14153d2c0_48 *v23;
    struct s_14153d2c0_49 *v24;
    struct s_14153d2c0_51 *v27;
    struct s_14153d2c0_52 *v28;
    struct s_14153d2c0_54 *v31;
    struct s_14153d2c0_55 *v32;
    struct s_14153d2c0_57 *v35;
    struct s_14153d2c0_58 *v36;
    struct s_14153d2c0_60 *v39;
    struct s_14153d2c0_61 *v40;
    struct s_14153d2c0_63 *v43;
    struct s_14153d2c0_64 *v44;
    struct s_14153d2c0_66 *v47;
    struct s_14153d2c0_67 *v48;
    struct s_14153d2c0_69 *v51;
    struct s_14153d2c0_70 *v52;
    uint8_t local_38;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_142023e50__ctor((struct class_142023e50 *)this, a2, a3, a4);
    shadow_0 = 6;
    this->vt = (void *)&g_142023f48;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_142023f90;
    this->f0x78_64 = (uint64_t)&g_142024038;
    this->f0xb8_64 = 0;
    sub_141508580(__noarg, this, a2, &g_142023c40, &shadow_0);
    v2 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 0;
    v3 = (struct s_14153d2c0_33 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v2) + 1248), "attributes", 10, 0);
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v4 = (struct s_14153d2c0_34 *)shadow_1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    sub_1414d8660(&local_38);
    v6 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 6;
    local_38 = 0;
    v7 = (struct s_14153d2c0_36 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v6) + 1248), "childNodes", 10, 0);
    shadow_1 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v8 = (struct s_14153d2c0_37 *)shadow_1;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    sub_1414d8660(&local_38);
    v10 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 6;
    local_38 = 0;
    v11 = (struct s_14153d2c0_39 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v10) + 1248), "firstChild", 10, 0);
    shadow_1 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v12 = (struct s_14153d2c0_40 *)shadow_1;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    sub_1414d8660(&local_38);
    v14 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 6;
    local_38 = 0;
    v15 = (struct s_14153d2c0_42 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v14) + 1248), "lastChild", 9, 0);
    shadow_1 = (uint64_t)v15;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v16 = (struct s_14153d2c0_43 *)shadow_1;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v16);
    }
    sub_1414d8660(&local_38);
    v18 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 6;
    local_38 = 0;
    v19 = (struct s_14153d2c0_45 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v18) + 1248), "localName", 9, 0);
    shadow_1 = (uint64_t)v19;
    v19->f0x18_32 = v19->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v20 = (struct s_14153d2c0_46 *)shadow_1;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    sub_1414d8660(&local_38);
    v22 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 6;
    local_38 = 0;
    v23 = (struct s_14153d2c0_48 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v22) + 1248), "namespaceURI", 12, 0);
    shadow_1 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v24 = (struct s_14153d2c0_49 *)shadow_1;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    sub_1414d8660(&local_38);
    v26 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 6;
    local_38 = 0;
    v27 = (struct s_14153d2c0_51 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v26) + 1248), "nextSibling", 11, 0);
    shadow_1 = (uint64_t)v27;
    v27->f0x18_32 = v27->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v28 = (struct s_14153d2c0_52 *)shadow_1;
    v29 = v28->f0x18_32;
    v28->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_1413c5580(v28);
    }
    sub_1414d8660(&local_38);
    v30 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 0;
    v31 = (struct s_14153d2c0_54 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v30) + 1248), "nodeName", 8, 0);
    shadow_1 = (uint64_t)v31;
    v31->f0x18_32 = v31->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v32 = (struct s_14153d2c0_55 *)shadow_1;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_1413c5580(v32);
    }
    sub_1414d8660(&local_38);
    v34 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 6;
    local_38 = 0;
    v35 = (struct s_14153d2c0_57 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v34) + 1248), "nodeType", 8, 0);
    shadow_1 = (uint64_t)v35;
    v35->f0x18_32 = v35->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v36 = (struct s_14153d2c0_58 *)shadow_1;
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_1413c5580(v36);
    }
    sub_1414d8660(&local_38);
    v38 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 2;
    local_38 = 0;
    v39 = (struct s_14153d2c0_60 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v38) + 1248), "nodeValue", 9, 0);
    shadow_1 = (uint64_t)v39;
    v39->f0x18_32 = v39->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v40 = (struct s_14153d2c0_61 *)shadow_1;
    v41 = v40->f0x18_32;
    v40->f0x18_32 = v41 - 1;
    if (v41 == 1) {
        sub_1413c5580(v40);
    }
    sub_1414d8660(&local_38);
    v42 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 6;
    local_38 = 0;
    v43 = (struct s_14153d2c0_63 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v42) + 1248), "parentNode", 10, 0);
    shadow_1 = (uint64_t)v43;
    v43->f0x18_32 = v43->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v44 = (struct s_14153d2c0_64 *)shadow_1;
    v45 = v44->f0x18_32;
    v44->f0x18_32 = v45 - 1;
    if (v45 == 1) {
        sub_1413c5580(v44);
    }
    sub_1414d8660(&local_38);
    v46 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 6;
    local_38 = 0;
    v47 = (struct s_14153d2c0_66 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v46) + 1248), "prefix", 6, 0);
    shadow_1 = (uint64_t)v47;
    v47->f0x18_32 = v47->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v48 = (struct s_14153d2c0_67 *)shadow_1;
    v49 = v48->f0x18_32;
    v48->f0x18_32 = v49 - 1;
    if (v49 == 1) {
        sub_1413c5580(v48);
    }
    sub_1414d8660(&local_38);
    v50 = (struct s_1414fee50_0 *)a2->f0x0_64;
    shadow_0 = 6;
    local_38 = 0;
    v51 = (struct s_14153d2c0_69 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v50) + 1248), "previousSibling", 15, 0);
    shadow_1 = (uint64_t)v51;
    v51->f0x18_32 = v51->f0x18_32 + 1;
    sub_14152ae20((struct class_14201a6b0 *)v1, a2, &shadow_1, &local_38, &shadow_0);
    v52 = (struct s_14153d2c0_70 *)shadow_1;
    v53 = v52->f0x18_32;
    v52->f0x18_32 = v53 - 1;
    if (v53 == 1) {
        sub_1413c5580(v52);
    }
    sub_1414d8660(&local_38);
    return this;
}
