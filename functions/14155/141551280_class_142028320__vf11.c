/* class_142028320::vf11 @ 0x141551280
 * name: class_142028320::vf11 (vtable); C name class_142028320__vf11
 * 658 bytes, 45 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415512d5 sub_141625d40
 *   0x141551343 sub_141543270
 *   0x141551385 sub_141543270
 *   0x1415513bc sub_14157ac90
 *   0x1415513c9 sub_141645ae0
 *   0x1415513de sub_14154f7e0
 *   0x141551408 sub_141625d40
 *   0x14155142b sub_141640f40
 *   0x141551449 sub_141574e40
 *   0x141551457 sub_14154f850
 *   0x141551467 sub_1413c5580
 *   0x141551489 sub_141645ae0
 *   0x1415514a7 sub_1413c5580
 *   0x1415514d8 sub_1413c5580
 *   0x141551504 sub_141625d40
 * tail calls:
 *   sub_1413c5580
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142028320 (slot 11, overrides class_142040768::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x142028320 vtable_142028320 [code]
 * interface:
 *   signature: void class_142028320__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028320; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x48_64 */

struct s_141551280_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64; /* struct s_14157ac90_1 * */
            uint8_t _pad_0x18[8];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[15];
            uint64_t f0x30_64; /* struct s_141551280_41 * */
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[28];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551280_2) == 56, "");

struct s_141551280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141551280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551280_32) == 136, "");

struct s_141551280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141551280_34 * */
    uint8_t _pad_0x18[464];
    uint64_t f0x1e8_64; /* struct s_141551280_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551280_33) == 496, "");

struct s_141551280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141551280_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551280_34) == 512, "");

struct s_141551280_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551280_35) == 92, "");

struct s_141551280_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551280_36) == 28, "");

struct s_141551280_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551280_37) == 36, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141551280_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141551280_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551280_38) == 208, "");

struct s_141551280_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_141574e40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551280_39) == 248, "");

struct s_141574e40_0; /* likely: accessed elsewhere (types.h) */

struct s_14154f850_1; /* likely: accessed elsewhere (types.h) */

struct s_141551280_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551280_40) == 28, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141551280_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141551280_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141551280_41) == 72, "");

// 0x141551280 class_142028320__vf11 (658 bytes)
// likely: that there is no result (heuristic)
void class_142028320__vf11(struct class_142028320 *this, uint32_t a2, struct s_141551280_2 *a3)
{
    struct s_141551280_34 *v1;
    void *v2;
    struct s_141551280_37 *v3, *v5;
    uint32_t v4, v6, v7, v12, v16, v21, v22;
    struct s_141551280_35 *v8, *v17, *v20;
    struct s_141551280_39 *v9;
    uint64_t v10;
    struct s_141551280_40 *v11;
    struct s_141625d40_0 *v13;
    struct s_141551280_36 *v14, *v15, *v18, *v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[16]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16);
    if (a2 != 0) {
        if (a2 == 1) {
            if ((a3->f0x0_8 & 0x1f) != 0) {
                if (*(uint8_t *)sub_141625d40(a3, shadow_1, (void *)this + 64) == 0) {
                    return;
                }
            }
            v2 = *(ptr_u *)this->f0x40_64;
            if (*(uint8_t *)v2 != 42) {
                return;
            }
            if (*(uint8_t *)(v2 + 1) != 0) {
                return;
            }
            v3 = (struct s_141551280_37 *)this->f0x48_64;
            if (v3 == NULL) {
                return;
            }
            if (((uint8_t)(uint64_t)v3 & 1) != 0) {
                this->f0x48_64 = (uint64_t)v3 - 1;
                this->f0x48_64 = 0;
                return;
            }
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
            this->f0x48_64 = 0;
            return;
        }
        v5 = (struct s_141551280_37 *)this->f0x48_64;
        if (v5 != NULL) {
            if (((uint8_t)(uint64_t)v5 & 1) == 0) {
                v6 = v5->f0x20_32;
                if ((v6 & 0x3fffff) != 0) {
                    v5->f0x20_32 = v6 - 1;
                    sub_141543270(v5);
                }
            } else {
                this->f0x48_64 = (uint64_t)v5 - 1;
            }
            this->f0x48_64 = 0;
        }
        v7 = a3->f0x0_32 & 0x1f;
        if (v7 - 12 > 3 || a3->f0x10_64 != 0) {
            if (v7 != 11) {
                if ((uint8_t)sub_141645ae0(a3) == 0) {
                    v8 = (struct s_141551280_35 *)v1->f0x1f8_64;
                    shadow_0 = (uint64_t)v8 + 64;
                    v8->f0x58_32 = v8->f0x58_32 + 1;
                    if (*(uint8_t *)sub_141625d40(a3, shadow_1, &shadow_0) != 0) {
                        v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 488) + 200);
                        v10 = sub_141640f40();
                        sub_141574e40(v9->f0xf0_64, &shadow_3, 0, &shadow_0, v10);
                        sub_14154f850((void *)this + 72, shadow_3);
                    }
                    v11 = (struct s_141551280_40 *)shadow_0;
                    v12 = v11->f0x18_32;
                    v11->f0x18_32 = v12 - 1;
                    if (v12 == 1) {
                        sub_1413c5580(v11);
                    }
                } else {
                    sub_14154f7e0((void *)this + 72, a3->f0x10_64 + 72);
                }
            } else {
                sub_14157ac90((void *)this + 72, a3->f0x10_64);
            }
        }
        if ((uint8_t)(a3->f0x20_32 & 0x1f) == 11) {
            v13 = (struct s_141625d40_0 *)(a3->f0x10_64 + 72);
            sub_141625d40(v13, shadow_1, (void *)this + 64);
            return;
        }
        if ((uint8_t)sub_141645ae0((void *)a3 + 32) != 0) {
            v14 = *(ptr_u *)(a3->f0x30_64 + 64);
            v14->f0x18_32 = v14->f0x18_32 + 1;
            v15 = (struct s_141551280_36 *)this->f0x40_64;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v15);
            }
            this->f0x40_64 = (uint64_t)v14;
            return;
        }
        if ((a3->f0x20_8 & 0x1f) != 0) {
            v13 = (void *)a3 + 32;
            sub_141625d40(v13, shadow_1, (void *)this + 64);
            return;
        }
        v17 = (struct s_141551280_35 *)v1->f0x1f8_64;
        v17->f0x58_32 = v17->f0x58_32 + 2;
        v18 = (struct s_141551280_36 *)this->f0x40_64;
        v19 = (void *)v17 + 64;
    } else {
        v20 = (struct s_141551280_35 *)v1->f0x1f8_64;
        v20->f0x58_32 = v20->f0x58_32 + 2;
        v18 = (struct s_141551280_36 *)this->f0x40_64;
        v19 = (void *)v20 + 64;
    }
    v21 = v18->f0x18_32;
    v18->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v18);
    }
    this->f0x40_64 = (uint64_t)v19;
    v22 = v19->f0x18_32;
    v19->f0x18_32 = v22 - 1;
    if (v22 != 1) {
        return;
    }
    sub_1413c5580(v19); return;
}
