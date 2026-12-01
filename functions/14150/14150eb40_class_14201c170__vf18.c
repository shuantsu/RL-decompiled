/* class_14201c170::vf18 @ 0x14150eb40
 * name: class_14201c170::vf18 (vtable); C name class_14201c170__vf18
 * 478 bytes, 35 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150eb94 (indirect)
 *   0x14150ebad (indirect)
 *   0x14150ebf4 (indirect)
 *   0x14150ec3b sub_141388820
 *   0x14150ec76 (indirect)
 *   0x14150ecba (indirect)
 *   0x14150ece3 (indirect)
 *   0x14150ed02 sub_14135f720
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x48_64 */

struct s_14150eb40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150eb40_1) == 16, "");

struct s_14150eb40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150eb40_2) == 77, "");

struct s_14150eb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150eb40_32) == 104, "");

struct s_14150eb40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150eb40_33) == 110, "");

struct s_14150eb40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14150eb40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150eb40_34) == 240, "");

struct s_14150eb40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150eb40_35) == 105, "");

struct s_14150eb40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_14150eb40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150eb40_36) == 40, "");

struct s_14150eb40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150eb40_37) == 33, "");

// 0x14150eb40 class_14201c170__vf18 (478 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf18(struct class_14201c170 *this, struct s_14150eb40_1 *a2, struct s_14150eb40_2 *a3, uint32_t a4)
{
    struct s_14150eb40_32 *v1, *v14;
    uint64_t v2, v3, v5, v15;
    void *v4, *v7, *v9, *v12, *v18, *v21, *v22;
    struct s_14150eb40_33 *v6;
    struct s_14150eb40_34 *v8;
    uint8_t v10, v11;
    uint32_t v13, v19, v20, v23;
    struct s_14150eb40_36 *v16;
    bool v17;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (struct s_14150eb40_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x58_64;
        v3 = 0;
        v5 = 0;
        do {
            if (*(uint32_u *)(v4 + (v3 << 4)) == 0) {
                v6 = *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4) + 8);
                v3 = v5;
                goto L_b5;
            }
            v3 = (uint32_t)v5 + 1;
            v5 = v3;
        } while (v5 < v2);
    }
    v6 = NULL;
L_b5:
    v7 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
    v8 = (struct s_14150eb40_34 *)VCALL(v7, 30)(v7, v3) /* likely */;
    v9 = (void *)this->f0x48_64;
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v9, 5)(v9) /* likely */ != 0) {
        return;
    }
    v10 = a3->f0x4c_8 & 8;
    if (v10 == 0 && a2->f0xc_16 == 0 && (a2->f0xf_8 & 0x20) == 0) {
        return;
    }
    v11 = *(uint8_t *)(v8->f0xe8_64 + 104);
    if (v10 != 0) {
        v12 = (void *)this->f0x48_64;
        VCALL(v12, 1)(v12, v8, a4) /* likely */;
    }
    if ((a2->f0xf_8 & 0x20) == 0 && a2->f0xc_16 == 0) {
        return;
    }
    v13 = a2->f0x8_32;
    v14 = (struct s_14150eb40_32 *)this->f0x10_64;
    v15 = a4;
    shadow_0 = a2->f0x4_32;
    shadow_0_4 = v13;
    v16 = (struct s_14150eb40_36 *)sub_141388820(v14, &shadow_0, v15, 1, 0);
    v17 = v16 == NULL;
    if (!v17) {
        v16->f0x8_32 = v16->f0x8_32 + 1;
        if (*(uint8_t *)(v16->f0x20_64 + 32) != 1) {
            sub_14135f720(v16);
            return;
        }
    }
    if ((a2->f0xf_8 & 0x20) != 0) {
        v18 = (void *)this->f0x48_64;
        VCALL(v18, 4)(v18, v8, v15, (uint32_t)(int8_t)a2->f0xe_8, v16) /* likely */;
    }
    if (a2->f0xc_16 != 0) {
        v19 = 1;
        v20 = 1;
        do {
            if ((v19 & a2->f0xc_16) != 0) {
                if ((a2->f0xf_8 & 0xc0) != 0 || a2->f0xc_16 == 0) {
                    v21 = (void *)this->f0x48_64;
                    VCALL(v21, 3)(v21, v8, v15, v20, v16) /* likely */;
                } else {
                    v22 = (void *)this->f0x48_64;
                    VCALL(v22, 2)(v22, v8, v15, v20, v16) /* likely */;
                }
            }
            if (v11 != 1) break;
            v23 = v19 << 1;
            v19 = v23;
            v20 = v20 + 1;
        } while ((uint16_t)v19 != 0);
    }
    if (!v17) {
        sub_14135f720(v16);
    }
    return;
}
