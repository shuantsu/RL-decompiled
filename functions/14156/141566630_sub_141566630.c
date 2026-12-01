/* sub_141566630 @ 0x141566630
 * 581 bytes, 31 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415666b3 (indirect)
 *   0x1415666f1 (indirect)
 *   0x1415666ff sub_141644f70
 *   0x141566717 sub_141573d50
 *   0x14156672c (indirect)
 *   0x14156673a sub_14028ee20
 *   0x141566748 (indirect)
 *   0x14156676f (indirect)
 *   0x14156679f (indirect)
 *   0x14156682c sub_1413c5580
 *   0x14156685e (indirect)
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141566630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141566630_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141566630_36 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_141566630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566630_1) == 40, "");

struct s_141566630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566630_0) == 104, "");

struct s_141566630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566630_32) == 28, "");

struct s_141566630_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566630_33) == 152, "");

struct s_141566630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566630_34) == 64, "");

struct s_141566630_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566630_35) == 64, "");

struct s_141566630_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566630_36) == 56, "");

struct s_141566630_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566630_37) == 64, "");

struct s_141566630_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141566630_38) == 64, "");

// 0x141566630 sub_141566630 (581 bytes)
// likely: the result (heuristic)
int32_t sub_141566630(struct s_141566630_0 *a1, struct s_141566630_1 *a2, void *a3)
{
    struct s_141566630_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v11, v12;
    uint32_t v3, v17;
    struct s_141566630_33 *v6;
    void *v9;
    struct s_141566630_36 *v10;
    struct s_141566630_37 *v13;
    struct s_141566630_38 *v14;
    struct s_141566630_34 *v15;
    struct s_141566630_35 *v16;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    if ((uint8_t)(a2->f0x10_32 & 0x1f) != 10) {
        return 0;
    }
    v1 = (struct s_141566630_32 *)a2->f0x20_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = a1->f0x60_64;
    local_58 = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x58_64 + (v4 << 3));
            local_60 = (uint64_t)v6;
            if ((uint32_t)VCALL(v6, 26)(v6) /* likely */ != 1) goto continue_b23;
            v7 = v6->f0x90_64;
            local_68 = v7;
            if (v7 == 0) goto continue_b23;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6->f0x88_64 + (v8 << 3));
                if (*(uint64_u *)VCALL(v9, 30)(v9) /* likely */ != (uint64_t)v1) {
                    if ((uint8_t)sub_141644f70(a2) == 0) goto continue_b22;
                }
                if (((uint8_t)a2->f0x0_32 & 3) > 1) {
                    v10 = (struct s_141566630_36 *)a2->f0x8_64;
                    v11 = v10->f0x30_64;
                    if (v11 != 0) {
                        v12 = 0;
                        do {
                            v13 = *(ptr_u *)(v10->f0x28_64 + (v12 << 3));
                            v14 = (struct s_141566630_38 *)VCALL(v9, 31)(v9) /* likely */;
                            if (v13->f0x38_64 == v14->f0x38_64 && ((v14->f0x28_8 ^ v13->f0x28_8) & 0xf) == 0) {
                                VCALL(a3, 1)(a3, v5, v8) /* likely */;
                                v4 = v5;
                                v3 = v3 + 1;
                                goto L_b21;
                            }
                            v12 = v12 + 1;
                        } while (v12 < v11);
                    }
                    v4 = v5;
                } else {
                    if ((uint8_t)sub_141573d50(a2) != 0) {
                        VCALL(a3, 1)(a3, v4, v8) /* likely */;
                        v3 = v3 + 1;
                        goto continue_b22;
                    }
                    v15 = (struct s_141566630_34 *)sub_14028ee20(a2);
                    v16 = (struct s_141566630_35 *)VCALL(v9, 31)(v9) /* likely */;
                    if (v15->f0x38_64 == v16->f0x38_64 && ((v16->f0x28_8 ^ v15->f0x28_8) & 0xf) == 0) {
                        VCALL(a3, 1)(a3, v4, v8) /* likely */;
                        v3 = v3 + 1;
                    }
                }
            L_b21:
            continue_b22:
                v8 = v8 + 1;
            } while (v8 < v7);
        continue_b23:
            v4 = v4 + 1;
            v5 = v4;
        } while (v5 < v2);
    }
    v17 = v1->f0x18_32;
    v1->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v1);
    }
    return v3;
}
