/* sub_140e3b510 @ 0x140e3b510
 * 755 bytes, 33 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3b5ef sub_1402d4070
 *   0x140e3b659 sub_140e3b290
 *   0x140e3b680 sub_1402d7bd0
 *   0x140e3b6a1 sub_140324c10
 *   0x140e3b724 sub_1402d3fe0
 *   0x140e3b777 sub_1402d3fe0
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e3b510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3b510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b510_1) == 16, "");

struct s_140e3b510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b510_0) == 12, "");

// 0x140e3b510 sub_140e3b510 (755 bytes)
// likely: that there is no result (heuristic)
void sub_140e3b510(struct s_140e3b510_0 *a1, struct s_140e3b510_1 *a2)
{
    int32_t v1, v2, v4, v6, v10, v20, v21, v22, v23, v28, v29;
    uint64_t v3, v5, v7, v9, v11, v12, v16, v18, v24, v25, v26, v27;
    void *v8, *v13, *v15, *v19;
    uint8_t v14;
    uint32_t v17;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    v3 = 0;
    v4 = 1;
    v5 = 0;
    for (;;) {
        v6 = v2;
        v7 = a1->f0x0_64 + v3;
        v8 = (void *)(v7 + 184);
        if (*(uint8_t *)v8 == 255) goto continue_b30;
        if (v4 >= v2) goto continue_b30;
        v9 = v3 + 272;
        v10 = v4;
        do {
            v11 = a1->f0x0_64;
            v12 = v9 + v11;
            if (*(uint8_t *)(v12 + 184) != *(uint8_t *)v8) goto continue_b28;
            v13 = (void *)(v12 + 152);
            v14 = *(uint8_t *)v13;
            v15 = (void *)(v7 + 152);
            if (v14 == *(uint8_t *)v15 && *(uint8_t *)(v12 + 153) == *(uint8_t *)(v7 + 153)) {
                if (v14 == 2 || v14 == 3) {
                    if (*(uint64_u *)(v12 + 88) == 0 || *(uint64_u *)(v7 + 88) == 0) {
                        v16 = *(uint64_u *)(v12 + 96);
                        if (v16 == 0) {
                            v17 = *(uint64_u *)(v12 + 88) == *(uint64_u *)(v7 + 88);
                        } else {
                            v18 = *(uint64_u *)(v7 + 96);
                            if (v18 == 0) {
                                v17 = *(uint64_u *)(v12 + 88) == *(uint64_u *)(v7 + 88);
                            } else if (v16 != v18 || *(uint64_u *)(v12 + 104) != *(uint64_u *)(v7 + 104)) {
                                v17 = 0;
                            } else {
                                v17 = 1;
                            }
                        }
                    } else {
                        v17 = *(uint64_u *)(v12 + 88) == *(uint64_u *)(v7 + 88);
                    }
                } else if (v14 != 11) {
                    v17 = *(uint64_u *)(v12 + 88) == *(uint64_u *)(v7 + 88);
                } else {
                    v17 = (uint32_t)sub_1402d4070(v11 + 136 + v9, v7 + 136);
                }
                if (v17 != 0) goto continue_b28;
            }
            v19 = (void *)(v7 + 88);
            if ((uint32_t)sub_140e3b290(a2, v19, v11 + 88 + v9) != -1) goto continue_b28;
            v20 = a2->f0x8_32;
            v21 = a2->f0xc_32;
            v22 = v20 + 1;
            a2->f0x8_32 = v22;
            if (v22 > v21) {
                v23 = (uint32_t)sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 152);
                a2->f0xc_32 = v23;
                v24 = a2->f0x0_64;
                if (v24 != 0 || v23 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 * 152), 8) /* likely */;
                }
            }
            v25 = (int64_t)v20 * 152;
            v26 = v25 + a2->f0x0_64;
            *(uint128_u *)v26 = 0;
            *(uint128_u *)(v26 + 16) = 0;
            *(uint128_u *)(v26 + 32) = 0;
            *(uint128_u *)(v26 + 48) = 0;
            *(uint128_u *)(v26 + 64) = 0;
            *(uint128_u *)(v26 + 80) = 0;
            *(uint128_u *)(v26 + 96) = 0;
            *(uint128_u *)(v26 + 112) = 0;
            *(uint128_u *)(v26 + 128) = 0;
            *(uint64_u *)(v26 + 144) = 0;
            v27 = a2->f0x0_64 + v25;
            *(uint64_u *)v27 = *(uint64_u *)v19;
            *(uint128_u *)(v27 + 8) = *(uint128_u *)(v7 + 96);
            *(uint128_u *)(v27 + 24) = *(uint128_u *)(v7 + 112);
            *(uint64_u *)(v27 + 40) = *(uint64_u *)(v7 + 128);
            sub_1402d3fe0(v27 + 48, v7 + 136);
            *(uint8_t *)(v27 + 64) = *(uint8_t *)v15;
            *(uint8_t *)(v27 + 65) = *(uint8_t *)(v7 + 153);
            *(uint64_u *)(v27 + 72) = *(uint64_u *)(v12 + 88);
            *(uint128_u *)(v27 + 80) = *(uint128_u *)(v12 + 96);
            *(uint128_u *)(v27 + 96) = *(uint128_u *)(v12 + 112);
            *(uint64_u *)(v27 + 112) = *(uint64_u *)(v12 + 128);
            sub_1402d3fe0(v27 + 120, v11 + 136 + v9);
            *(uint8_t *)(v27 + 136) = *(uint8_t *)v13;
            *(uint8_t *)(v27 + 137) = *(uint8_t *)(v12 + 153);
            *(uint32_u *)(v27 + 144) = 0;
        continue_b28:
            v28 = a1->f0x8_32;
            v29 = v10 + 1;
            v9 = v9 + 272;
            v10 = v29;
        } while (v10 < v28);
        v3 = v5;
        v6 = v28;
    continue_b30:
        v3 = v3 + 272;
        if (v4 < v6) {
            v2 = v6;
            v4 = v4 + 1;
            v5 = v3;
        } else {
            break;
        }
    }
    return;
}
