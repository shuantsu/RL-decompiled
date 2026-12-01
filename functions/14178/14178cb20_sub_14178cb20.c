/* sub_14178cb20 @ 0x14178cb20
 * 444 bytes, 13 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178cb30 sub_14178d770
 *   0x14178cbc1 sub_14178f9e0
 *   0x14178cbf4 sub_14178f9e0
 *   0x14178cc16 sub_14178f9e0
 *   0x14178cc69 sub_141747170
 *   0x14178cc85 (indirect)
 *   0x14178cc98 sub_141747170
 *   0x14178ccb7 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14178cb20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14178cb20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14178cb20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178cb20_1) == 52, "");

struct s_14178cb20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[28];
    uint64_t f0x160_64; /* pointer */
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[44];
    uint8_t f0x1ac_8;
    uint8_t f0x1ad_8;
    uint8_t f0x1ae_8;
    uint8_t f0x1af_8;
    uint8_t f0x1b0_8;
    uint8_t f0x1b1_8;
    uint8_t f0x1b2_8;
    uint8_t f0x1b3_8;
    uint8_t f0x1b4_8;
    uint8_t f0x1b5_8;
    uint8_t f0x1b6_8;
    uint8_t f0x1b7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178cb20_0) == 440, "");

// 0x14178cb20 sub_14178cb20 (444 bytes)
// likely: the result (heuristic)
uint64_t sub_14178cb20(struct s_14178cb20_0 *a1, struct s_14178cb20_1 *a2)
{
    uint64_t v1, v2, v8;
    uint32_t v3, v4, v5;
    void *v6, *v7;

    sub_14178d770(a1);
    a1->f0x1ac_8 = a2->f0x28_8;
    a1->f0x1ad_8 = a2->f0x29_8;
    a1->f0x1ae_8 = a2->f0x2a_8;
    a1->f0x1af_8 = a2->f0x2b_8;
    a1->f0x1b0_8 = a2->f0x2c_8;
    a1->f0x1b1_8 = a2->f0x2d_8;
    a1->f0x1b2_8 = a2->f0x2e_8;
    a1->f0x1b3_8 = a2->f0x2f_8;
    a1->f0x1b4_8 = a2->f0x30_8;
    a1->f0x1b5_8 = a2->f0x31_8;
    a1->f0x1b6_8 = a2->f0x32_8;
    a1->f0x1b7_8 = a2->f0x33_8;
    v1 = sub_14178f9e0(a2->f0x0_32, a2->f0x10_64, (void *)a1 + 344, (void *)a1 + 316);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = sub_14178f9e0(a2->f0x8_32, a2->f0x18_64, (void *)a1 + 352, (void *)a1 + 320);
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v2 = sub_14178f9e0(a2->f0xc_32, a2->f0x20_64, (void *)a1 + 360, (void *)a1 + 324);
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    if (a1->f0x1ad_8 == 0) {
        if (a1->f0x160_64 != 0) {
            if (a1->f0x140_32 != 0) {
                v3 = 0;
                do {
                    v4 = v3 + 1;
                    *(uint32_u *)(a1->f0x160_64 + (uint64_t)v3 * 12 + 8) = 0;
                    v3 = v4;
                } while (v3 < a1->f0x140_32);
            }
        }
    }
    v5 = a2->f0x4_32;
    a1->f0x138_32 = v5;
    if (v5 == 0) {
        v2 = v5;
    } else {
        v6 = (void *)sub_141747170();
        v2 = VCALL(v6, 0)(v6, (uint64_t)a1->f0x138_32 * 48, 0) /* likely */;
        a1->f0x170_64 = v2;
        if (v2 != 0) {
            v7 = (void *)sub_141747170();
            v8 = VCALL(v7, 0)(v7, (uint64_t)(a1->f0x138_32 * 3) * 12, 0) /* likely */;
            a1->f0x178_64 = v8;
            return (v8 & 0xffffffffffffff00) | (uint8_t)(v8 != 0);
        }
    }
    return (v2 & 0xffffffffffffff00) | 0;
}
