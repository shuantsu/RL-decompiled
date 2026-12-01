/* class_141c4cc18::vf212 @ 0x140633b60
 * name: class_141c4cc18::vf212 (vtable); C name class_141c4cc18__vf212
 * 537 bytes, 32 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140633b97 (indirect)
 *   0x140633bbc (indirect)
 *   0x140633bcd (indirect)
 *   0x140633bdc (indirect)
 *   0x140633bed (indirect)
 *   0x140633bfc sub_14062ba30
 *   0x140633c0d sub_14062ba30
 *   0x140633c40 (indirect)
 *   0x140633c51 (indirect)
 *   0x140633c7c (indirect)
 *   0x140633cc8 sub_140631b20
 *   0x140633d41 sub_140631b20
 * structure: 17 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4cc18 (slot 212, introduced)
 * vtable slots:
 *   slot 212 of 0x141c4cc18 vtable_141c4cc18 [code]
 * interface:
 *   signature: void class_141c4cc18__vf212(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c4cc18::vf213 at 0x140643bc7, through class_141c4cc18::vf212
 * virtual caller (likely): class_141c4cc18::vf213 at 0x140643be3, through class_141c4cc18::vf212
 * virtual caller (likely): class_141c4cc18::vf213 at 0x140643c7d, through class_141c4cc18::vf212
 * virtual caller (likely): class_141c4cc18::vf213 at 0x140643cd1, through class_141c4cc18::vf212
 */
struct class_141c4cc18; /* likely: a class, its layout is in types.h; fields used here: f0x268_64 */

struct s_140633b60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140633b60_32 * */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* struct s_140633b60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633b60_1) == 56, "");

struct s_140633b60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[384];
    uint64_t f0x280_64; /* struct s_140633b60_32 * */
    uint8_t _pad_0x288[552];
    uint64_t f0x4b0_64;
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633b60_32) == 1216, "");

struct s_140633b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140633b60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633b60_33) == 656, "");

struct s_140633b60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[24];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633b60_34) == 249, "");

struct s_140633b60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64; /* struct s_140633b60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633b60_35) == 1048, "");

struct s_14062ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_140633b60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633b60_36) == 1048, "");

struct s_140633b60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140633b60_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633b60_37) == 648, "");

struct s_140633b60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140633b60_38) == 249, "");

// 0x140633b60 class_141c4cc18__vf212 (537 bytes)
// likely: that there is no result (heuristic)
void class_141c4cc18__vf212(struct class_141c4cc18 *this, struct s_140633b60_1 *a2)
{
    struct s_140633b60_32 *v1, *v3, *v5, *v8, *v10, *v11, *v17, *v18, *v19;
    uint64_t v2, v4, v7;
    void *v6, *v14;
    struct s_140633b60_34 *v9, *v13;
    struct s_140633b60_36 *v12;
    struct s_140633b60_37 *v15;
    struct s_140633b60_38 *v16;
    uint8_t local_18[16];

    v1 = (struct s_140633b60_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        v1 = (struct s_140633b60_32 *)this->f0x268_64;
        a2->f0x0_64 = (uint64_t)v1;
    }
    if ((uint64_t)v1 == this->f0x268_64) {
        a2->f0x30_64 = 0;
    } else {
        v2 = VCALL(v1, 182)(v1) /* likely */;
        v3 = (struct s_140633b60_32 *)a2->f0x0_64;
        if (v2 == 0 || (uint64_t)v3 != *(uint64_u *)(this->f0x268_64 + 640)) {
            v4 = VCALL(v3, 180)(v3) /* likely */;
            v5 = (struct s_140633b60_32 *)a2->f0x0_64;
            v6 = (void *)v5->f0x0_64;
            if (v4 == 0) {
                v7 = VTCALL(v6, 182)(v5) /* likely */;
                v8 = (struct s_140633b60_32 *)a2->f0x0_64;
                if (v7 == 0) {
                    if (sub_14062ba30(v8) == 0) {
                        a2->f0x30_64 = 0;
                        goto L_b24;
                    }
                    v9 = (struct s_140633b60_34 *)sub_14062ba30(a2->f0x0_64);
                } else {
                    v9 = *(ptr_u *)(VCALL(v8, 182)(v8) /* likely */ + 1040);
                }
            } else {
                v9 = *(ptr_u *)(VTCALL(v6, 180)(v5) /* likely */ + 648);
            }
            a2->f0x30_64 = (uint64_t)v9;
            if (v9 != NULL) {
                if ((v9->f0xf8_8 & 0x10) == 0) {
                    v10 = (struct s_140633b60_32 *)a2->f0x0_64;
                    if (v10 != NULL && (v10->f0xf8_8 & 0x10) == 0) {
                        if (VCALL(v10, 182)(v10) /* likely */ != 0) {
                            v11 = (struct s_140633b60_32 *)a2->f0x0_64;
                            v12 = (struct s_140633b60_36 *)VCALL(v11, 182)(v11) /* likely */;
                            if (v12->f0x410_64 == a2->f0x30_64) goto L_b24;
                        }
                    }
                    v13 = (struct s_140633b60_34 *)a2->f0x30_64;
                    a2->f0x0_64 = 0;
                    v14 = (void *)v13->f0xd8_64;
                    if (v14 == NULL) {
                        a2->f0x30_64 = 0;
                    } else {
                        v15 = (struct s_140633b60_37 *)VCALL(v14, 180)(v14) /* likely */;
                        if (v15 == NULL) {
                            a2->f0x30_64 = 0;
                        } else {
                            v16 = (struct s_140633b60_38 *)v15->f0x280_64;
                            if (v16 == NULL) {
                                a2->f0x30_64 = 0;
                            } else if ((v16->f0xf8_8 & 0x10) != 0) {
                                a2->f0x30_64 = 0;
                            } else {
                                *(uint32_u *)&local_18[12] = *(uint32_u *)&local_18[12] & 0xfffffffe;
                                *(uint32_u *)local_18 = 0;
                                *(uint8_t *)&local_18[4] = 1;
                                *(uint32_u *)&local_18[8] = 0x40000000;
                                *(uint128_u *)local_18 = *(uint128_u *)local_18;
                                sub_140631b20(this, v16, a2, local_18);
                            }
                        }
                    }
                }
            }
        } else {
            a2->f0x30_64 = 0;
        }
    }
L_b24:
    v17 = (struct s_140633b60_32 *)a2->f0x0_64;
    if (v17 == NULL || (v17->f0xf8_8 & 0x10) != 0) {
        v18 = (struct s_140633b60_32 *)this->f0x268_64;
        v19 = (struct s_140633b60_32 *)v18->f0x280_64;
        if (v19 == NULL || (v19->f0xf8_8 & 0x10) != 0 || (v19->f0xfc_32 & 0x100000) != 0) {
            v19 = v18;
        }
        *(uint32_u *)&local_18[12] = *(uint32_u *)&local_18[12] & 0xfffffffe;
        *(uint32_u *)local_18 = 0;
        *(uint8_t *)&local_18[4] = 1;
        *(uint32_u *)&local_18[8] = 0x40000000;
        *(uint128_u *)local_18 = *(uint128_u *)local_18;
        sub_140631b20(this, v19, a2, local_18);
    }
    *(uint64_u *)(this->f0x268_64 + 1200) = a2->f0x0_64;
    *(uint64_u *)(this->f0x268_64 + 1208) = a2->f0x30_64;
    return;
}
