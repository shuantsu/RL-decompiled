/* sub_14101c400 @ 0x14101c400
 * 368 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101c437 sub_14101ec20
 *   0x14101c45b sub_140ff0850
 *   0x14101c47b sub_1410217a0
 *   0x14101c495 sub_140ff3160
 *   0x14101c4a7 sub_141020fa0
 *   0x14101c4d1 sub_1410217a0
 *   0x14101c502 sub_141021050
 *   0x14101c510 sub_141021b80
 *   0x14101c53e sub_1410217a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14101c400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101c400_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c400_1) == 18, "");

struct s_14101c400_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c400_2) == 16, "");

struct s_14101c400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c400_0) == 5, "");

struct s_14101c400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[11];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c400_32) == 20, "");

struct s_14101c400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101c400_33) == 10, "");

// 0x14101c400 sub_14101c400 (368 bytes)
// likely: the result (heuristic)
uint64_t sub_14101c400(struct s_14101c400_0 *a1, struct s_14101c400_1 *a2, struct s_14101c400_2 *a3)
{
    uint8_t v1, v6;
    void *v2, *v8, *v9, *v12, *v15;
    struct s_14101c400_32 *v3;
    uint64_t v4, v5, v13;
    uint16_t v7, v11, v14;
    struct s_14101c400_33 *v10;

    v1 = a3->f0x0_8;
    if (v1 != 255 || a3->f0x8_64 != 0) {
        v2 = (void *)a1 + 8;
        v3 = (struct s_14101c400_32 *)sub_14101ec20(v2, v1);
        if (v3 != NULL) {
            v4 = a3->f0x8_64;
            if (v4 == 0) {
                v5 = v3->f0x4_8 == 0 ? 0 : (uint64_t)v3 + 2;
                if (v5 == 0) {
                    v6 = 0;
                } else {
                    v7 = *(uint16_u *)v5;
                    v8 = (void *)(a2->f0x0_64 + (uint64_t)v7 * 40);
                    sub_1410217a0(v8);
                    *(uint16_u *)(v8 + 32) = a2->f0x10_16;
                    a2->f0x10_16 = v7;
                    v6 = v3->f0x4_8;
                    v3->f0x4_8 = 0;
                }
            } else {
                v9 = (void *)v3 + 8;
                v10 = (struct s_14101c400_33 *)sub_140ff0850(v9, v4);
                if (v10 == NULL) {
                    v6 = 0;
                } else {
                    v11 = v10->f0x8_16;
                    v12 = (void *)(a2->f0x0_64 + (uint64_t)v11 * 40);
                    sub_1410217a0(v12);
                    *(uint16_u *)(v12 + 32) = a2->f0x10_16;
                    a2->f0x10_16 = v11;
                    v6 = (uint8_t)sub_140ff3160(v9, a3->f0x8_64);
                    if (v3->f0x10_32 == 0) {
                        sub_141020fa0(v9);
                    }
                }
            }
            if (v3->f0x4_8 == 0 && v3->f0x10_32 == 0) {
                sub_141021050(v3);
                sub_141021b80(v2, a3->f0x0_8);
            }
            return v6;
        }
    }
    v13 = a1->f0x4_8 == 0 ? 0 : (uint64_t)a1 + 2;
    if (v13 == 0) {
        return v13;
    }
    v14 = *(uint16_u *)v13;
    v15 = (void *)(a2->f0x0_64 + (uint64_t)v14 * 40);
    sub_1410217a0(v15);
    *(uint16_u *)(v15 + 32) = a2->f0x10_16;
    a2->f0x10_16 = v14;
    v13 = a1->f0x4_8;
    a1->f0x4_8 = 0;
    return v13;
}
