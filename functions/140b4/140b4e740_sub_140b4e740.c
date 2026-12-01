/* sub_140b4e740 @ 0x140b4e740
 * 1459 bytes, 49 blocks, 294 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4e7bd sub_1406569d0
 *   0x140b4e7c9 sub_14065a9d0
 *   0x140b4e7de sub_1403ada40
 *   0x140b4e80c sub_1403b9410
 *   0x140b4e833 sub_1406569d0
 *   0x140b4e83f sub_14065a9d0
 *   0x140b4e854 sub_1403ada40
 *   0x140b4e882 sub_1403b9410
 *   0x140b4e8ad sub_140656d90
 *   0x140b4e8b9 sub_14065acb0
 *   0x140b4e8ce sub_1403ada40
 *   0x140b4e8fc sub_1403b9410
 *   0x140b4e93e sub_1406569d0
 *   0x140b4e94a sub_14065a9d0
 *   0x140b4e95f sub_1403ada40
 *   0x140b4e98d sub_1403b9410
 *   0x140b4e9b7 sub_140656d90
 *   0x140b4e9c3 sub_14065acb0
 *   0x140b4e9d8 sub_1403ada40
 *   0x140b4ea06 sub_1403b9410
 *   0x140b4ea48 sub_1406569d0
 *   0x140b4ea54 sub_14065a9d0
 *   0x140b4ea69 sub_1403ada40
 *   0x140b4ea97 sub_1403b9410
 *   0x140b4eac5 sub_140656d90
 *   0x140b4ead1 sub_14065acb0
 *   0x140b4eae6 sub_1403ada40
 *   0x140b4eb14 sub_1403b9410
 *   0x140b4eb45 sub_140656d90
 *   0x140b4eb51 sub_14065acb0
 *   0x140b4eb66 sub_1403ada40
 *   0x140b4eb94 sub_1403b9410
 *   0x140b4ebd6 sub_140656d90
 *   0x140b4ebe2 sub_14065acb0
 *   0x140b4ebf7 sub_1403ada40
 *   0x140b4ec25 sub_1403b9410
 *   0x140b4ec67 sub_1406569d0
 *   0x140b4ec73 sub_14065a9d0
 *   0x140b4ec85 sub_1403ada40
 *   0x140b4ecb6 sub_1403b9410
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb5c8 g_1424fb5c8 read|write 8
 *   0x1424fb5f8 g_1424fb5f8 read|write 8
 * class: class_141b72ed8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140b4e740(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b72ed8; /* likely: a class, its layout is in types.h; fields used here: f0x238_64, f0x240_32 */

struct s_140b4e740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[52];
    uint64_t f0x50_64; /* struct s_140b4e740_33 * */
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* struct s_140b4e740_34 * */
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64; /* struct s_140b4e740_35 * */
    uint8_t _pad_0xa8[32];
    uint64_t f0xc8_64; /* struct s_140b4e740_36 * */
    uint8_t _pad_0xd0[40];
    uint64_t f0xf8_64; /* struct s_140b4e740_37 * */
    uint8_t _pad_0x100[32];
    uint64_t f0x120_64; /* struct s_140b4e740_38 * */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64; /* struct s_140b4e740_39 * */
    uint8_t _pad_0x150[32];
    uint64_t f0x170_64; /* struct s_140b4e740_40 * */
    uint8_t _pad_0x178[32];
    uint64_t f0x198_64; /* struct s_140b4e740_41 * */
    uint8_t _pad_0x1a0[32];
    uint64_t f0x1c0_64; /* struct s_140b4e740_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e740_32) == 456, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b4e740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e740_33) == 132, "");

struct s_140b4e740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e740_34) == 132, "");

struct s_140b4e740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e740_35) == 140, "");

struct s_140b4e740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e740_36) == 132, "");

struct s_140b4e740_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e740_37) == 140, "");

struct s_140b4e740_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e740_38) == 132, "");

struct s_140b4e740_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e740_39) == 140, "");

struct s_140b4e740_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e740_40) == 140, "");

struct s_140b4e740_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e740_41) == 140, "");

struct s_140b4e740_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4e740_42) == 132, "");

// 0x140b4e740 sub_140b4e740 (1459 bytes)
// likely: the result (heuristic)
int32_t sub_140b4e740(struct class_141b72ed8 *this, int32_t a2)
{
    struct s_140b4e740_32 *v1;
    struct class_141b5e8a8 *v2;
    bool v3;
    struct class_141b72ed8 *v4, *v7, *v10, *v13, *v16, *v19, *v22, *v25, *v28;
    struct s_140b4e740_33 *v5;
    struct class_141b5e8a8 *v6;
    struct s_140b4e740_34 *v8;
    struct class_141b5e8a8 *v9;
    struct s_140b4e740_35 *v11;
    struct class_141b5e8a8 *v12;
    struct s_140b4e740_36 *v14;
    struct class_141b5e8a8 *v15;
    struct s_140b4e740_37 *v17;
    struct class_141b5e8a8 *v18;
    struct s_140b4e740_38 *v20;
    struct class_141b5e8a8 *v21;
    struct s_140b4e740_39 *v23;
    struct class_141b5e8a8 *v24;
    struct s_140b4e740_40 *v26;
    struct class_141b5e8a8 *v27;
    struct s_140b4e740_41 *v29;
    struct class_141b5e8a8 *v30;
    struct s_140b4e740_42 *v31;

    if (a2 != -1) {
        if (a2 < 0 || a2 >= (int32_t)this->f0x240_32) {
            return 0;
        }
        v1 = (struct s_140b4e740_32 *)((int64_t)a2 * 456 + this->f0x238_64);
    } else {
        v1 = (void *)this + 96;
    }
    if (v1 == NULL) {
        return 0;
    }
    v1->f0xc_32 = v1->f0xc_32 | 5;
    v1->f0x10_32 = 0x3e4ccccd;
    v1->f0x14_64 = 0x3e4ccccd;
    v2 = *(ptr_u *)&g_1424fb5c8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
        sub_14065a9d0();
        v2 = *(ptr_u *)&g_1424fb5c8;
    }
    v3 = (uint64_t)this != 0xffffffffffffffff;
    if (v3) {
        v4 = this;
    } else {
        v4 = (struct class_141b72ed8 *)sub_1403ada40();
    }
    v5 = (struct s_140b4e740_33 *)sub_1403b9410(v2, v4, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v1->f0x50_64 = (uint64_t)v5;
    v5->f0x80_32 = 0;
    v6 = *(ptr_u *)&g_1424fb5c8;
    if (v6 == NULL) {
        *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
        sub_14065a9d0();
        v6 = *(ptr_u *)&g_1424fb5c8;
    }
    if (v3) {
        v7 = this;
    } else {
        v7 = (struct class_141b72ed8 *)sub_1403ada40();
    }
    v8 = (struct s_140b4e740_34 *)sub_1403b9410(v6, v7, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v1->f0x78_64 = (uint64_t)v8;
    v8->f0x80_32 = 0x3f800000;
    v9 = *(ptr_u *)&g_1424fb5f8;
    if (v9 == NULL) {
        *(uint64_u *)&g_1424fb5f8 = sub_140656d90(u"Engine");
        sub_14065acb0();
        v9 = *(ptr_u *)&g_1424fb5f8;
    }
    if (v3) {
        v10 = this;
    } else {
        v10 = (struct class_141b72ed8 *)sub_1403ada40();
    }
    v11 = (struct s_140b4e740_35 *)sub_1403b9410(v9, v10, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v1->f0xa0_64 = (uint64_t)v11;
    v11->f0x80_32 = 0x3f800000;
    v11->f0x84_32 = 0x3f800000;
    v11->f0x88_32 = 0x3f800000;
    v12 = *(ptr_u *)&g_1424fb5c8;
    if (v12 == NULL) {
        *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
        sub_14065a9d0();
        v12 = *(ptr_u *)&g_1424fb5c8;
    }
    if (v3) {
        v13 = this;
    } else {
        v13 = (struct class_141b72ed8 *)sub_1403ada40();
    }
    v14 = (struct s_140b4e740_36 *)sub_1403b9410(v12, v13, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v1->f0xc8_64 = (uint64_t)v14;
    v14->f0x80_32 = 0;
    v15 = *(ptr_u *)&g_1424fb5f8;
    if (v15 == NULL) {
        *(uint64_u *)&g_1424fb5f8 = sub_140656d90(u"Engine");
        sub_14065acb0();
        v15 = *(ptr_u *)&g_1424fb5f8;
    }
    if (v3) {
        v16 = this;
    } else {
        v16 = (struct class_141b72ed8 *)sub_1403ada40();
    }
    v17 = (struct s_140b4e740_37 *)sub_1403b9410(v15, v16, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v1->f0xf8_64 = (uint64_t)v17;
    v17->f0x80_32 = 0x3f800000;
    v17->f0x84_32 = 0x3f800000;
    v17->f0x88_32 = 0x3f800000;
    v18 = *(ptr_u *)&g_1424fb5c8;
    if (v18 == NULL) {
        *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
        sub_14065a9d0();
        v18 = *(ptr_u *)&g_1424fb5c8;
    }
    if (v3) {
        v19 = this;
    } else {
        v19 = (struct class_141b72ed8 *)sub_1403ada40();
    }
    v20 = (struct s_140b4e740_38 *)sub_1403b9410(v18, v19, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v1->f0x120_64 = (uint64_t)v20;
    v20->f0x80_32 = 0x3f800000;
    v21 = *(ptr_u *)&g_1424fb5f8;
    if (v21 == NULL) {
        *(uint64_u *)&g_1424fb5f8 = sub_140656d90(u"Engine");
        sub_14065acb0();
        v21 = *(ptr_u *)&g_1424fb5f8;
    }
    if (v3) {
        v22 = this;
    } else {
        v22 = (struct class_141b72ed8 *)sub_1403ada40();
    }
    v23 = (struct s_140b4e740_39 *)sub_1403b9410(v21, v22, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v1->f0x148_64 = (uint64_t)v23;
    v23->f0x80_64 = 0;
    v23->f0x88_32 = 0;
    v24 = *(ptr_u *)&g_1424fb5f8;
    if (v24 == NULL) {
        *(uint64_u *)&g_1424fb5f8 = sub_140656d90(u"Engine");
        sub_14065acb0();
        v24 = *(ptr_u *)&g_1424fb5f8;
    }
    if (v3) {
        v25 = this;
    } else {
        v25 = (struct class_141b72ed8 *)sub_1403ada40();
    }
    v26 = (struct s_140b4e740_40 *)sub_1403b9410(v24, v25, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v1->f0x170_64 = (uint64_t)v26;
    v26->f0x80_32 = 0x3f800000;
    v26->f0x84_32 = 0x3f800000;
    v26->f0x88_32 = 0x3f800000;
    v27 = *(ptr_u *)&g_1424fb5f8;
    if (v27 == NULL) {
        *(uint64_u *)&g_1424fb5f8 = sub_140656d90(u"Engine");
        sub_14065acb0();
        v27 = *(ptr_u *)&g_1424fb5f8;
    }
    if (v3) {
        v28 = this;
    } else {
        v28 = (struct class_141b72ed8 *)sub_1403ada40();
    }
    v29 = (struct s_140b4e740_41 *)sub_1403b9410(v27, v28, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v1->f0x198_64 = (uint64_t)v29;
    v29->f0x80_32 = 0x3f800000;
    v29->f0x84_32 = 0x3f800000;
    v29->f0x88_32 = 0x3f800000;
    v30 = *(ptr_u *)&g_1424fb5c8;
    if (v30 == NULL) {
        *(uint64_u *)&g_1424fb5c8 = sub_1406569d0(u"Engine");
        sub_14065a9d0();
        v30 = *(ptr_u *)&g_1424fb5c8;
    }
    if (!v3) {
        this = (struct class_141b72ed8 *)sub_1403ada40();
    }
    v31 = (struct s_140b4e740_42 *)sub_1403b9410(v30, this, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v1->f0x1c0_64 = (uint64_t)v31;
    v31->f0x80_32 = 0x3f800000;
    return 1;
}
