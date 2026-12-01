/* sub_14101c710 @ 0x14101c710
 * 402 bytes, 27 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101c761 sub_14101ed60
 *   0x14101c79e sub_14101ecc0
 *   0x14101c7b5 sub_14101c570
 *   0x14101c7cc sub_1410214b0
 *   0x14101c7d9 sub_141021bf0
 *   0x14101c803 sub_1410217a0
 *   0x14101c834 sub_141021270
 *   0x14101c840 sub_141021c60
 *   0x14101c86e sub_1410217a0
 * structure: 11 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14101c710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101c710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c710_1) == 18, "");

struct s_14101c710_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c710_2) == 48, "");

struct s_14101c710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c710_0) == 5, "");

struct s_14101c710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[13];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c710_32) == 28, "");

struct s_14101c710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[9];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c710_33) == 20, "");

// 0x14101c710 sub_14101c710 (402 bytes)
// likely: the result (heuristic)
uint64_t sub_14101c710(struct s_14101c710_0 *a1, struct s_14101c710_1 *a2, struct s_14101c710_2 *a3)
{
    uint64_t v1, v8, v11;
    void *v2, *v5, *v10, *v13;
    struct s_14101c710_32 *v3;
    uint32_t v4;
    struct s_14101c710_33 *v6;
    uint8_t v7;
    uint16_t v9, v12;

    v1 = a3->f0x0_64;
    if (v1 == 0) {
        if (a3->f0x8_32 == (uint32_t)v1 && a3->f0x10_32 == (uint32_t)v1) {
            if (a3->f0x18_8 == 255 && a3->f0x20_8 == 255 && a3->f0x28_64 == v1) goto L_b23;
        }
    }
    v2 = (void *)a1 + 8;
    v3 = (struct s_14101c710_32 *)sub_14101ed60(v2, v1);
    if (v3 != NULL) {
        v4 = a3->f0x8_32;
        if (v4 == 0 && a3->f0x10_32 == v4) {
            if (a3->f0x18_8 == 255 && a3->f0x20_8 == 255 && a3->f0x28_64 == 0) goto L_14101c7e2;
        }
        v5 = (void *)v3 + 16;
        v6 = (struct s_14101c710_33 *)sub_14101ecc0(v5, v4);
        if (v6 != NULL) {
            v7 = (uint8_t)sub_14101c570(v6, a2, (void *)a3 + 16);
            if (v6->f0x6_8 != 0 || v6->f0x10_32 != 0) goto L_b19;
            sub_1410214b0(v6);
            sub_141021bf0(v5, a3->f0x8_32);
            goto L_b19;
        }
    L_14101c7e2:
        v8 = v3->f0xa_8 == 0 ? 0 : (uint64_t)v3 + 8;
        if (v8 == 0) {
            v7 = 0;
        } else {
            v9 = *(uint16_u *)v8;
            v10 = (void *)(a2->f0x0_64 + (uint64_t)v9 * 40);
            sub_1410217a0(v10);
            *(uint16_u *)(v10 + 32) = a2->f0x10_16;
            a2->f0x10_16 = v9;
            v7 = v3->f0xa_8;
            v3->f0xa_8 = 0;
        }
    L_b19:
        if (v3->f0xa_8 == 0 && v3->f0x18_32 == 0) {
            sub_141021270(v3);
            sub_141021c60(v2, a3->f0x0_64);
        }
        return v7;
    }
L_b23:
    v11 = a1->f0x4_8 == 0 ? 0 : (uint64_t)a1 + 2;
    if (v11 == 0) {
        return v11;
    }
    v12 = *(uint16_u *)v11;
    v13 = (void *)(a2->f0x0_64 + (uint64_t)v12 * 40);
    sub_1410217a0(v13);
    *(uint16_u *)(v13 + 32) = a2->f0x10_16;
    a2->f0x10_16 = v12;
    v11 = a1->f0x4_8;
    a1->f0x4_8 = 0;
    return v11;
}
