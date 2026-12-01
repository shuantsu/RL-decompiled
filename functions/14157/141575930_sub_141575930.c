/* sub_141575930 @ 0x141575930
 * 498 bytes, 38 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157595f (indirect)
 *   0x14157596d sub_141644f70
 *   0x14157599f sub_14028ee20
 *   0x1415759f1 (indirect)
 *   0x141575a10 sub_141644f70
 *   0x141575a37 (indirect)
 *   0x141575a67 sub_141625370
 *   0x141575afe sub_1413c5580
 * structure: 19 ifs, 0 switches, 1 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141575930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141575930_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141575930_39 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_141575930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575930_1) == 40, "");

struct s_141575930_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141575930_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575930_0) == 48, "");

struct s_141575930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575930_32) == 28, "");

struct s_141575930_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[15];
            uint64_t f0x38_64; /* struct s_141575930_36 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575930_33) == 64, "");

struct s_141575930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141575930_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575930_34) == 136, "");

struct s_141575930_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141575930_33 * */
    uint8_t _pad_0x1b8[208];
    uint64_t f0x288_64; /* struct s_141575930_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575930_35) == 656, "");

struct s_141575930_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575930_36) == 36, "");

struct s_141575930_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575930_37) == 64, "");

struct s_141575930_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575930_38) == 64, "");

struct s_141575930_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575930_39) == 56, "");

struct s_141575930_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_141575930_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575930_40) == 64, "");

struct s_141575930_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575930_41) == 36, "");

// 0x141575930 sub_141575930 (498 bytes)
// likely: the result (heuristic)
int32_t sub_141575930(struct s_141575930_0 *a1, struct s_141575930_1 *a2)
{
    uint8_t v1;
    struct s_141575930_32 *v2;
    struct s_141575930_35 *v3, *v14;
    struct s_141575930_38 *v4;
    struct s_141575930_33 *v5, *v13, *v15;
    struct s_141575930_39 *v6;
    uint64_t v7, v9;
    void *v8;
    struct s_141575930_40 *v10;
    struct s_141575930_41 *v11;
    bool v12;
    struct s_141575930_37 *v16;
    uint32_t v17;

    v1 = 0;
    if ((uint8_t)(a2->f0x10_32 & 0x1f) != 10) {
        return 0;
    }
    v2 = (struct s_141575930_32 *)a2->f0x20_64;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    if (*(uint64_u *)VCALL(a1, 30)(a1) /* likely */ != (uint64_t)v2) {
        if ((uint8_t)sub_141644f70(a2) == 0) goto L_b32;
    }
    if ((a2->f0x0_32 & 3) > 1) {
        if ((uint8_t)sub_141644f70(a2) == 0) {
            v3 = *(ptr_u *)(a1->f0x28_64 + 128);
            v4 = (struct s_141575930_38 *)VCALL(a1, 31)(a1) /* likely */;
            if (((uint8_t)(a2->f0x0_32 >> 3) & 1) == 0) {
                v5 = (struct s_141575930_33 *)v3->f0x288_64;
                if (v5 != NULL) goto L_b19;
            }
            v5 = (struct s_141575930_33 *)v3->f0x1b0_64;
        L_b19:
            if ((uint8_t)sub_141625370(a2, v3->f0x1b0_64) == 0) {
                if (v5->f0x38_64 != v4->f0x38_64) goto L_b31;
                v1 = ((v5->f0x28_8 ^ v4->f0x28_8) & 0xf) == 0;
                goto L_b31;
            }
            v6 = (struct s_141575930_39 *)a2->f0x8_64;
            v7 = v6->f0x30_64;
            if (v7 == 0) goto L_b31;
            v8 = (void *)v6->f0x28_64;
            v9 = 0;
            for (;;) {
                v10 = *(ptr_u *)v8;
                if ((uint32_t)((int64_t)(v10->f0x28_64 << 60) >> 60) != 0) goto continue_141575ac1;
                v11 = (struct s_141575930_41 *)v10->f0x38_64;
                if (v11->f0x20_32 != 0) {
                    v12 = (uint64_t)v11 == v4->f0x38_64;
                } else {
                    v12 = v5->f0x38_64 == v4->f0x38_64;
                }
                if (v12) break;
            continue_141575ac1:
                v9 = v9 + 1;
                if (v9 >= v7) goto L_b31;
                v8 = v8 + 8;
            }
        }
        v1 = 1;
    } else if (a2->f0x8_64 != 0) {
        v13 = (struct s_141575930_33 *)sub_14028ee20(a2);
        v14 = *(ptr_u *)(a1->f0x28_64 + 128);
        v15 = (struct s_141575930_33 *)v14->f0x288_64;
        if (v15 == NULL) {
            v15 = (struct s_141575930_33 *)v14->f0x1b0_64;
        }
        if ((uint32_t)((int64_t)(v13->f0x28_64 << 60) >> 60) != 0 || (((uint8_t)(a2->f0x0_32 >> 3) & 1) == 0 && *(uint32_u *)(v13->f0x38_64 + 32) == 0)) {
            v13 = v15;
        }
        v16 = (struct s_141575930_37 *)VCALL(a1, 31)(a1) /* likely */;
        if (v13->f0x38_64 == v16->f0x38_64) {
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
L_b31:
L_b32:
    v17 = v2->f0x18_32;
    v2->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v2);
    }
    return v1;
}
