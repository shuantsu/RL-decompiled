/* class_142020dd8::vf3_off32 @ 0x141528210
 * name: class_142020dd8::vf3_off32 (vtable); C name class_142020dd8__vf3_off32
 * 639 bytes, 26 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141528251 sub_141532a70
 *   0x14152828f sub_1413c4ca0
 *   0x1415282d3 sub_1413c4ca0
 *   0x14152830a (indirect)
 *   0x14152831b sub_1413c5580
 *   0x14152832c sub_1414e77a0
 *   0x141528349 sub_1413c4ca0
 *   0x14152836e (indirect)
 *   0x14152837f sub_1413c5580
 *   0x1415283a4 sub_141528a50
 *   0x1415283b8 sub_1414e77a0
 *   0x1415283f6 sub_141532a70
 *   0x14152843a sub_141532a70
 *   0x141528476 sub_14152ae20
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142020ec8 "4.2.24"
 *   0x142020ed0 "gfxVersion"
 * class: class_142020dd8 (slot 3 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x142020e20 vtable_142020e20 [code]
 * interface:
 *   signature: void class_142020dd8__vf3_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct s_141528210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141528210_42 * */
    uint64_t f0xe8_64; /* struct s_141528210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_1) == 240, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_14152ae20_3; /* likely: accessed elsewhere (types.h) */

struct s_141528210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141528210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_32) == 48, "");

struct s_141528210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141528210_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_33) == 32, "");

struct s_141528210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64;
    uint64_t f0x378_64;
    uint64_t f0x380_64;
    uint8_t _pad_0x388[656];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_34) == 1568, "");

struct s_141528210_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141528210_36 * */
    uint8_t _pad_0x30[56];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_35) == 105, "");

struct s_141528210_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141528210_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_36) == 32, "");

struct s_141528210_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_37) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141528210_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_38) == 28, "");

struct s_141528210_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_39) == 28, "");

struct s_141528210_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_40) == 28, "");

struct s_141528210_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_41) == 28, "");

struct s_141528210_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141528210_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_42) == 40, "");

struct s_141528210_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141528210_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_43) == 24, "");

struct s_141528210_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528210_44) == 17220, "");

// 0x141528210 class_142020dd8__vf3_off32 (639 bytes)
// likely: that there is no result (heuristic)
void class_142020dd8__vf3_off32(struct class_14201a6b0 *this, struct s_141528210_1 *a2, void *a3, struct s_14152ae20_3 *a4, uint64_t a5)
{
    uint64_t v1, v5, v17;
    struct s_141528210_34 *v2;
    struct s_141528210_44 *v3, *v4;
    void *v6;
    struct s_141528210_35 *v7;
    struct s_1413c4ca0_0 *v8;
    struct s_141528210_41 *v9;
    struct s_141528210_38 *v10, *v12;
    uint32_t v11, v15, v16;
    struct s_141528210_39 *v13;
    struct s_141528210_40 *v14;
    uint64_t local_58;
    uint8_t local_48;
    uint64_t local_40;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(uint64_u *)a3;
    v2 = *(ptr_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24);
    if (v1 != v2->f0x370_64) {
        if (*(uint8_t *)(*(uint64_u *)((void *)this + 72) + 104) == 1) {
            if (v1 != v2->f0x378_64) {
                if (v1 == v2->f0x380_64) {
                    v3 = *(ptr_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16);
                    if (v3 != NULL) {
                        if ((uint8_t)sub_141532a70(a4, a2) == 0) {
                            v3->f0x4340_32 = v3->f0x4340_32 & 0xffffdfff;
                        } else {
                            v3->f0x4340_32 = v3->f0x4340_32 | 0x2000;
                        }
                    }
                }
            } else {
                v4 = *(ptr_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16);
                if (v4 != NULL) {
                    if ((uint8_t)sub_141532a70(a4, a2) == 0) {
                        v4->f0x4340_32 = v4->f0x4340_32 & 0xfffff7ff;
                    } else {
                        v4->f0x4340_32 = v4->f0x4340_32 | 0x800;
                    }
                }
            }
        }
        sub_14152ae20(this, (void *)a2 + 232, a3, a4, a5);
    } else {
        v5 = sub_141532a70(a4, a2);
        v6 = (void *)this + 72;
        *(uint8_t *)(*(uint64_u *)v6 + 104) = ((uint8_t)v5 == 0) + 1;
        v7 = *(ptr_u *)v6;
        v8 = *(ptr_u *)(*(uint64_u *)(v7->f0x28_64 + 24) + 1560);
        if (v7->f0x68_8 != 1) {
            v9 = (struct s_141528210_41 *)sub_1413c4ca0(v8, "gfxVersion", 10, 0);
            *(ptr_u *)shadow_1 = v9;
            v9->f0x18_32 = v9->f0x18_32 + 1;
            this->vt->vf6__purecall(this) /* likely */;
            v10 = *(ptr_u *)shadow_1;
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_1413c5580(v10);
            }
        } else {
            v12 = (struct s_141528210_38 *)sub_1413c4ca0(v8, "4.2.24", 6, 0);
            *(uint8_t *)shadow_1 = 0;
            v12->f0x18_32 = v12->f0x18_32 + 1;
            local_40 = (uint64_t)v12;
            local_48 = 5;
            v12->f0x18_32 = v12->f0x18_32 + 1;
            v13 = (struct s_141528210_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "gfxVersion", 10, 0);
            shadow_2 = (uint64_t)v13;
            local_58 = (uint64_t)shadow_1;
            v13->f0x18_32 = v13->f0x18_32 + 1;
            this->vt->vf10__purecall(this) /* likely */;
            v14 = (struct s_141528210_40 *)shadow_2;
            v15 = v14->f0x18_32;
            v14->f0x18_32 = v15 - 1;
            if (v15 == 1) {
                sub_1413c5580(v14);
            }
            if (local_48 >= 5) {
                sub_1414e77a0(&local_48);
            }
            v16 = v12->f0x18_32;
            v12->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v12);
            }
        }
        v17 = a5;
        local_48 = 10;
        sub_141528a50(this, a2, a3, &local_48, v17);
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    return;
}
