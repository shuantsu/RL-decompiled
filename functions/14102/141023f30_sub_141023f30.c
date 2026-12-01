/* sub_141023f30 @ 0x141023f30
 * 436 bytes, 30 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141023f67 sub_14100ac00
 *   0x141023fc8 sub_140faf500
 *   0x141024057 sub_141024ef0
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i8@rax sub_141023f30(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141023f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141023f30_32 * */
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023f30_0) == 128, "");

struct s_141023f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023f30_32) == 92, "");

struct s_141023f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023f30_33) == 13, "");

struct s_141023f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023f30_34) == 8, "");

// 0x141023f30 sub_141023f30 (436 bytes)
// likely: the result (heuristic)
int8_t sub_141023f30(struct s_141023f30_0 *a1, uint16_t a2, void *a3)
{
    struct s_141023f30_32 *v1, *v2;
    uint64_t v3, v16;
    void *v4, *v11;
    uint8_t v5, v8;
    struct s_141023f30_33 *v6, *v9;
    uint32_t v7, v12, v14, v15;
    uint128_t v10;
    struct s_141023f30_34 *v13;
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141023f30_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_14100ac00((void *)v1 + 80, &shadow_0, a2);
    v2 = (struct s_141023f30_32 *)a1->f0x58_64;
    v3 = v2->f0x50_64 + ((uint64_t)v2->f0x58_32 << 3);
    v4 = (void *)shadow_0;
    if ((uint64_t)v4 == v3) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v4;
        v7 = a2;
        if (v6->f0x8_32 != v7) {
            v5 = 0;
        } else {
            v8 = v6->f0xc_8;
            do {
                v9 = *(ptr_u *)v4;
                if (v9->f0x8_32 != v7) break;
                sub_140faf500(*(uint64_u *)&g_pGameSyncMgr, v9, (void *)a1 + 16, /*out xmm0*/ &v10);
                if (v8 == 1) {
                    *(uint32_u *)a3 = v10;
                } else if (v8 == 2) {
                    *(float_u *)a3 = as_f32((uint32_t)v10) + *(float_u *)a3;
                } else if (v8 == 3) {
                    *(float_u *)a3 = as_f32((uint32_t)v10) * *(float_u *)a3;
                } else if (v8 == 4) {
                    *(float_u *)a3 = as_f32((uint32_t)v10) + *(float_u *)a3;
                } else if (v8 == 5) {
                    *(float_u *)a3 = f32_max_x86(*(float_u *)a3, as_f32((uint32_t)v10));
                }
                if (((v8 - 3) & 0xfd) != 0) {
                    v11 = (void *)shadow_0;
                } else {
                    v11 = (void *)shadow_0;
                    v12 = a1->f0x78_32;
                    *(uint32_u *)&local_38[4] = v10;
                    *(uint16_u *)&local_38[8] = a2;
                    v13 = *(ptr_u *)v11;
                    *(uint32_u *)&local_38[12] = 1;
                    v14 = a1->f0x7c_32;
                    *(uint32_u *)local_38 = v13->f0x4_32;
                    if (v12 >= v14) {
                        if ((uint8_t)sub_141024ef0((void *)a1 + 112, v14 == 0 ? 1 : (v14 >> 1) + v14) == 0) {
                            v11 = (void *)shadow_0;
                            goto continue_b22;
                        }
                        v11 = (void *)shadow_0;
                    }
                    if (v12 >= a1->f0x7c_32) goto continue_b22;
                    v15 = a1->f0x78_32;
                    a1->f0x78_32 = v15 + 1;
                    v16 = ((uint64_t)v15 << 4) + a1->f0x70_64;
                    if (v16 == 0) goto continue_b22;
                    *(uint128_u *)v16 = *(uint128_u *)local_38;
                    v11 = (void *)shadow_0;
                }
            continue_b22:
                v4 = v11 + 8;
                shadow_0 = (uint64_t)v4;
            } while ((uint64_t)v4 != v3);
            v5 = v8;
        }
    }
    return v5;
}
