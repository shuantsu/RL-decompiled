/* class_1420296e8::vf21 @ 0x1415601c0
 * name: class_1420296e8::vf21 (vtable); C name class_1420296e8__vf21
 * 587 bytes, 40 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156024e sub_1413c5580
 *   0x141560262 sub_1413c5580
 *   0x1415602af sub_141658e80
 *   0x1415602e1 sub_141646ff0
 *   0x141560308 sub_141576dd0
 *   0x14156031c sub_141577d60
 *   0x141560355 sub_141658e80
 *   0x141560362 sub_141640f40
 *   0x14156036e sub_141622590
 *   0x14156038b (indirect)
 *   0x14156039b sub_141658e80
 *   0x1415603a4 sub_141640f40
 *   0x1415603af sub_141622590
 *   0x1415603dd sub_141543270
 *   0x1415603f5 sub_1413c5580
 * structure: 22 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: void class_1420296e8__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420296e8::vf3 at 0x141579865, through class_1420296e8::vf21
 */
struct s_1415601c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* struct s_1415601c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415601c0_1) == 96, "");

struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x50_64, f0x58_64, f0x60_64, f0x70_64, f0x78_64 */

struct s_1415601c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415601c0_32) == 36, "");

struct s_1415601c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415601c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415601c0_33) == 136, "");

struct s_1415601c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415601c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415601c0_34) == 24, "");

struct s_1415601c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415601c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415601c0_35) == 512, "");

struct s_1415601c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415601c0_36) == 92, "");

struct s_1415601c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1415601c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415601c0_37) == 64, "");

struct s_1415601c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415601c0_38) == 36, "");

struct s_1415601c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415601c0_39) == 36, "");

struct s_1415601c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415601c0_40) == 64, "");

// 0x1415601c0 class_1420296e8__vf21 (587 bytes)
// likely: that there is no result (heuristic)
void class_1420296e8__vf21(struct class_1420296e8 *this, struct s_1415601c0_1 *a2)
{
    uint32_t v1, v5, v7, v8, v18, v19;
    struct s_1415601c0_32 *v2, *v4, *v6;
    struct s_1415601c0_36 *v3;
    uint64_t v9, v10, v12, v14, v15;
    struct s_1415601c0_39 *v11;
    struct s_1415601c0_37 *v13;
    void *v16, *v17;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_1 = 0;
    v1 = a2->f0x48_32 & 0x1f;
    if (v1 == 0) {
        return;
    }
    if (v1 != 10) {
        v2 = *(ptr_u *)shadow_1;
        v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504);
        v4 = (void *)v3 + 64;
        v3->f0x58_32 = v3->f0x58_32 + 1;
        v5 = 2;
        v6 = v4;
    } else {
        v4 = (struct s_1415601c0_32 *)a2->f0x58_64;
        v6 = *(ptr_u *)shadow_1;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v5 = 1;
        v2 = v4;
    }
    v4->f0x18_32 = v4->f0x18_32 + 1;
    if (((uint8_t)v5 & 2) != 0) {
        v5 = v5 & 0xfffffffd;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
    }
    if (((uint8_t)v5 & 1) != 0) {
        v8 = v2->f0x18_32;
        v2->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (v4->f0x20_32 == 0) {
        if (*(uint32_u *)(*(uint64_u *)(this->f0x50_64 + 56) + 32) == 0) goto L_b35;
    }
    v9 = this->f0x60_64;
    if (v9 == 0) {
        v10 = 0xffffffffffffffff;
    } else {
        v10 = 0;
        for (;;) {
            if ((uint8_t)sub_141658e80((void *)a2 + 72, *(uint64_u *)(this->f0x58_64 + (v10 << 3)) + 72) != 0) break;
            v10 = v10 + 1;
            if (v10 >= v9) {
                v10 = 0xffffffffffffffff;
                goto L_b18;
            }
        }
    }
L_b18:
    v11 = *(ptr_u *)sub_141646ff0(*(uint64_u *)(this->f0x28_64 + 128), shadow_1, 0, (void *)a2 + 56, (void *)a2 + 72);
    if (v10 != -1) {
        if (*(uint64_u *)(*(uint64_u *)(this->f0x58_64 + (v10 << 3)) + 56) != a2->f0x38_64) {
            sub_141576dd0((void *)this + 88, v10);
        }
    }
    sub_141577d60((void *)this + 88, (void *)this + 88, this->f0x60_64 + 1);
    v12 = this->f0x58_64 + ((this->f0x60_64 - 1) << 3);
    if (v12 != 0) {
        *(ptr_u *)v12 = v11;
        if (v11 != NULL) {
            v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    if ((uint8_t)sub_141658e80(this->f0x50_64 + 72, (void *)a2 + 72) != 0) {
        v13 = (struct s_1415601c0_37 *)this->f0x50_64;
        sub_141622590((void *)v13 + 72, sub_141640f40());
    }
    v14 = this->f0x78_64;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = *(ptr_u *)(this->f0x70_64 + (v15 << 3));
            v17 = (void *)(VCALL(v16, 34)(v16) /* likely */ + 72);
            if ((uint8_t)sub_141658e80(v17, (void *)a2 + 72) != 0) {
                sub_141622590(v17, sub_141640f40());
            }
            v15 = v15 + 1;
        } while (v15 < v14);
    }
    if (v11 != NULL && ((uint8_t)(uint64_t)v11 & 1) == 0) {
        v18 = v11->f0x20_32;
        if ((v18 & 0x3fffff) != 0) {
            v11->f0x20_32 = v18 - 1;
            sub_141543270(v11);
        }
    }
L_b35:
    v19 = v4->f0x18_32;
    v4->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
