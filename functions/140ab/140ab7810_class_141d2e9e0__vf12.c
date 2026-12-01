/* class_141d2e9e0::vf12 @ 0x140ab7810
 * name: class_141d2e9e0::vf12 (vtable); C name class_141d2e9e0__vf12
 * 453 bytes, 34 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab7850 sub_140b268b0
 *   0x140ab785c sub_140b2b830
 *   0x140ab78b6 sub_140520bc0
 *   0x140ab78db (indirect)
 *   0x140ab7900 (indirect)
 *   0x140ab791f sub_140520bc0
 *   0x140ab7944 (indirect)
 *   0x140ab7969 (indirect)
 *   0x140ab7988 sub_140520bc0
 *   0x140ab79aa (indirect)
 *   0x140ab79b6 class_141d30380::vf12
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508f98 g_142508f98 read|write 8
 * class: class_141d2e9e0 (slot 12, overrides class_141d30380::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: void class_141d2e9e0__vf12(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf7 at 0x140ab77a0, through class_141d2e9e0::vf12
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd5b1, through class_141d30380::vf12
 */
struct s_140ab7810_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ab7810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7810_2) == 136, "");

struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x1d0_64, f0x1d8_32, f0x1e0_64, f0x1e8_32 */

struct s_140ab7810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ab7810_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7810_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ab7810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ab7810_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7810_33) == 136, "");

struct s_140ab7810_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7810_34) == 97, "");

struct s_140ab7810_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7810_35) == 97, "");

struct s_140ab7810_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7810_36) == 97, "");

struct s_140ab7810_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7810_37) == 97, "");

struct s_140ab7810_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab7810_38) == 97, "");

// 0x140ab7810 class_141d2e9e0__vf12 (453 bytes)
// likely: that there is no result (heuristic)
void class_141d2e9e0__vf12(struct class_141d2e9e0 *this, uint128_t a2, struct s_140ab7810_2 *a3)
{
    struct s_140ab7810_32 *v1;
    void *v2;
    struct s_140ab7810_33 *v3;
    struct s_140ab7810_34 *v4;
    uint64_t v5, v6, v7, v10, v11, v12, v15, v16;
    struct s_140ab7810_35 *v8;
    struct s_140ab7810_36 *v9;
    struct s_140ab7810_37 *v13;
    struct s_140ab7810_38 *v14;
    uint32_t v17;

    v1 = (struct s_140ab7810_32 *)a3->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_142508f98;
    if (v2 == NULL) {
        *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
        sub_140b2b830();
        v2 = *(ptr_u *)&g_142508f98;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_140ab7810_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140ab7810_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b8:
    v4 = (struct s_140ab7810_34 *)this->f0x1b8_64;
    if (v4 != NULL && (v4->f0x60_8 & 0x40) != 0) {
        v5 = sub_140520bc0((void *)this + 104, v4);
        v6 = *(uint64_u *)(v4->f0x0_64 + 632);
        if (v5 == 0) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)v5;
        }
        ((fn_t)v6)(v4, this, v7, v6) /* likely */;
    }
    v8 = (struct s_140ab7810_35 *)this->f0x1d0_64;
    if (v8 != NULL && (v8->f0x60_8 & 0x40) != 0) {
        VCALL(v8, 79)(v8, this, this->f0x1d8_32, a2) /* likely */;
    }
    v9 = (struct s_140ab7810_36 *)this->f0x1c0_64;
    if (v9 != NULL && (v9->f0x60_8 & 0x40) != 0) {
        v10 = sub_140520bc0((void *)this + 104, v9);
        v11 = *(uint64_u *)(v9->f0x0_64 + 632);
        if (v10 == 0) {
            v12 = 0;
        } else {
            v12 = *(uint32_u *)v10;
        }
        ((fn_t)v11)(v9, this, v12, v11) /* likely */;
    }
    v13 = (struct s_140ab7810_37 *)this->f0x1e0_64;
    if (v13 != NULL && (v13->f0x60_8 & 0x40) != 0) {
        VCALL(v13, 79)(v13, this, this->f0x1e8_32, a2) /* likely */;
    }
    v14 = (struct s_140ab7810_38 *)this->f0x1c8_64;
    if (v14 != NULL && (v14->f0x60_8 & 0x40) != 0) {
        v15 = sub_140520bc0((void *)this + 104, v14);
        v16 = *(uint64_u *)(v14->f0x0_64 + 632);
        if (v15 == 0) {
            v17 = 0;
        } else {
            v17 = *(uint32_u *)v15;
        }
        ((fn_t)v16)(v14, this, v17, v16) /* likely */;
    }
    class_141d30380__vf12((struct class_141d30380 *)this, a2, a3);
    return;
}
