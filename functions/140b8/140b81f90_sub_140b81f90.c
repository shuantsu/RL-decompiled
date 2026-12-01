/* sub_140b81f90 @ 0x140b81f90
 * 654 bytes, 35 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8212e sub_1403963c0
 *   0x140b8215a (indirect)
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d5cb80 u"Terrain: Fixing up visibility on patch %4d,%4d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140b81f90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x2c0_64, f0x2c8_32, f0x2f8_32, f0x330_32, f0x334_32 */

struct s_140b81f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b81f90_32) == 656, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b81f90 sub_140b81f90 (654 bytes)
// likely: that there is no result (heuristic)
void sub_140b81f90(struct class_141d5df70 *a1)
{
    uint64_t v1, v16, v25;
    int32_t v2, v4, v5, v6, v8, v9, v10, v12, v15, v17, v20, v22, v23, v27, v29, v30, v31, v32;
    struct s_140b81f90_32 *v3;
    uint32_t v7, v11, v13, v14, v18, v19, v21, v24, v28;
    uint8_t v26;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    if ((int32_t)a1->f0x2c8_32 < 1) {
        return;
    }
    shadow_3 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x2c0_64);
        local_58 = (uint64_t)v3;
        if (v3 == NULL) goto continue_b32;
        shadow_1 = 0;
        if ((int32_t)v3->f0x28c_32 < 1) goto continue_b32;
        v4 = 0;
        do {
            shadow_0 = 0;
            if ((int32_t)v3->f0x288_32 < 1) goto continue_b30;
            v5 = 0;
            do {
                v6 = a1->f0x2f8_32;
                v7 = a1->f0x330_32;
                v8 = v7 - 1;
                v9 = v6 * v5 + v3->f0x280_32;
                v10 = v6 * v4 + v3->f0x284_32;
                if (v9 > -1) {
                    v11 = v9 < v8 ? v9 : v8;
                } else {
                    v11 = 0;
                }
                if (v10 > -1) {
                    v12 = a1->f0x334_32 - 1;
                    v13 = v10 < v12 ? v10 : v12;
                } else {
                    v13 = 0;
                }
                v14 = ~(uint32_t)*(uint8_t *)((int32_t)(v7 * v13 + v11) + a1->f0x278_64) & 1;
                if (v6 < 1) goto continue_b29;
                v15 = v6;
                v16 = 0;
                do {
                    if (v15 < 1) {
                        v17 = v15;
                        goto continue_b27;
                    }
                    v18 = v9;
                    do {
                        v19 = a1->f0x330_32;
                        v20 = v19 - 1;
                        if ((int32_t)v18 > -1) {
                            v21 = (int32_t)v18 < v20 ? v18 : (uint32_t)v20;
                        } else {
                            v21 = 0;
                        }
                        v22 = v16 + (uint32_t)v10;
                        if (v22 > -1) {
                            v23 = a1->f0x334_32 - 1;
                            v24 = v22 < v23 ? v22 : v23;
                        } else {
                            v24 = 0;
                        }
                        v25 = (int32_t)(v19 * v24 + v21) + a1->f0x278_64;
                        if (v25 != 0 && (~(uint32_t)*(uint8_t *)v25 & 1) != v14) {
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Terrain: Fixing up visibility on patch %4d,%4d", v18, (uint32_t)v22) /* likely */;
                            v26 = *(uint8_t *)v25;
                            *(uint8_t *)v25 = v14 == 0 ? (uint32_t)(v26 | 1) : (uint32_t)(v26 & 0xfe);
                            a1->vt->vf58(a1, 1, 0) /* likely */;
                        }
                        v27 = a1->f0x2f8_32;
                        v28 = v18 + 1;
                        v18 = v28;
                    } while ((int32_t)(v18 - v9) < v27);
                    v17 = v27;
                continue_b27:
                    v29 = (uint32_t)v16 + 1;
                    v15 = v17;
                    v16 = (uint32_t)v29;
                } while (v29 < v15);
                v3 = (struct s_140b81f90_32 *)local_58;
                v4 = shadow_1;
            continue_b29:
                v30 = shadow_0 + 1;
                shadow_0 = v30;
                v5 = v30;
            } while (v5 < (int32_t)v3->f0x288_32);
        continue_b30:
            v31 = v4 + 1;
            shadow_1 = v31;
            v4 = v31;
        } while (v4 < (int32_t)v3->f0x28c_32);
        v2 = shadow_2;
        v1 = shadow_3;
    continue_b32:
        v32 = v2 + 1;
        v1 = v1 + 8;
        shadow_2 = v32;
        shadow_3 = v1;
        v2 = v32;
    } while (v2 < (int32_t)a1->f0x2c8_32);
    return;
}
