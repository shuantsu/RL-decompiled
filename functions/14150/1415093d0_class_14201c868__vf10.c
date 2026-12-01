/* class_14201c868::vf10 @ 0x1415093d0
 * name: class_14201c868::vf10 (vtable); C name class_14201c868__vf10
 * 362 bytes, 17 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141509415 (indirect)
 *   0x14150945e sub_14152faa0
 *   0x14150949a sub_1414e7b30
 *   0x1415094a4 sub_1414e2990
 *   0x1415094d6 sub_14151f780
 *   0x1415094f7 sub_14151f780
 *   0x141509506 sub_14135f720
 *   0x141509515 sub_14135f720
 *   0x141509524 sub_14135f720
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c868 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x14201c868 vtable_14201c868 [code]
 * interface:
 *   signature: void class_14201c868__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c868; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x98_32, f0x9c_32, f0xca_8 */

struct s_1415093d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1415093d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415093d0_1) == 56, "");

struct s_1415093d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415093d0_33 * */
    uint8_t _pad_0xe8[148];
    uint16_t f0x17c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415093d0_32) == 382, "");

struct s_1415093d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415093d0_33) == 107, "");

struct s_1414e7b30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e7b30_0; /* likely: accessed elsewhere (types.h) */

struct s_1415093d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[380];
    uint16_t f0x17c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415093d0_34) == 382, "");

struct s_1415093d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415093d0_35) == 28, "");

struct s_1415093d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415093d0_36) == 28, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1415093d0 class_14201c868__vf10 (362 bytes)
// likely: that there is no result (heuristic)
void class_14201c868__vf10(struct class_14201c868 *this, struct s_1415093d0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1415093d0_32 *v1;
    uint16_t v2;
    uint64_t v3;
    struct s_1415093d0_35 *v4;
    uint32_t v5, v7;
    struct s_1415093d0_36 *v6;
    struct s_14135f720_0 *v8;
    struct s_14135f720_0 *v9;
    struct s_14135f720_0 *v10;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];

    local_50 = a3;
    *(uint128_u *)local_38 = 0;
    *(uint128_u *)local_28 = 0;
    local_68 = (uint64_t)this;
    local_58 = (uint64_t)a2;
    local_48 = a4;
    local_40 = 0;
    v1 = (struct s_1415093d0_32 *)this->vt->vf9(this, 0.0, 0.0, &local_40) /* likely */;
    local_60 = (uint64_t)v1;
    if (((*(uint8_t *)(v1->f0xe0_64 + 106) >> 4) & 1) != 0) {
        v1 = (struct s_1415093d0_32 *)a2->f0x30_64;
        local_60 = (uint64_t)v1;
    }
    v2 = v1->f0x17c_16;
    v1->f0x17c_16 = v2 + 1;
    if (v2 <= 254) {
        sub_14152faa0(&local_68);
        sub_1414e7b30(this->f0x78_64, local_60, this->f0x98_32, this->f0x9c_32, a2->f0x8_64, (void *)this + 128, this->f0xca_8);
        sub_1414e2990(&local_68);
    }
    v3 = local_60 + 380;
    *(uint16_u *)v3 = *(uint16_u *)v3 - 1;
    v4 = *(ptr_u *)&local_28[8];
    if (v4 != NULL) {
        v5 = v4->f0x18_32;
        if ((v5 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v5 - 1;
            sub_14151f780(v4);
        }
    }
    v6 = *(ptr_u *)local_28;
    if (v6 != NULL) {
        v7 = v6->f0x18_32;
        if ((v7 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v7 - 1;
            sub_14151f780(v6);
        }
    }
    v8 = *(ptr_u *)&local_38[8];
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    v9 = *(ptr_u *)local_38;
    if (v9 != NULL) {
        sub_14135f720(v9);
    }
    v10 = (struct s_14135f720_0 *)local_40;
    if (v10 != NULL) {
        sub_14135f720(v10);
    }
    return;
}
