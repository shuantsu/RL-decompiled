/* sub_140954170 @ 0x140954170
 * 532 bytes, 26 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409542cd memmove (import)
 * structure: 11 ifs, 1 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140954170(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140954170_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[254];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140954170_0) == 260, "");

struct s_140954170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140954170_32) == 16, "");

// 0x140954170 sub_140954170 (532 bytes)
// likely: the result (heuristic)
uint64_t sub_140954170(struct s_140954170_0 *a1)
{
    uint64_t r12; // = r12 at entry
    uint32_t v1, v2, v3, v5, v15, v16, v18, v24, v25, v28, v29, v30;
    uint64_t v4, v6, v7, v9, v13, v17, v19, v26;
    uint8_t v8, v11, v12, v20, v21, v22, v23;
    struct s_140954170_32 *v10;
    struct s_140954170_0 *v14;
    void *v27;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x100_32;
    shadow_1 = 0;
    if (v1 == 0) {
        return (uint64_t)ret_addr;
    }
    v2 = v1;
    v3 = 0;
    v4 = (uint64_t)ret_addr;
    do {
        if (v2 == 0) {
            v5 = v2;
            goto continue_b23;
        }
        v6 = ((uint64_t)v3 << 4) + (uint64_t)a1;
        shadow_3 = v6;
        v7 = 0;
        do {
            v8 = *(uint8_t *)v6;
            v5 = v2;
            v9 = (uint32_t)v7;
            v10 = (void *)a1 + (v9 << 4);
            shadow_2 = (uint64_t)v10;
            v11 = *(uint8_t *)v10;
            shadow_0 = v11;
            if (v11 != v8) {
                v4 = v11;
                goto continue_b22;
            }
            v12 = *(uint8_t *)(v6 + 1);
            if (*(uint8_t *)((void *)v10 + 1) != v12 || v3 == (uint32_t)v7) {
                v4 = v12;
                goto continue_b22;
            }
            if (v2 == 0) {
                v13 = 0;
            } else {
                v14 = a1;
                v15 = 0;
                do {
                    if (v14->f0x0_8 == v8) {
                        v9 = *(uint8_t *)((void *)a1 + ((uint64_t)(uint32_t)v9 << 4) + 1) < v14->f0x1_8 ? v15 : (uint32_t)v9;
                    }
                    v16 = v15 + 1;
                    v14 = (void *)v14 + 16;
                    v15 = v16;
                } while (v15 < v2);
                v10 = (struct s_140954170_32 *)shadow_2;
                v13 = v16;
            }
            v17 = ((uint64_t)(uint32_t)v9 << 4) + (uint64_t)a1;
            v18 = (uint32_t)*(uint8_t *)(v17 + 2) - 1;
            if (v18 > 11) {
                v19 = (r12 & 0xffffffffffffff00) | 0;
            } else {
                switch ((int64_t)(int32_t)v18) {
                case 0: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                    v19 = (r12 & 0xffffffffffffff00) | 4;
                    break;
                case 1:
                    v19 = (r12 & 0xffffffffffffff00) | 8;
                    break;
                case 2:
                    v19 = (r12 & 0xffffffffffffff00) | 12;
                    break;
                case 3:
                    v19 = (r12 & 0xffffffffffffff00) | 16;
                    break;
                default:
                    __unreachable();
                }
            }
            v20 = (uint8_t)v19 + *(uint8_t *)(v17 + 1);
            r12 = (v19 & 0xffffffffffffff00) | v20;
            v21 = v10->f0x2_8;
            v22 = v10->f0x3_8;
            v23 = v10->f0x4_8;
            v24 = v10->f0x8_32;
            v25 = v10->f0xc_32;
            memmove(shadow_2, (void *)a1 + ((uint64_t)(uint32_t)(v7 + 1) << 4), (uint64_t)(~(uint32_t)v7 + v2) << 4, v13) /* likely */;
            a1->f0x100_32 = a1->f0x100_32 - 1;
            v26 = a1->f0x100_32;
            v4 = v26 << 1;
            v6 = shadow_3;
            v3 = shadow_1;
            v27 = (void *)a1 + (v26 << 4);
            *(uint8_t *)v27 = shadow_0;
            *(uint8_t *)(v27 + 2) = v21;
            *(uint8_t *)(v27 + 1) = v20;
            *(uint8_t *)(v27 + 3) = v22;
            *(uint8_t *)(v27 + 4) = v23;
            *(uint32_u *)(v27 + 8) = v24;
            *(uint32_u *)(v27 + 12) = v25;
            v28 = a1->f0x100_32 + 1;
            a1->f0x100_32 = v28;
            if ((uint32_t)v7 == 0) {
                v5 = v28;
            } else {
                v7 = (uint32_t)v7 - 1;
                v5 = v28;
            }
        continue_b22:
            v29 = (uint32_t)v7 + 1;
            v2 = v5;
            v7 = v29;
        } while (v29 < v2);
    continue_b23:
        v30 = v3 + 1;
        shadow_1 = v30;
        v2 = v5;
        v3 = v30;
    } while (v3 < v2);
    return v4;
}
