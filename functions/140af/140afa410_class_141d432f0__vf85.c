/* class_141d432f0::vf85 @ 0x140afa410
 * name: class_141d432f0::vf85 (vtable); C name class_141d432f0__vf85
 * 751 bytes, 40 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afa447 sub_1402d7bd0
 *   0x140afa467 sub_140324c10
 *   0x140afa4be sub_140324c10
 *   0x140afa4f2 sub_140324820
 *   0x140afa513 sub_140324820
 *   0x140afa530 sub_1402d7bd0
 *   0x140afa550 sub_140324c10
 *   0x140afa5a9 sub_140324c10
 *   0x140afa5d2 sub_140324820
 *   0x140afa5f3 sub_140324820
 *   0x140afa610 sub_1402d7bd0
 *   0x140afa630 sub_140324c10
 *   0x140afa689 sub_140324c10
 *   0x140afa6bd sub_140324820
 *   0x140afa6de sub_140324820
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141d432f0 (slot 85, overrides sub_140b23630) [likely]
 * vtable slots:
 *   slot 85 of 0x141d432f0 vtable_141d432f0 [code]
 * interface:
 *   signature: void class_141d432f0__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afa410_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa410_1) == 16, "");

struct class_141d432f0; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xc8_64, f0xf8_64 */

struct s_140afa410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140afa410_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa410_32) == 24, "");

struct s_140afa410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa410_33) == 18, "");

struct s_140afa410_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa410_34) == 24, "");

struct s_140afa410_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140afa410_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa410_35) == 24, "");

struct s_140afa410_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa410_36) == 18, "");

// 0x140afa410 class_141d432f0__vf85 (751 bytes)
// likely: that there is no result (heuristic)
void class_141d432f0__vf85(struct class_141d432f0 *this, struct s_140afa410_1 *a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v17, v18, v19;
    uint64_t v4, v5, v8, v12, v13, v16, v20, v21, v24;
    struct s_140afa410_32 *v6;
    struct s_140afa410_33 *v7;
    struct s_140afa410_34 *v14;
    void *v15;
    struct s_140afa410_35 *v22;
    struct s_140afa410_36 *v23;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a2->f0x8_32;
    v2 = v1 + 1;
    a2->f0x8_32 = v2;
    v3 = a2->f0xc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 24);
        a2->f0xc_32 = v4;
        v5 = a2->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 3) << 3, 8) /* likely */;
        }
    }
    v6 = (struct s_140afa410_32 *)(a2->f0x0_64 + (int64_t)v1 * 24);
    if (v6 != NULL) {
        v6->f0x0_64 = 0;
        *(uint64_u *)&v6->f0x8_32 = 0;
        v6->f0x10_64 = 0;
    }
    v6->f0x10_64 = this->f0x98_64;
    local_38 = 0;
    local_30 = 9;
    local_2c = 9;
    v7 = (struct s_140afa410_33 *)sub_140324c10(0, 18, 8) /* likely */;
    local_38 = (uint64_t)v7;
    *(uint64_u *)v7 = 0x690073006f0050;
    *(uint64_u *)((void *)v7 + 8) = 0x6e006f00690074;
    v7->f0x10_16 = 0;
    if ((void *)v6 != &local_38) {
        v8 = v6->f0x0_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v6->f0x0_64 = (uint64_t)v7;
        v6->f0x8_32 = 9;
        v6->f0xc_32 = 9;
        v7 = NULL;
    }
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    v9 = a2->f0x8_32;
    v10 = v9 + 1;
    a2->f0x8_32 = v10;
    v11 = a2->f0xc_32;
    if (v10 > v11) {
        v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 24);
        a2->f0xc_32 = v12;
        v13 = a2->f0x0_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 * 3) << 3, 8) /* likely */;
        }
    }
    v14 = (struct s_140afa410_34 *)(a2->f0x0_64 + (int64_t)v9 * 24);
    if (v14 != NULL) {
        v14->f0x0_64 = 0;
        *(uint64_u *)&v14->f0x8_32 = 0;
        v14->f0x10_64 = 0;
    }
    v14->f0x10_64 = this->f0xc8_64;
    local_28 = 0;
    local_20 = 8;
    local_1c = 8;
    v15 = (void *)sub_140324c10(0, 16, 8) /* likely */;
    local_28 = (uint64_t)v15;
    *(uint64_u *)v15 = 0x67006e00610054;
    *(uint64_u *)(v15 + 8) = 0x74006e0065;
    if ((void *)v14 != &local_28) {
        v16 = v14->f0x0_64;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        v14->f0x0_64 = (uint64_t)v15;
        v14->f0x8_32 = 8;
        v14->f0xc_32 = 8;
        v15 = NULL;
    }
    if (v15 != NULL) {
        sub_140324820(v15) /* likely */;
    }
    v17 = a2->f0x8_32;
    v18 = v17 + 1;
    a2->f0x8_32 = v18;
    v19 = a2->f0xc_32;
    if (v18 > v19) {
        v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 24);
        a2->f0xc_32 = v20;
        v21 = a2->f0x0_64;
        if (v21 != 0 || (int32_t)v20 >= 1) {
            a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 * 3) << 3, 8) /* likely */;
        }
    }
    v22 = (struct s_140afa410_35 *)(a2->f0x0_64 + (int64_t)v17 * 24);
    if (v22 != NULL) {
        v22->f0x0_64 = 0;
        *(uint64_u *)&v22->f0x8_32 = 0;
        v22->f0x10_64 = 0;
    }
    v22->f0x10_64 = this->f0xf8_64;
    local_18 = 0;
    local_10 = 9;
    local_c = 9;
    v23 = (struct s_140afa410_36 *)sub_140324c10(0, 18, 8) /* likely */;
    local_18 = (uint64_t)v23;
    *(uint64_u *)v23 = 0x65007200740053;
    *(uint64_u *)((void *)v23 + 8) = 0x6800740067006e;
    v23->f0x10_16 = 0;
    if ((void *)v22 != &local_18) {
        v24 = v22->f0x0_64;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
        v22->f0x0_64 = (uint64_t)v23;
        v22->f0x8_32 = 9;
        v22->f0xc_32 = 9;
        v23 = NULL;
    }
    if (v23 != NULL) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
