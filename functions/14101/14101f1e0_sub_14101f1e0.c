/* sub_14101f1e0 @ 0x14101f1e0
 * 361 bytes, 21 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101f226 sub_14101ec20
 *   0x14101f247 sub_14101ec20
 *   0x14101f272 sub_14101ec20
 *   0x14101f290 sub_14101ec20
 *   0x14101f2aa sub_140ff0850
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14101f1e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101f1e0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f1e0_1) == 24, "");

struct s_14101f1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f1e0_0) == 7, "");

struct s_14101f1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f1e0_32) == 5, "");

struct s_14101f1e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101f1e0_33) == 5, "");

// 0x14101f1e0 sub_14101f1e0 (361 bytes)
// likely: the result (heuristic)
uint64_t sub_14101f1e0(struct s_14101f1e0_0 *a1, struct s_14101f1e0_1 *a2)
{
    uint8_t v1, v4;
    void *v2, *v5;
    struct s_14101f1e0_32 *v3;
    struct s_14101f1e0_33 *v6;
    uint64_t v7, v8, v9;
    uint8_t local_48[16];

    v1 = a2->f0x0_8;
    if (v1 != 255 || a2->f0x8_8 != v1 || a2->f0x10_64 != 0) {
        v2 = (void *)a1 + 8;
        v3 = (struct s_14101f1e0_32 *)sub_14101ec20(v2, v1);
        if (v3 == NULL) {
            if (v1 == 255) goto L_14101f2f8;
            a2->f0x0_8 = 255;
            v3 = (struct s_14101f1e0_32 *)sub_14101ec20(v2, 255);
        }
        if (v3 != NULL) {
            v4 = a2->f0x8_8;
            if (v4 != 255 || a2->f0x10_64 != 0) {
                v5 = (void *)v3 + 8;
                v6 = (struct s_14101f1e0_33 *)sub_14101ec20(v5, v4);
                if (v6 == NULL) {
                    if (v4 == 255) goto L_14101f2d3;
                    a2->f0x8_8 = 255;
                    v6 = (struct s_14101f1e0_33 *)sub_14101ec20(v5, 255);
                }
                if (v6 != NULL) {
                    v7 = a2->f0x10_64;
                    if (v7 == 0) {
                        a2->f0x10_64 = 0;
                        v8 = v6->f0x4_8 == 0 ? 0 : (uint64_t)v6 + 2;
                    } else {
                        v9 = sub_140ff0850((void *)v6 + 8, v7);
                        if (v9 == 0) {
                            a2->f0x10_64 = 0;
                            v8 = v6->f0x4_8 == 0 ? 0 : (uint64_t)v6 + 2;
                        } else {
                            v8 = v9 + 8;
                        }
                    }
                    if (v8 != 0) {
                        return v8;
                    }
                }
            }
        L_14101f2d3:
            *(uint8_t *)local_48 = 255;
            *(uint64_u *)&local_48[8] = 0;
            *(uint128_u *)&a2->f0x8_8 = *(uint128_u *)local_48;
            v8 = v3->f0x4_8 == 0 ? 0 : (uint64_t)v3 + 2;
            if (v8 != 0) {
                return v8;
            }
        }
    }
L_14101f2f8:
    *(uint8_t *)local_48 = 255;
    *(uint8_t *)&local_48[8] = 255;
    *(uint128_u *)a2 = *(uint128_u *)local_48;
    a2->f0x10_64 = 0;
    return a1->f0x6_8 == 0 ? 0 : (uint64_t)a1 + 4;
}
