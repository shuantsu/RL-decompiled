/* sub_14187c740 @ 0x14187c740
 * 774 bytes, 41 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187c763 sub_141874310
 *   0x14187c782 (indirect)
 *   0x14187c788 sub_141863170
 *   0x14187c812 sub_1417ea3d0
 *   0x14187c828 sub_141863780
 *   0x14187c83e sub_141863780
 *   0x14187c8f0 sub_1418f6dc0
 *   0x14187c917 sub_1418f72a0
 *   0x14187c92d sub_141863780
 *   0x14187c940 sub_141863780
 *   0x14187c953 sub_141863780
 *   0x14187c97a (indirect)
 *   0x14187c98b (indirect)
 *   0x14187c9a0 sub_141863780
 *   0x14187c9bf sub_14187d890
 *   0x14187c9d4 (indirect)
 *   0x14187c9da sub_141863170
 *   0x14187c9eb sub_14187cad0
 *   0x14187ca37 sub_1417eaf70
 * tail calls:
 *   sub_1417eaf70
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142080d28 slot 1, class_1420946e8 slot 1
 * vtable slots:
 *   slot 1 of 0x142080d28 vtable_142080d28 [code]
 *   slot 1 of 0x1420946e8 vtable_1420946e8 [code]
 * interface:
 *   signature: i8@rax sub_14187c740(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187c740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[46];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* struct s_14187c740_33 * */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187c740_0) == 125, "");

struct s_14187c740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_14187c740_35 * */
    uint8_t _pad_0x50[328];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[6];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[72];
    uint16_t f0x1ec_16;
    uint16_t f0x1ee_16;
    uint16_t f0x1f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187c740_32) == 498, "");

struct s_14187c740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14187c740_34 * */
    uint8_t _pad_0x50[328];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[6];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[72];
    uint16_t f0x1ec_16;
    uint16_t f0x1ee_16;
    uint16_t f0x1f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187c740_33) == 498, "");

struct s_14187c740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[154];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187c740_34) == 156, "");

struct s_14187c740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[154];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187c740_35) == 156, "");

struct s_1418f6dc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418f72a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14187c740 sub_14187c740 (774 bytes)
// likely: the result (heuristic)
int8_t sub_14187c740(struct s_14187c740_0 *a1)
{
    uint64_t rbx; // = rbx at entry
    uint32_t v1, v11;
    uint8_t v2, v15, v16;
    void *v3, *v12, *v13, *v14;
    bool v4;
    struct s_14187c740_32 *v5;
    struct s_14187c740_33 *v6;
    uint16_t v7, v8, v9, v10;
    uint64_t v17;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[32];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x50_32 & 0x2fc0;
    v2 = a1->f0x8_16;
    sub_141874310(a1);
    if (((uint8_t)(a1->f0x50_32 >> 18) & 1) == 0) {
        v3 = (void *)a1->f0x38_64;
        v4 = v3 == NULL;
        if (v4) {
            v5 = NULL;
        } else {
            v5 = v3 - 8;
        }
        v6 = (struct s_14187c740_33 *)a1->f0x40_64;
        local_58 = (uint64_t)v5;
        if (v6 != NULL) {
            v6 = (void *)v6 - 8;
        }
        a1->f0x7c_8 = a1->f0x7c_8 & 0xf7;
        local_50 = (uint64_t)v6;
        if (((v2 >> 6) & 1) != 0) {
            if (a1->f0x70_32 != 0) {
                sub_1417ea3d0(*(uint64_u *)(v4 ? 384 : (uint64_t)v3 + 376), shadow_0, *(uint16_u *)(v5->f0x48_64 + 154), (uint8_t)*(uint16_u *)(v6->f0x48_64 + 154));
                sub_141863780(a1->f0x70_32, 15);
                sub_141863780(a1->f0x70_32, 16);
                v5 = (struct s_14187c740_32 *)local_58;
                v6 = (struct s_14187c740_33 *)local_50;
            }
        }
        if (((v2 >> 2) & 1) != 0) {
            if (a1->f0x70_32 != 0) {
                v7 = v5->f0x1a2_16;
                if (v5->f0x198_32 == 7) {
                    v8 = v5->f0x1f0_16;
                    if (v8 != v5->f0x1ee_16) {
                        v7 = v5->f0x1ec_16 | v8;
                    }
                }
                v9 = v6->f0x1a2_16;
                if (v6->f0x198_32 == 7) {
                    v10 = v6->f0x1f0_16;
                    if (v10 != v6->f0x1ee_16) {
                        v9 = v6->f0x1ec_16 | v10;
                    }
                }
                v11 = ((uint32_t)v9 << 16) | v7;
                v12 = (void *)a1->f0x38_64;
                sub_1418f6dc0(*(uint64_u *)(v12 == NULL ? 384 : (uint64_t)v12 + 376), v11, shadow_0);
                v13 = (void *)a1->f0x38_64;
                sub_1418f72a0(*(uint64_u *)(v13 == NULL ? 384 : (uint64_t)v13 + 376), &local_58, v11, local_48);
                sub_141863780(a1->f0x70_32, 10);
                sub_141863780(a1->f0x70_32, 9);
                sub_141863780(a1->f0x70_32, 8);
                v5 = (struct s_14187c740_32 *)local_58;
                rbx = v11;
            }
        }
        if (v2 >> 7 != 0) {
            if (a1->f0x70_32 != 0) {
                VCALL(v5, 23)(v5) /* likely */;
                v14 = (void *)local_50;
                VCALL(v14, 23)(v14) /* likely */;
                sub_141863780(a1->f0x70_32, 11);
            }
        }
        if (v1 != (a1->f0x50_32 & 0x2fc0) || (a1->f0x7c_8 & 0x10) != 0) {
            if (a1->f0x70_32 == 0) {
                v15 = 0;
            } else {
                VCALL(a1, 5)(a1) /* likely */;
                sub_141863170(a1->f0x70_32);
                a1->f0x70_32 = 0;
                v15 = 1;
            }
            sub_14187cad0(a1);
            if (v15 != 0) {
                a1->f0x7c_8 = a1->f0x7c_8 | 8;
            }
            a1->f0x7c_8 = a1->f0x7c_8 & 0xef;
        } else {
            sub_14187d890(a1);
        }
    } else if (a1->f0x70_32 != 0) {
        VCALL(a1, 5)(a1) /* likely */;
        sub_141863170(a1->f0x70_32);
        a1->f0x70_32 = 0;
    }
    if (a1->f0x70_32 == 0 && (a1->f0x7c_8 & 1) != 0) {
        return sub_1417eaf70(a1);
    }
    v16 = a1->f0x7c_8 & 9;
    if (v16 != 9) {
        v17 = v16;
    } else {
        v17 = sub_1417eaf70(a1);
        a1->f0x7c_8 = a1->f0x7c_8 & 0xf7;
    }
    return v17;
}
