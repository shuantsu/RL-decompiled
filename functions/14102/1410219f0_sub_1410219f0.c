/* sub_1410219f0 @ 0x1410219f0
 * 399 bytes, 30 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141021a2e sub_14101ecc0
 *   0x141021a77 sub_14101ecc0
 *   0x141021aab sub_14101ec20
 *   0x141021ac0 sub_1410218c0
 *   0x141021ada sub_1410211c0
 *   0x141021ae9 sub_141021b80
 *   0x141021b0d sub_141021090
 *   0x141021b1b sub_141021bf0
 *   0x141021b44 sub_1410214b0
 *   0x141021b51 sub_141021bf0
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1410219f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410219f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410219f0_1) == 40, "");

struct s_1410219f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410219f0_0) == 11, "");

struct s_1410219f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[9];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410219f0_32) == 20, "");

struct s_1410219f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[9];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410219f0_33) == 20, "");

struct s_1410219f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[11];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410219f0_34) == 20, "");

// 0x1410219f0 sub_1410219f0 (399 bytes)
// likely: the result (heuristic)
int8_t sub_1410219f0(struct s_1410219f0_0 *a1, struct s_1410219f0_1 *a2)
{
    uint32_t v1, v5;
    uint8_t v2, v6, v9;
    void *v3, *v7, *v10;
    struct s_1410219f0_32 *v4;
    struct s_1410219f0_33 *v8;
    struct s_1410219f0_34 *v11;

    v1 = a2->f0x0_32;
    if (v1 == 0 && a2->f0x8_32 == v1) {
        if (a2->f0x10_8 == 255 && a2->f0x18_8 == 255 && a2->f0x20_64 == 0) {
            v2 = a1->f0xa_8;
            a1->f0xa_8 = 0;
            return v2;
        }
    }
    v3 = (void *)a1 + 16;
    v4 = (struct s_1410219f0_32 *)sub_14101ecc0(v3, v1);
    if (v4 == NULL) {
        v2 = a1->f0xa_8;
        a1->f0xa_8 = 0;
        return v2;
    }
    v5 = a2->f0x8_32;
    if (v5 == 0) {
        if (a2->f0x10_8 == 255 && a2->f0x18_8 == 255 && a2->f0x20_64 == 0) {
            v6 = v4->f0x6_8;
            v4->f0x6_8 = 0;
            goto L_b23;
        }
    }
    v7 = (void *)v4 + 8;
    v8 = (struct s_1410219f0_33 *)sub_14101ecc0(v7, v5);
    if (v8 == NULL) {
        v6 = v4->f0x6_8;
        v4->f0x6_8 = 0;
    } else {
        v9 = a2->f0x10_8;
        if (v9 != 255 || a2->f0x18_8 != v9 || a2->f0x20_64 != 0) {
            v10 = (void *)v8 + 8;
            v11 = (struct s_1410219f0_34 *)sub_14101ec20(v10, v9);
            if (v11 == NULL) {
                v6 = v8->f0x6_8;
                v8->f0x6_8 = 0;
            } else {
                v6 = (uint8_t)sub_1410218c0(v11, (void *)a2 + 24);
                if (v11->f0x4_8 == 0 && v11->f0x10_32 == 0) {
                    sub_1410211c0(v11);
                    sub_141021b80(v10, a2->f0x10_8);
                }
            }
        } else {
            v6 = v8->f0x6_8;
            v8->f0x6_8 = 0;
        }
        if (v8->f0x6_8 == 0 && v8->f0x10_32 == 0) {
            sub_141021090(v8);
            sub_141021bf0(v7, a2->f0x8_32);
        }
    }
L_b23:
    if (v4->f0x6_8 == 0 && v4->f0x10_32 == 0) {
        sub_1410214b0(v4);
        sub_141021bf0(v3, a2->f0x0_32);
    }
    return v6;
}
