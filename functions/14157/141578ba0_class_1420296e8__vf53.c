/* class_1420296e8::vf53 @ 0x141578ba0
 * name: class_1420296e8::vf53 (vtable); C name class_1420296e8__vf53
 * 794 bytes, 45 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141578bcb sub_141577d60
 *   0x141578be5 sub_141646000
 *   0x141578c19 sub_14157ac90
 *   0x141578c3d sub_141577d60
 *   0x141578cb1 sub_141613380
 *   0x141578cbc sub_14165b0e0
 *   0x141578cd0 sub_1413c5580
 *   0x141578cf9 sub_141645fd0
 *   0x141578d45 sub_14157ac90
 *   0x141578d59 sub_14154f650
 *   0x141578d7f sub_141613380
 *   0x141578d8a sub_14165b0e0
 *   0x141578d9a sub_1413c5580
 *   0x141578dc5 sub_141625d40
 *   0x141578dec (indirect)
 *   0x141578dfd class_142027670::class_142027670 (2)
 *   0x141578e49 sub_141577d60
 *   0x141578e92 sub_141543270
 *   0x141578ea6 sub_1413c5580
 * tail calls:
 *   sub_141543270
 * structure: 24 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x1420298a0 g_1420298a0 stored
 * class: class_1420296e8 (slot 53, introduced)
 * vtable slots:
 *   slot 53 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf53(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64, f0x48_64, f0x88_64, f0x90_64 */

struct s_141578ba0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141578ba0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578ba0_1) == 24, "");

struct s_141578ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141578ba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578ba0_32) == 136, "");

struct s_141578ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141578ba0_37 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578ba0_33) == 64, "");

struct s_141578ba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578ba0_34) == 104, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141578ba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578ba0_35) == 28, "");

struct s_141578ba0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578ba0_36) == 28, "");

struct s_141578ba0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141578ba0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578ba0_37) == 512, "");

struct s_141578ba0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578ba0_38) == 92, "");

struct class_1420298a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64 */

struct s_141578ba0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578ba0_39) == 28, "");

struct s_141578ba0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141578ba0_40) == 28, "");

// 0x141578ba0 class_1420296e8__vf53 (794 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf53(struct class_1420296e8 *this, struct s_141578ba0_1 *a2)
{
    struct s_141578ba0_33 *v1;
    struct s_141578ba0_34 *v2, *v9;
    struct class_1420296e8 *v3, *v13;
    struct s_141578ba0_35 *v4;
    uint32_t v5, v8, v15, v22, v24;
    bool v6;
    uint64_t v7, v10, v11, v20, v21;
    void *v12, *v18;
    struct s_141578ba0_36 *v14;
    struct s_141578ba0_38 *v16;
    struct s_141578ba0_32 *v17;
    struct class_1420298a0 *v19;
    struct s_141578ba0_40 *v23;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    sub_141577d60((void *)this + 136, (void *)this + 136, 0);
    if ((a2->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((uint8_t)sub_141646000(a2->f0x10_64) != 0) {
            v2 = (struct s_141578ba0_34 *)a2->f0x10_64;
            v3 = this;
            do {
                if ((void *)v3 != v2) goto continue_141578c09;
                sub_14165b0e0(v1, sub_141613380(local_38, 1118, v1));
                v4 = (struct s_141578ba0_35 *)local_30;
                v5 = v4->f0x18_32;
                v4->f0x18_32 = v5 - 1;
                if (v5 != 1) {
                    return;
                }
                sub_1413c5580(v4);
                return;
            continue_141578c09:
                v3 = (struct class_1420296e8 *)v3->f0x48_64;
            } while (v3 != NULL);
            sub_14157ac90((void *)v2 + 72, this);
            v6 = v2 == NULL;
            if (!v6) {
                v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
            }
            sub_141577d60((void *)this + 136, (void *)this + 136, this->f0x90_64 + 1);
            v7 = this->f0x88_64 + ((this->f0x90_64 - 1) << 3);
            if (v7 != 0) {
                *(ptr_u *)v7 = v2;
                if (v6) {
                    return;
                }
                v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
            }
            if (v6 || ((uint8_t)(uint64_t)v2 & 1) != 0) {
                return;
            }
            v8 = v2->f0x20_32;
            if ((v8 & 0x3fffff) == 0) {
                return;
            }
            v2->f0x20_32 = v8 - 1;
            sub_141543270(v2); return;
        }
    }
    if ((a2->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((uint8_t)sub_141645fd0(a2->f0x10_64) != 0) {
            v9 = (struct s_141578ba0_34 *)a2->f0x10_64;
            v10 = v9->f0x60_64;
            if (v10 == 0) {
                sub_14154f650((void *)this + 136, (void *)v9 + 88);
                return;
            }
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v9->f0x58_64 + (v11 << 3));
                v13 = this;
                do {
                    if (v13 != v12) goto continue_141578d35;
                    sub_14165b0e0(v1, sub_141613380(local_38, 1118, v1));
                    v14 = (struct s_141578ba0_36 *)local_30;
                    v15 = v14->f0x18_32;
                    v14->f0x18_32 = v15 - 1;
                    if (v15 != 1) {
                        return;
                    }
                    sub_1413c5580(v14);
                    return;
                continue_141578d35:
                    v13 = (struct class_1420296e8 *)v13->f0x48_64;
                } while (v13 != NULL);
                sub_14157ac90(v12 + 72, this);
                v11 = v11 + 1;
            } while (v11 < v10);
            sub_14154f650((void *)this + 136, (void *)v9 + 88);
            return;
        }
    }
    v16 = *(ptr_u *)(v1->f0x10_64 + 504);
    shadow_1 = (uint64_t)v16 + 64;
    v16->f0x58_32 = v16->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a2, shadow_0, &shadow_1) != 0) {
        v17 = (struct s_141578ba0_32 *)this->f0x28_64;
        v18 = *(ptr_u *)(v17->f0x80_64 + 56);
        v19 = (struct class_1420298a0 *)VCALL(v18, 10)(v18, 80, 0) /* likely */;
        if (v19 != NULL) {
            class_142027670__ctor_2((struct class_142027670 *)v19, v17);
            v19->vt = (void *)&g_142029220;
            v19->f0x40_64 = shadow_1;
            v20 = shadow_1 + 24;
            *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
            v19->f0x48_64 = (uint64_t)this;
            this->f0x20_32 = (this->f0x20_32 + 1) & 0x8fbfffff;
            v19->vt = (void *)&g_1420298a0;
        }
        sub_141577d60((void *)this + 136, (void *)this + 136, this->f0x90_64 + 1);
        v21 = this->f0x88_64 + ((this->f0x90_64 - 1) << 3);
        if (v21 != 0) {
            *(ptr_u *)v21 = v19;
            if (v19 == NULL) goto L_b41;
            v19->f0x20_32 = (v19->f0x20_32 + 1) & 0x8fbfffff;
        }
        if (v19 != NULL && ((uint8_t)(uint64_t)v19 & 1) == 0) {
            v22 = v19->f0x20_32;
            if ((v22 & 0x3fffff) != 0) {
                v19->f0x20_32 = v22 - 1;
                sub_141543270(v19);
            }
        }
    }
L_b41:
    v23 = (struct s_141578ba0_40 *)shadow_1;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 != 1) {
        return;
    }
    sub_1413c5580(v23);
    return;
}
