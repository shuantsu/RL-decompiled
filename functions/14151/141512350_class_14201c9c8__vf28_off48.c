/* class_14201c9c8::vf28_off48 @ 0x141512350
 * name: class_14201c9c8::vf28_off48 (vtable); C name class_14201c9c8__vf28_off48
 * 652 bytes, 38 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151237a (indirect)
 *   0x141512460 sub_1413c4ca0
 *   0x141512482 sub_141520ab0
 *   0x1415124a3 sub_1414d64f0
 *   0x1415124b2 sub_1414e77a0
 *   0x1415124c0 sub_1413c5580
 *   0x1415124e0 sub_1413caf30
 *   0x1415124fc sub_141520ab0
 *   0x141512522 sub_1414d64f0
 *   0x141512531 sub_1414e77a0
 *   0x141512547 sub_141508cc0
 *   0x141512567 sub_14135f720
 *   0x141512579 sub_14135f720
 *   0x14151258e sub_1414d87b0
 *   0x141512597 sub_1414d6c30
 *   0x1415125a8 sub_1414d6c30
 *   0x1415125cd sub_14135f720
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420217f0 "onScroller"
 * class: class_14201c9c8 (slot 28 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 28 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: void class_14201c9c8__vf28_off48(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141512350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141512350_34 * */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512350_32) == 120, "");

struct s_141512350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141512350_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512350_33) == 240, "");

struct s_141512350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141512350_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512350_34) == 232, "");

struct s_141512350_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141512350_35 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512350_35) == 88, "");

struct s_141512350_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141512350_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512350_36) == 48, "");

struct s_141512350_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141512350_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512350_37) == 32, "");

struct s_141512350_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512350_38) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141512350_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512350_39) == 28, "");

struct s_141512350_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141512350_32 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512350_40) == 88, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d87b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141512350 class_14201c9c8__vf28_off48 (652 bytes)
// likely: that there is no result (heuristic)
void class_14201c9c8__vf28_off48(void *a1)
{
    void *v1, *v3, *v12, *v15;
    struct s_141512350_32 *v2, *v6, *v17;
    struct s_141512350_33 *v4;
    bool v5;
    struct s_141512350_35 *v7;
    struct s_141512350_36 *v8;
    struct s_141512350_37 *v9;
    struct s_141512350_39 *v10;
    uint64_t v11, v14;
    uint32_t v13;
    struct s_141512350_40 *v16;
    struct s_14135f720_0 *v18;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0;
    uint64_t local_b8;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = a1 - 16;
    v2 = *(ptr_u *)v1;
    v3 = a1 - 48;
    v4 = (struct s_141512350_33 *)VCALL(v3, 30)(v3) /* likely */;
    local_68 = 0xff00;
    local_78 = 0;
    local_70 = 0;
    local_6c = 0;
    local_50 = 0;
    local_60 = 0;
    local_58 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_98 = 0;
    local_28 = 0;
    local_90 = 4;
    v5 = v2 == NULL;
    if (!v5) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v6 = *(ptr_u *)v1;
    local_88 = (uint64_t)v2;
    local_80 = 0;
    local_48 = (uint64_t)sub_1414e0d20;
    v7 = *(ptr_u *)(v6->f0x20_64 + 224);
    while (v7 != NULL) {
        if (v7->f0x8_32 == 4 && v7->f0x18_64 == 0 && v7->f0x10_64 == (uint64_t)v2 && v7->f0x50_64 == (uint64_t)sub_1414e0d20 && v7->f0x38_64 == 0 && v7->f0x20_32 == 0) goto L_b32;
        v7 = (struct s_141512350_35 *)v7->f0x0_64;
    }
    v8 = (struct s_141512350_36 *)v4->f0xe8_64;
    local_d8 = 0;
    v9 = (struct s_141512350_37 *)v8->f0x28_64;
    local_d0 = 0;
    local_c8 = 0;
    v10 = (struct s_141512350_39 *)sub_1413c4ca0(*(uint64_u *)(v9->f0x18_64 + 1560), "onScroller", 10, 0);
    local_c0 = 5;
    local_b8 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 2;
    sub_141520ab0(&local_d8, &local_d8, 1);
    v11 = local_d0;
    v12 = (void *)((v11 << 5) + (local_d8 - 32));
    if (v12 == NULL) {
        sub_1414e77a0(&local_c0);
    } else {
        sub_1414d64f0(v12, &local_c0);
        if (local_c0 >= 5) {
            sub_1414e77a0(&local_c0);
        }
    }
    v13 = v10->f0x18_32;
    v10->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v10);
    }
    local_c0 = 7;
    if (v2 != NULL) {
        v14 = v2->f0x70_64;
        if (v14 == 0) {
            v14 = sub_1413caf30(v2);
        }
        local_b8 = v14;
        if (v14 != 0) {
            *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
        }
    } else {
        local_b8 = 0;
    }
    sub_141520ab0(&local_d8, &local_d8, v11 + 1);
    v15 = (void *)((local_d0 << 5) + (local_d8 - 32));
    if (v15 == NULL) {
        sub_1414e77a0(&local_c0);
    } else {
        sub_1414d64f0(v15, &local_c0);
        if (local_c0 >= 5) {
            sub_1414e77a0(&local_c0);
        }
    }
    v16 = (struct s_141512350_40 *)sub_141508cc0(*(uint64_u *)(*(uint64_u *)v1 + 32) + 128, 4);
    v16->f0x8_32 = 4;
    if (!v5) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v17 = (struct s_141512350_32 *)v16->f0x10_64;
    if (v17 != NULL) {
        sub_14135f720(v17);
    }
    v16->f0x10_64 = (uint64_t)v2;
    v18 = (struct s_14135f720_0 *)v16->f0x18_64;
    if (v18 != NULL) {
        sub_14135f720(v18);
    }
    v16->f0x18_64 = 0;
    v16->f0x50_64 = (uint64_t)sub_1414e0d20;
    sub_1414d87b0((void *)v16 + 88, &local_d8);
    sub_1414d6c30(&local_d8);
L_b32:
    sub_1414d6c30(&local_40);
    if (!v5) {
        sub_14135f720(v2);
    }
    return;
}
