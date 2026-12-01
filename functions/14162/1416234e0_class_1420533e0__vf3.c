/* class_1420533e0::vf3 @ 0x1416234e0
 * name: class_1420533e0::vf3 (vtable); C name class_1420533e0__vf3
 * 410 bytes, 31 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141623546 sub_14163e2c0
 *   0x14162355b sub_1415b09e0
 *   0x141623577 (indirect)
 *   0x1416235ad sub_1415b1750
 *   0x1416235de sub_141543270
 *   0x1416235ee sub_1413c5580
 *   0x141623628 sub_141543270
 *   0x141623638 sub_1413c5580
 *   0x14162366a (indirect)
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420533e0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i64@rax class_1420533e0__vf3(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x48_64, f0x158_64, f0x160_64 */

struct s_1416234e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[186];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416234e0_32) == 300, "");

struct s_1416234e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1415b09e0_0 * */
    uint8_t _pad_0x3a0[8];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416234e0_33) == 937, "");

struct s_1416234e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416234e0_34) == 28, "");

struct s_1415b09e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416234e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416234e0_35) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b1750_1; /* likely: accessed elsewhere (types.h) */

struct s_1416234e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416234e0_36) == 36, "");

struct s_1416234e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416234e0_37) == 28, "");

struct s_1416234e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416234e0_38) == 36, "");

struct s_1416234e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416234e0_39) == 28, "");

struct s_1416234e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416234e0_40) == 560, "");

// 0x1416234e0 class_1420533e0__vf3 (410 bytes)
// likely: the result (heuristic)
uint64_t class_1420533e0__vf3(struct class_1420533e0 *this, uint32_t a2, uint64_t a3)
{
    struct s_1416234e0_32 *v1, *v5;
    struct s_1416234e0_33 *v2;
    struct s_1416234e0_34 *v3;
    struct s_1415b09e0_0 *v4;
    void *v6, *v18;
    uint64_t v7;
    struct s_14157ac90_1 *v8;
    struct s_1416234e0_36 *v9;
    uint32_t v10, v12, v14, v16;
    struct s_1416234e0_37 *v11;
    struct s_1416234e0_38 *v13;
    struct s_1416234e0_39 *v15;
    struct s_1416234e0_40 *v17;
    uint32_t local_28;
    uint8_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1416234e0_32 *)this->f0x158_64;
    if (v1 != NULL) {
        v2 = (struct s_1416234e0_33 *)this->f0x48_64;
        if (v2 != NULL) {
            if (v2->f0x3a8_8 != 0) {
                if (v1->f0x128_32 != 0) {
                    v3 = (struct s_1416234e0_34 *)this->f0x160_64;
                    v4 = (struct s_1415b09e0_0 *)v2->f0x398_64;
                    shadow_3 = (uint64_t)v3;
                    v3->f0x18_32 = v3->f0x18_32 + 1;
                    sub_14163e2c0(this, &shadow_3, a3);
                    sub_1415b09e0(v4, &shadow_0, &shadow_3, a2);
                    v5 = (struct s_1416234e0_32 *)this->f0x158_64;
                    if (v5 == NULL) {
                        v1 = NULL;
                    } else {
                        v6 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
                        v7 = VCALL(v6, 1)(v6) /* likely */;
                        if (v7 == 0) {
                            v1 = NULL;
                        } else {
                            v1 = (struct s_1416234e0_32 *)(v7 - 56);
                        }
                    }
                    v8 = *(ptr_u *)((void *)v1 + 16);
                    if (v8 == NULL) {
                        v8 = *(ptr_u *)((void *)v1 + 8);
                    }
                    if (((uint8_t)(uint64_t)v8 & 1) != 0) {
                        v8 = (void *)v8 - 1;
                    }
                    if (v8 != NULL) {
                        v1 = (struct s_1416234e0_32 *)sub_1415b1750(v8, shadow_0, this->f0x158_64);
                        if ((uint8_t)(uint64_t)v1 == 0) {
                            v9 = (struct s_1416234e0_36 *)shadow_0;
                            if (v9 != NULL) {
                                if (((uint8_t)(uint64_t)v9 & 1) == 0) {
                                    v10 = v9->f0x20_32;
                                    if ((v10 & 0x3fffff) == 0) {
                                        v1 = (struct s_1416234e0_32 *)(uint64_t)v10;
                                    } else {
                                        v9->f0x20_32 = v10 - 1;
                                        v1 = (struct s_1416234e0_32 *)sub_141543270(v9);
                                    }
                                } else {
                                    shadow_0 = (uint64_t)v9 - 1;
                                }
                            }
                            v11 = (struct s_1416234e0_37 *)shadow_3;
                            v12 = v11->f0x18_32;
                            v11->f0x18_32 = v12 - 1;
                            if (v12 != 1) {
                                return (uint64_t)v1;
                            }
                            return sub_1413c5580(v11);
                        }
                    }
                    v13 = (struct s_1416234e0_38 *)shadow_0;
                    if (v13 != NULL) {
                        if (((uint8_t)(uint64_t)v13 & 1) == 0) {
                            v14 = v13->f0x20_32;
                            if ((v14 & 0x3fffff) == 0) {
                                v1 = (struct s_1416234e0_32 *)(uint64_t)v14;
                            } else {
                                v13->f0x20_32 = v14 - 1;
                                v1 = (struct s_1416234e0_32 *)sub_141543270(v13);
                            }
                        } else {
                            shadow_0 = (uint64_t)v13 - 1;
                        }
                    }
                    v15 = (struct s_1416234e0_39 *)shadow_3;
                    v16 = v15->f0x18_32;
                    v15->f0x18_32 = v16 - 1;
                    if (v16 == 1) {
                        v1 = (struct s_1416234e0_32 *)sub_1413c5580(v15);
                    }
                }
            }
        }
    }
    v17 = (struct s_1416234e0_40 *)this->f0x10_64;
    v18 = (void *)v17->f0x228_64;
    if (v18 == NULL) {
        return (uint64_t)v1;
    }
    local_24 = 0;
    local_28 = 23;
    local_20 = a3;
    local_1c = a2;
    v1 = (struct s_1416234e0_32 *)VCALL(v18, 1)(v18, v17, &local_28) /* likely */;
    return (uint64_t)v1;
}
