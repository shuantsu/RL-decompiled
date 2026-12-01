/* class_14202a3d8::vf14 @ 0x14157c2e0
 * name: class_14202a3d8::vf14 (vtable); C name class_14202a3d8__vf14
 * 563 bytes, 33 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157c333 (indirect)
 *   0x14157c352 sub_14162f430
 *   0x14157c392 (indirect)
 *   0x14157c3b1 sub_14162f430
 *   0x14157c3d0 sub_141614070
 *   0x14157c3e8 (indirect)
 *   0x14157c407 sub_14162f430
 *   0x14157c42a sub_14163fa10
 *   0x14157c44a (indirect)
 *   0x14157c46b sub_141650600
 *   0x14157c472 sub_141650390
 *   0x14157c495 sub_141543270
 *   0x14157c4e0 sub_141650600
 *   0x14157c4e7 sub_141650390
 *   0x14157c50a sub_141543270
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a3d8 (slot 14, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 14 of 0x14202a3d8 vtable_14202a3d8 [code]
 * interface:
 *   signature: i8@rax class_14202a3d8__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a3d8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0xd8_64, f0xe0_64 */

struct s_14157c2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c2e0_32) == 64, "");

struct s_14163fa10_0; /* likely: accessed elsewhere (types.h) */

struct s_14157c2e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14157c2e0_34 * */
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c2e0_33) == 65, "");

struct s_14157c2e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157c2e0_35 * */
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* struct s_14157c2e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c2e0_34) == 248, "");

struct s_14157c2e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c2e0_35) == 177, "");

struct s_14157c2e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14163fa10_2 * */
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* struct s_14157c2e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c2e0_36) == 152, "");

struct s_14157c2e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c2e0_37) == 184, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14157c2e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c2e0_38) == 208, "");

struct s_14157c2e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c2e0_39) == 36, "");

struct s_14157c2e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c2e0_40) == 36, "");

// 0x14157c2e0 class_14202a3d8__vf14 (563 bytes)
// likely: the result (heuristic)
int8_t class_14202a3d8__vf14(struct class_14202a3d8 *this, void *a2)
{
    uint64_t rax; // = rax at entry
    struct s_14157c2e0_32 *v1;
    struct s_14163fa10_0 *v2;
    uint64_t v3, v4;
    struct s_14157c2e0_33 *v5, *v7, *v10;
    struct s_14157c2e0_35 *v6, *v9, *v11;
    void *v8, *v13;
    struct s_14157c2e0_38 *v12;
    uint32_t v14, v15, v17, v18, v19, v21;
    struct s_14157c2e0_39 *v16;
    struct s_14157c2e0_40 *v20;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;

    v1 = (struct s_14157c2e0_32 *)this->f0xe0_64;
    v2 = (struct s_14163fa10_0 *)this->f0x80_64;
    v3 = v1->f0x38_64;
    if (v3 == 0) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        v5 = (struct s_14157c2e0_33 *)this->f0xd8_64;
        if (v5->f0x40_8 == 0) {
            VCALL(v5, 20)(v5) /* likely */;
            v6 = *(ptr_u *)(v5->f0x28_64 + 128);
            if (v6->f0xb0_8 == 0) {
                sub_14162f430(v6, 1);
            }
        }
        v7 = (struct s_14157c2e0_33 *)this->f0xd8_64;
        v8 = (void *)(((int64_t)*(int32_u *)(v1->f0x30_64 + ((uint64_t)(uint32_t)v4 << 2)) << 4) + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v7->f0x28_64 + 240) + 144) + 176));
        if (v7->f0x40_8 == 0) {
            VCALL(v7, 20)(v7) /* likely */;
            v9 = *(ptr_u *)(v7->f0x28_64 + 128);
            if (v9->f0xb0_8 == 0) {
                sub_14162f430(v9, 1);
            }
        }
        sub_141614070(local_58, *(uint64_u *)(*(uint64_u *)(this->f0xd8_64 + 40) + 240), v8);
        v10 = (struct s_14157c2e0_33 *)this->f0xd8_64;
        if (v10->f0x40_8 == 0) {
            VCALL(v10, 20)(v10) /* likely */;
            v11 = *(ptr_u *)(v10->f0x28_64 + 128);
            if (v11->f0xb0_8 == 0) {
                sub_14162f430(v11, 1);
            }
        }
        v12 = (struct s_14157c2e0_38 *)sub_14163fa10(v2, local_58, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0xd8_64 + 40) + 240) + 48));
        if (v12 != NULL) {
            v13 = (void *)v12->f0xc8_64;
            if (v13 == a2) break;
            if ((uint8_t)VCALL(v13, 14)(v13, a2) /* likely */ != 0) break;
        }
        v14 = local_48;
        v15 = v14 & 0x1f;
        if ((uint8_t)v15 < 10) {
            rax = v15;
        } else if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390(&local_48, /*out rax*/ &rax);
        } else {
            sub_141650600(&local_48, /*out rax*/ &rax);
        }
        v16 = (struct s_14157c2e0_39 *)local_50;
        if (v16 == NULL || ((uint8_t)(uint64_t)v16 & 1) != 0) goto continue_b21;
        v17 = v16->f0x20_32;
        if ((v17 & 0x3fffff) == 0) {
            rax = v17;
        } else {
            v16->f0x20_32 = v17 - 1;
            sub_141543270(v16, /*out rax*/ &rax);
        }
    continue_b21:
        v4 = v4 + 1;
        if (v4 >= v3) {
            return 0;
        }
    }
    v18 = local_48;
    v19 = v18 & 0x1f;
    if ((uint8_t)v19 < 10) {
    } else if (((uint8_t)(v18 >> 9) & 1) == 0) {
        sub_141650390(&local_48);
    } else {
        sub_141650600(&local_48);
    }
    v20 = (struct s_14157c2e0_40 *)local_50;
    if (v20 != NULL && ((uint8_t)(uint64_t)v20 & 1) == 0) {
        v21 = v20->f0x20_32;
        if ((v21 & 0x3fffff) == 0) {
        } else {
            v20->f0x20_32 = v21 - 1;
            sub_141543270(v20);
        }
    }
    return 1;
}
