/* sub_140fb7250 @ 0x140fb7250
 * 496 bytes, 34 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb7271 sub_140fb71a0
 *   0x140fb729e sub_140fa1b30
 *   0x140fb7345 sub_140fb1430
 *   0x140fb7359 sub_140fb4530
 *   0x140fb73f7 sub_140fa1ef0
 *   0x140fb7426 sub_140fa1ef0
 * structure: 19 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fb7250(i64 a0@rcx, i16 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb70f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140fb7250_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64; /* struct s_140fb7250_16 * */
            uint64_t f0x20_64; /* struct s_140fb7250_16 * */
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[6];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[128];
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7250_0) == 184, "");

struct s_140fb7250_16 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7250_16) == 4, "");

// 0x140fb7250 sub_140fb7250 (496 bytes)
// likely: the result (heuristic)
struct s_140fb7250_16 *sub_140fb7250(struct s_140fb7250_0 *a1, uint16_t a2, uint32_t a3)
{
    struct s_140fb7250_16 *v1, *v6, *v7, *v9, *v14, *v15, *v17;
    uint32_t v2, v3, v11;
    uint64_t v4, v5, v12, v13;
    bool v8, v10, v16, v18;
    uint32_t local_58;
    uint8_t local_38[16];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    v1 = (struct s_140fb7250_16 *)sub_140fb71a0(a1, &shadow_2);
    v2 = shadow_2;
    if (v1 == NULL) {
        for (;;) {
            if (v2 > a1->f0x30_32) {
                return NULL;
            }
            sub_140fa1b30(shadow_3);
            a1->f0xb4_32 = a1->f0xb4_32 + 1;
            v3 = (v2 + 3) & 0xfffffffc;
            for (;;) {
                v1 = (struct s_140fb7250_16 *)a1->f0x18_64;
                v4 = v3 + 4;
                v5 = a1->f0x10_64;
                if (v5 <= (uint64_t)v1) {
                    if (v4 >= a1->f0x28_64 - (uint64_t)v1) {
                        v6 = (struct s_140fb7250_16 *)a1->f0x20_64;
                        if (v4 >= v5 - (uint64_t)v6) {
                            v1 = NULL;
                            break;
                        }
                        v7 = (struct s_140fb7250_16 *)a1->f0x18_64;
                        v8 = v1 == v7;
                        a1->f0x18_64 = v8 ? v3 + (uint64_t)v6 : (uint64_t)v7;
                        if ((v8 ? (uint64_t)v1 : (uint64_t)v7) != (uint64_t)v1) continue;
                        if ((uint64_t)v1 + 4 <= a1->f0x28_64) {
                            v1->f0x2_16 = 63;
                            v1->f0x0_16 = a1->f0x28_16 - (uint16_t)(uint64_t)v1;
                        }
                        v1 = (struct s_140fb7250_16 *)a1->f0x20_64;
                        break;
                    }
                } else if (v4 >= v5 - (uint64_t)v1) {
                    v1 = NULL;
                    break;
                }
                v9 = (struct s_140fb7250_16 *)a1->f0x18_64;
                v10 = v1 == v9;
                a1->f0x18_64 = v10 ? v3 + (uint64_t)v1 : (uint64_t)v9;
                if ((v10 ? (uint64_t)v1 : (uint64_t)v9) == (uint64_t)v1) break;
            }
            if (v1 != NULL) {
                sub_140fa1ef0(shadow_3) /* likely */;
                v2 = v3;
                break;
            }
            a1->f0xb4_32 = a1->f0xb4_32 - 1;
            sub_140fb1430((void *)a1 + 180);
            local_58 = local_58;
            sub_140fb4530(a1, 1, local_38);
            a1->f0xb4_32 = a1->f0xb4_32 + 1;
            v11 = (v3 + 3) & 0xfffffffc;
            for (;;) {
                v1 = (struct s_140fb7250_16 *)a1->f0x18_64;
                v12 = v11 + 4;
                v13 = a1->f0x10_64;
                if (v13 <= (uint64_t)v1) {
                    if (v12 >= a1->f0x28_64 - (uint64_t)v1) {
                        v14 = (struct s_140fb7250_16 *)a1->f0x20_64;
                        if (v12 >= v13 - (uint64_t)v14) break;
                        v15 = (struct s_140fb7250_16 *)a1->f0x18_64;
                        v16 = v1 == v15;
                        a1->f0x18_64 = v16 ? v11 + (uint64_t)v14 : (uint64_t)v15;
                        if ((v16 ? (uint64_t)v1 : (uint64_t)v15) != (uint64_t)v1) continue;
                        if ((uint64_t)v1 + 4 <= a1->f0x28_64) {
                            v1->f0x2_16 = 63;
                            v1->f0x0_16 = a1->f0x28_16 - (uint16_t)(uint64_t)v1;
                        }
                        v1 = (struct s_140fb7250_16 *)a1->f0x20_64;
                        goto L_b26;
                    }
                } else if (v12 >= v13 - (uint64_t)v1) break;
                v17 = (struct s_140fb7250_16 *)a1->f0x18_64;
                v18 = v1 == v17;
                a1->f0x18_64 = v18 ? v11 + (uint64_t)v1 : (uint64_t)v17;
                if ((v18 ? (uint64_t)v1 : (uint64_t)v17) == (uint64_t)v1) goto L_b26;
            }
            v1 = NULL;
            a1->f0xb4_32 = a1->f0xb4_32 - 1;
            goto continue_b30;
        L_b26:
            if (v1 != NULL) goto continue_b30;
            a1->f0xb4_32 = a1->f0xb4_32 - 1;
        continue_b30:
            sub_140fa1ef0(shadow_3) /* likely */;
            if (v1 != NULL) {
                v2 = v11;
                break;
            }
            v2 = v11;
        }
    }
    v1->f0x2_16 = a2;
    v1->f0x0_16 = v2;
    return v1;
}
