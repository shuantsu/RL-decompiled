/* sub_14104c9f0 @ 0x14104c9f0
 * 416 bytes, 23 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104ca3f (indirect)
 *   0x14104ca75 sub_1410332f0
 *   0x14104ca86 sub_141003f50
 *   0x14104cab1 sub_14103c180
 *   0x14104cafa sub_14103ef30
 *   0x14104cb2b sub_141009450
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1dac0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14104c9f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dac0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1b8_64, f0x200_64 */

struct s_14104c9f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c9f0_32) == 8, "");

struct s_14104c9f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c9f0_33) == 12, "");

struct s_14104c9f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c9f0_34) == 9, "");

struct s_14104c9f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14104c9f0_38 * */
    uint8_t _pad_0x10[308];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c9f0_35) == 325, "");

struct s_14104c9f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14104c9f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c9f0_36) == 16, "");

struct s_14104c9f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c9f0_37) == 86, "");

struct s_14104c9f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c9f0_38) == 344, "");

struct s_14104c9f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14104c9f0_40 * */
    uint8_t _pad_0x10[304];
    uint16_t f0x140_16;
    uint8_t _pad_0x142[2];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c9f0_39) == 325, "");

struct s_14104c9f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c9f0_40) == 344, "");

// 0x14104c9f0 sub_14104c9f0 (416 bytes)
// likely: that there is no result (heuristic)
void sub_14104c9f0(struct class_141f1dac0 *this)
{
    struct s_14104c9f0_32 *v1;
    struct s_14104c9f0_33 *v2;
    void *v3, *v4, *v14;
    uint32_t v5, v13;
    uint8_t v6, v17;
    uint64_t v7, v15;
    struct s_14104c9f0_35 *v8;
    bool v9;
    struct s_14104c9f0_36 *v10;
    struct s_14104c9f0_37 *v11;
    struct s_14104c9f0_38 *v12;
    struct s_14104c9f0_39 *v16;
    struct s_14104c9f0_40 *v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_1; // in the caller's frame: entry sp + 17

    shadow_0 = (uint64_t)this;
    v1 = (struct s_14104c9f0_32 *)this->f0x1b8_64;
    if (this->f0x200_64 == 0 || v1 == NULL) {
        return;
    }
    v2 = (struct s_14104c9f0_33 *)VCALL(v1, 54)(v1, this->f0x8_64) /* likely */;
    if (v2 == NULL) {
        v3 = (void *)this + 8;
        v4 = (void *)this + 512;
    } else if (v2->f0x8_32 == 0) {
        v3 = (void *)this + 8;
        v4 = (void *)this + 512;
    } else {
        v5 = 0;
        do {
            v6 = *(uint8_t *)(sub_1410332f0(v2, v5) + 8);
            v7 = sub_141003f50(v1, v6, this->f0x8_64);
            v8 = (struct s_14104c9f0_35 *)this->f0x200_64;
            shadow_1 = v6;
            shadow_1_1 = 0;
            v9 = (uint16_t)v7 != 0;
            v10 = (struct s_14104c9f0_36 *)sub_14103c180((void *)v8 + 168, &shadow_1, v9);
            if (v10 == NULL) goto continue_b13;
            v11 = (struct s_14104c9f0_37 *)v10->f0x8_64;
            if ((v11->f0x54_16 != 0) ^ v9) {
                v8->f0x144_8 = v8->f0x144_8 | 2;
            }
            v11->f0x54_16 = v7;
            if ((v8->f0x144_8 & 2) == 0) goto continue_b13;
            v12 = (struct s_14104c9f0_38 *)v8->f0x8_64;
            if (v12 != NULL) {
                v12->f0x154_32 = 0x42ca0000;
            }
            if ((uint16_t)v7 != 0) {
                sub_14103ef30(v11);
            }
        continue_b13:
            v13 = v5 + 1;
            v5 = v13;
        } while (v5 < v2->f0x8_32);
        v14 = (void *)shadow_0;
        v3 = v14 + 8;
        v4 = v14 + 512;
    }
    v15 = sub_141009450(v1, *(uint64_u *)v3);
    v16 = *(ptr_u *)v4;
    if ((v16->f0x140_16 != 0) ^ ((uint16_t)v15 != 0)) {
        v16->f0x144_8 = v16->f0x144_8 | 2;
    }
    v17 = v16->f0x144_8 & 2;
    v16->f0x140_16 = v15;
    if (v17 != 0) {
        v18 = (struct s_14104c9f0_40 *)v16->f0x8_64;
        if (v18 != NULL) {
            v18->f0x154_32 = 0x42ca0000;
        }
    }
    return;
}
