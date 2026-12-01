/* sub_1415663b0 @ 0x1415663b0
 * 630 bytes, 43 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156642a (indirect)
 *   0x141566438 sub_141644f70
 *   0x141566466 sub_14028ee20
 *   0x1415664b9 (indirect)
 *   0x1415664dd sub_141644f70
 *   0x1415664ff (indirect)
 *   0x141566530 sub_141625370
 *   0x14156659c sub_1413c5580
 *   0x1415665b2 (indirect)
 * structure: 23 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1415663b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

struct s_1415663b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1415663b0_40 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_1415663b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415663b0_1) == 40, "");

struct s_1415663b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1415663b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415663b0_32) == 48, "");

struct s_1415663b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415663b0_33) == 28, "");

struct s_1415663b0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[15];
            uint64_t f0x38_64; /* struct s_1415663b0_37 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415663b0_34) == 64, "");

struct s_1415663b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415663b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415663b0_35) == 136, "");

struct s_1415663b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_1415663b0_34 * */
    uint8_t _pad_0x1b8[208];
    uint64_t f0x288_64; /* struct s_1415663b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415663b0_36) == 656, "");

struct s_1415663b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415663b0_37) == 36, "");

struct s_1415663b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415663b0_38) == 64, "");

struct s_1415663b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415663b0_39) == 64, "");

struct s_1415663b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415663b0_40) == 56, "");

struct s_1415663b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1415663b0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415663b0_41) == 64, "");

struct s_1415663b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415663b0_42) == 36, "");

// 0x1415663b0 sub_1415663b0 (630 bytes)
// likely: the result (heuristic)
int32_t sub_1415663b0(struct class_1420296e8 *a1, struct s_1415663b0_1 *a2, void *a3)
{
    uint64_t r14; // = r14 at entry
    uint64_t v1, v2, v11, v13;
    uint32_t v3, v21;
    uint8_t v4;
    struct s_1415663b0_32 *v5;
    struct s_1415663b0_33 *v6;
    struct s_1415663b0_36 *v7, *v18;
    struct s_1415663b0_39 *v8;
    struct s_1415663b0_34 *v9, *v17, *v19;
    struct s_1415663b0_40 *v10;
    void *v12;
    struct s_1415663b0_41 *v14;
    struct s_1415663b0_42 *v15;
    bool v16;
    struct s_1415663b0_38 *v20;

    v1 = a1->f0x90_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = 0;
        v5 = *(ptr_u *)(a1->f0x88_64 + (v2 << 3));
        if ((uint8_t)(a2->f0x10_32 & 0x1f) != 10) {
            r14 = v4;
        } else {
            v6 = (struct s_1415663b0_33 *)a2->f0x20_64;
            v6->f0x18_32 = v6->f0x18_32 + 1;
            if (*(uint64_u *)VCALL(v5, 30)(v5) /* likely */ != (uint64_t)v6) {
                if ((uint8_t)sub_141644f70(a2) == 0) goto L_b32;
            }
            if ((a2->f0x0_32 & 3) > 1) {
                if ((uint8_t)sub_141644f70(a2) == 0) {
                    v7 = *(ptr_u *)(v5->f0x28_64 + 128);
                    v8 = (struct s_1415663b0_39 *)VCALL(v5, 31)(v5) /* likely */;
                    if (((uint8_t)(a2->f0x0_32 >> 3) & 1) != 0) {
                        v9 = (struct s_1415663b0_34 *)v7->f0x1b0_64;
                    } else {
                        v9 = (struct s_1415663b0_34 *)v7->f0x288_64;
                        if (v9 == NULL) {
                            v9 = (struct s_1415663b0_34 *)v7->f0x1b0_64;
                        }
                    }
                    if ((uint8_t)sub_141625370(a2, v7->f0x1b0_64) == 0) {
                        if (v9->f0x38_64 == v8->f0x38_64) {
                            v4 = ((v9->f0x28_8 ^ v8->f0x28_8) & 0xf) == 0;
                        }
                    } else {
                        v10 = (struct s_1415663b0_40 *)a2->f0x8_64;
                        v11 = v10->f0x30_64;
                        if (v11 != 0) {
                            v12 = (void *)v10->f0x28_64;
                            v13 = 0;
                            do {
                                v14 = *(ptr_u *)v12;
                                if ((uint32_t)((int64_t)(v14->f0x28_64 << 60) >> 60) != 0) goto continue_14156657d;
                                v15 = (struct s_1415663b0_42 *)v14->f0x38_64;
                                if (v15->f0x20_32 != 0) {
                                    v16 = (uint64_t)v15 == v8->f0x38_64;
                                } else {
                                    v16 = v9->f0x38_64 == v8->f0x38_64;
                                }
                                if (v16) {
                                    v4 = 1;
                                    break;
                                }
                            continue_14156657d:
                                v13 = v13 + 1;
                                v12 = v12 + 8;
                            } while (v13 < v11);
                        }
                    }
                } else {
                    v4 = 1;
                }
            } else if (a2->f0x8_64 != 0) {
                v17 = (struct s_1415663b0_34 *)sub_14028ee20(a2);
                v18 = *(ptr_u *)(v5->f0x28_64 + 128);
                v19 = (struct s_1415663b0_34 *)v18->f0x288_64;
                if (v19 == NULL) {
                    v19 = (struct s_1415663b0_34 *)v18->f0x1b0_64;
                }
                if ((uint32_t)((int64_t)(v17->f0x28_64 << 60) >> 60) != 0 || (((uint8_t)(a2->f0x0_32 >> 3) & 1) == 0 && *(uint32_u *)(v17->f0x38_64 + 32) == 0)) {
                    v17 = v19;
                }
                v20 = (struct s_1415663b0_38 *)VCALL(v5, 31)(v5) /* likely */;
                if (v17->f0x38_64 == v20->f0x38_64) {
                    v4 = 1;
                }
            } else {
                v4 = 1;
            }
        L_b32:
            v21 = v6->f0x18_32;
            v6->f0x18_32 = v21 - 1;
            if (v21 == 1) {
                sub_1413c5580(v6);
            }
            if (v4 == 0) {
                r14 = v4;
            } else {
                v3 = v3 + 1;
                if ((uint8_t)VCALL(a3, 1)(a3, v2) /* likely */ == 0) break;
                r14 = v4;
            }
        }
        v2 = v2 + 1;
        if (v2 >= v1) break;
    }
    return v3;
}
