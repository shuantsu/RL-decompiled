/* sub_14101c570 @ 0x14101c570
 * 413 bytes, 23 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101c5ad sub_14101ecc0
 *   0x14101c5e6 sub_14101ec20
 *   0x14101c5fe sub_14101c400
 *   0x14101c617 sub_1410211c0
 *   0x14101c626 sub_141021b80
 *   0x14101c650 sub_1410217a0
 *   0x14101c686 sub_141021090
 *   0x14101c693 sub_141021bf0
 *   0x14101c6d0 sub_1410217a0
 * structure: 9 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14101c570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101c570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c570_1) == 18, "");

struct s_14101c570_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c570_2) == 32, "");

struct s_14101c570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c570_0) == 7, "");

struct s_14101c570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[9];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c570_32) == 20, "");

struct s_14101c570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[11];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c570_33) == 20, "");

// 0x14101c570 sub_14101c570 (413 bytes)
// likely: the result (heuristic)
uint64_t sub_14101c570(struct s_14101c570_0 *a1, struct s_14101c570_1 *a2, struct s_14101c570_2 *a3)
{
    uint32_t v1;
    void *v2, *v5, *v10, *v11, *v13;
    struct s_14101c570_32 *v3;
    uint8_t v4, v7;
    struct s_14101c570_33 *v6;
    uint64_t v8, v14;
    uint16_t v9, v12;

    v1 = a3->f0x0_32;
    if (v1 == 0) {
        if (a3->f0x8_8 == 255 && a3->f0x10_8 == 255 && a3->f0x18_64 == 0) goto L_b19;
    }
    v2 = (void *)a1 + 8;
    v3 = (struct s_14101c570_32 *)sub_14101ecc0(v2, v1);
    if (v3 != NULL) {
        v4 = a3->f0x8_8;
        if (v4 != 255 || a3->f0x10_8 != v4 || a3->f0x18_64 != 0) {
            v5 = (void *)v3 + 8;
            v6 = (struct s_14101c570_33 *)sub_14101ec20(v5, v4);
            if (v6 != NULL) {
                v7 = (uint8_t)sub_14101c400(v6, a2, (void *)a3 + 16);
                if (v6->f0x4_8 != 0 || v6->f0x10_32 != 0) goto L_b15;
                sub_1410211c0(v6);
                sub_141021b80(v5, a3->f0x8_8);
                goto L_b15;
            }
        }
        v8 = v3->f0x6_8 == 0 ? 0 : (uint64_t)v3 + 4;
        if (v8 == 0) {
            v7 = 0;
        } else {
            v9 = *(uint16_u *)v8;
            v10 = (void *)(a2->f0x0_64 + (uint64_t)v9 * 40);
            sub_1410217a0(v10);
            *(uint16_u *)(v10 + 32) = a2->f0x10_16;
            a2->f0x10_16 = v9;
            v7 = v3->f0x6_8;
            v3->f0x6_8 = 0;
        }
    L_b15:
        if (v3->f0x6_8 == 0 && v3->f0x10_32 == 0) {
            sub_141021090(v3);
            sub_141021bf0(v2, a3->f0x0_32);
        }
        return v7;
    }
L_b19:
    v11 = (void *)(a1->f0x6_8 == 0 ? 0 : (uint64_t)a1 + 4);
    if (v11 == NULL) {
        return (uint64_t)v11;
    }
    v12 = *(uint16_u *)v11;
    v13 = (void *)(a2->f0x0_64 + (uint64_t)v12 * 40);
    sub_1410217a0(v13);
    *(uint16_u *)(v13 + 32) = a2->f0x10_16;
    a2->f0x10_16 = v12;
    v14 = a1->f0x6_8;
    a1->f0x6_8 = 0;
    return v14;
}
