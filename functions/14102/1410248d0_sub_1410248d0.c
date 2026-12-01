/* sub_1410248d0 @ 0x1410248d0
 * 493 bytes, 31 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102492e sub_141024cb0
 *   0x141024989 sub_141024cb0
 *   0x1410249c9 sub_140fed660
 *   0x141024a02 sub_140fe9210
 *   0x141024a6b sub_140feea70
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i32@rax sub_1410248d0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410248d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410248d0_1) == 16, "");

struct s_1410248d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410248d0_0) == 76, "");

struct s_1410248d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410248d0_32) == 44, "");

struct s_140fe9210_0; /* likely: accessed elsewhere (types.h) */

// 0x1410248d0 sub_1410248d0 (493 bytes)
// likely: the result (heuristic)
int32_t sub_1410248d0(struct s_1410248d0_0 *a1, struct s_1410248d0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v10, v12, v13;
    uint64_t v3;
    void *v7;
    struct s_1410248d0_32 *v11;
    struct s_140fe9210_0 *v14;
    uint8_t local_48;
    uint8_t local_40;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        v3 = a2->f0x0_64;
        if (v3 == (uint64_t)v2 * 48 + v3) {
            v4 = 1;
            return v4;
        }
        v4 = 1;
        do {
            v5 = (uint32_t)sub_140feea70(*(uint64_u *)&g_142517c40, v3 + 8);
            if (v5 != 63) {
                if (v5 != 1) {
                    v4 = 2;
                    return v4;
                }
            } else {
                v4 = 63;
            }
            v3 = v3 + 48;
        } while (v3 != (uint64_t)a2->f0x8_32 * 48 + a2->f0x0_64);
    } else {
        v6 = a2->f0xc_32;
        if (v1 > v6) {
            if ((uint8_t)sub_141024cb0(a2, v1 - v6) == 0) {
                return 52;
            }
        }
        v7 = (void *)a1->f0x40_64;
        if ((uint64_t)v7 == (uint64_t)v7 + ((uint64_t)a1->f0x48_32 << 2)) {
            v4 = 1;
            return v4;
        }
        v8 = 0;
        v4 = 1;
        do {
            v9 = a2->f0x8_32;
            v10 = a2->f0xc_32;
            if (v9 >= v10) {
                if ((uint8_t)sub_141024cb0(a2, v10 == 0 ? 1 : (v10 >> 1) + v10) == 0) {
                    v11 = NULL;
                    goto L_b16;
                }
            }
            if (v9 >= a2->f0xc_32) {
                v11 = NULL;
            } else {
                v12 = a2->f0x8_32;
                a2->f0x8_32 = v12 + 1;
                v11 = (struct s_1410248d0_32 *)((uint64_t)v12 * 48 + a2->f0x0_64);
                if (v11 != NULL) {
                    v11->f0x8_64 = 0;
                    *(uint64_u *)((void *)v11 + 16) = 0;
                    v11->f0x18_64 = 0;
                    *(uint32_u *)((void *)v11 + 32) = 0;
                    sub_140fed660((void *)v11 + 8, 0, 0) /* likely */;
                }
            }
        L_b16:
            local_40 = 0;
            v11->f0x0_32 = v8;
            v13 = *(uint32_u *)v7;
            v11->f0x28_32 = v13;
            v14 = *(ptr_u *)&g_142517c40;
            local_48 = a3;
            sub_140fe9210(v14, v13, 3, (void *)v11 + 8);
            if (v11->f0x18_64 == 0) {
                v4 = v11->f0x8_64 != 0 ? 63 : v4;
            } else {
                v4 = 1;
            }
            v7 = v7 + 4;
            v8 = v8 + 1;
        } while ((uint64_t)v7 != a1->f0x40_64 + ((uint64_t)a1->f0x48_32 << 2));
    }
    return v4;
}
