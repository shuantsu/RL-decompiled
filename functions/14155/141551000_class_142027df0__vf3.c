/* class_142027df0::vf3 @ 0x141551000
 * name: class_142027df0::vf3 (vtable); C name class_142027df0__vf3
 * 633 bytes, 40 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141551061 sub_141625d40
 *   0x141551077 sub_141625d40
 *   0x14155109f sub_141613380
 *   0x1415510aa sub_14165b0e0
 *   0x1415510b9 sub_1413c5580
 *   0x1415510c8 sub_1413c5580
 *   0x1415510dd sub_141622590
 *   0x1415510e9 sub_14157ada0
 *   0x141551110 sub_141645ae0
 *   0x14155113f sub_1413c4ca0
 *   0x141551155 sub_1413c5580
 *   0x14155116b sub_1413c5580
 *   0x141551197 sub_14157ada0
 *   0x1415511d0 sub_1413c5580
 *   0x1415511f0 sub_141640f40
 *   0x141551229 sub_141616f10
 *   0x141551236 sub_141622590
 *   0x141551253 sub_141650600
 *   0x14155125a sub_141650390
 *   0x141551269 sub_1413c5580
 * tail calls:
 *   sub_14154f8b0
 *   sub_14157ad60
 *   sub_141622590
 *   sub_141622590
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028510 g_142028510 arg
 * class: class_142027df0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142027df0 vtable_142027df0 [code]
 * interface:
 *   signature: void class_142027df0__vf3(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142027ef8::vf12 at 0x141562db8, through class_142027df0::vf3
 */
struct s_141551000_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141551000_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551000_2) == 24, "");

struct class_142027df0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

struct s_141551000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141551000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551000_32) == 24, "");

struct s_141551000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141551000_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551000_33) == 512, "");

struct s_141551000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551000_34) == 92, "");

struct s_141551000_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551000_35) == 36, "");

struct s_141551000_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551000_36) == 36, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141551000_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551000_37) == 28, "");

struct s_141551000_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551000_38) == 28, "");

struct s_141551000_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551000_39) == 28, "");

struct s_141551000_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551000_40) == 80, "");

struct s_141551000_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551000_41) == 28, "");

// 0x141551000 class_142027df0__vf3 (633 bytes)
// likely: that there is no result (heuristic)
void class_142027df0__vf3(struct class_142027df0 *this, uint32_t a2, struct s_141551000_2 *a3)
{
    struct s_141551000_32 *v1;
    struct s_141551000_34 *v2, *v15, *v16;
    uint32_t v3, v8, v9, v13, v19, v21, v22;
    struct s_141551000_39 *v4;
    void *v5, *v17;
    struct s_141551000_41 *v6, *v7;
    uint8_t v10, v12;
    struct s_141551000_40 *v11;
    uint64_t v14;
    struct s_141551000_37 *v18;
    struct s_141551000_38 *v20;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    v1 = (struct s_141551000_32 *)this->f0x30_64;
    if (a2 == 0) {
        v2 = *(ptr_u *)(v1->f0x10_64 + 504);
        shadow_0 = (uint64_t)v2 + 64;
        v2->f0x58_32 = v2->f0x58_32 + 1;
        sub_141616f10(&local_48, &shadow_0);
        sub_141622590((void *)this + 72, &local_48);
        v3 = local_48;
        if ((uint8_t)(v3 & 0x1f) >= 10) {
            if (((uint8_t)(v3 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
            } else {
                sub_141650600(&local_48);
            }
        }
        v4 = (struct s_141551000_39 *)shadow_0;
    } else {
        if (a2 == 1) {
            if ((uint8_t)(a3->f0x0_32 & 0x1f) == 11) {
                sub_14154f8b0(this, a3->f0x10_64); return;
            }
            if ((uint8_t)sub_141645ae0(a3) != 0) {
                v5 = *(ptr_u *)(a3->f0x10_64 + 72);
                if (v5 != NULL) {
                    sub_14157ad60(this, v5 + 56); return;
                }
                v6 = (struct s_141551000_41 *)sub_1413c4ca0(*(uint64_u *)(v1->f0x10_64 + 504), &g_142028510, (uint32_t)((uint64_t)v5 + 1), 0);
                v6->f0x18_32 = v6->f0x18_32 + 2;
                v7 = (struct s_141551000_41 *)this->f0x38_64;
                v8 = v7->f0x18_32;
                v7->f0x18_32 = v8 - 1;
                if (v8 == 1) {
                    sub_1413c5580(v7);
                }
                this->f0x38_64 = (uint64_t)v6;
                v9 = v6->f0x18_32;
                v6->f0x18_32 = v9 - 1;
                if (v9 != 1) {
                    return;
                }
                sub_1413c5580(v6);
                return;
            }
            sub_14157ada0(this, a3);
            if ((uint8_t)(a3->f0x0_32 & 0x1f) != 10) {
                v10 = 0;
                v11 = (struct s_141551000_40 *)shadow_0;
                v12 = 0;
            } else {
                v11 = (struct s_141551000_40 *)a3->f0x10_64;
                v11->f0x18_32 = v11->f0x18_32 + 1;
                if (v11->f0x20_32 != 0) {
                    v10 = 1;
                    v12 = 0;
                } else {
                    v10 = 1;
                    v12 = 1;
                }
            }
            if ((v10 & 1) != 0) {
                v13 = v11->f0x18_32;
                v11->f0x18_32 = v13 - 1;
                if (v13 == 1) {
                    sub_1413c5580(v11);
                }
            }
            if (v12 == 0) {
                sub_141622590((void *)this + 72, sub_141640f40()); return;
            }
            sub_141622590((void *)this + 72, a3); return;
        }
        v14 = v1->f0x10_64 + 504;
        v15 = *(ptr_u *)v14;
        shadow_3 = (uint64_t)v15 + 64;
        v15->f0x58_32 = v15->f0x58_32 + 1;
        v16 = *(ptr_u *)v14;
        shadow_0 = (uint64_t)v16 + 64;
        v16->f0x58_32 = v16->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40(a3, &shadow_1, &shadow_3) != 0) {
            v17 = (void *)a3 + 32;
            if (*(uint8_t *)sub_141625d40(v17, &shadow_1, &shadow_0) != 0) {
                if (*(uint32_u *)(shadow_3 + 32) == 0 || *(uint32_u *)(shadow_0 + 32) != 0) {
                    sub_141622590((void *)this + 72, a3);
                    sub_14157ada0(this, v17);
                } else {
                    sub_14165b0e0(v1, sub_141613380(&local_48, 1098, v1));
                    v18 = (struct s_141551000_37 *)local_40;
                    v19 = v18->f0x18_32;
                    v18->f0x18_32 = v19 - 1;
                    if (v19 == 1) {
                        sub_1413c5580(v18);
                    }
                }
            }
        }
        v20 = (struct s_141551000_38 *)shadow_0;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
        v4 = (struct s_141551000_39 *)shadow_3;
    }
    v22 = v4->f0x18_32;
    v4->f0x18_32 = v22 - 1;
    if (v22 != 1) {
        return;
    }
    sub_1413c5580(v4);
    return;
}
