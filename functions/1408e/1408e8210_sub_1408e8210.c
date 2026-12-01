/* sub_1408e8210 @ 0x1408e8210
 * 496 bytes, 22 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e8251 sub_1402d7bd0
 *   0x1408e826c sub_140324c10
 *   0x1408e83a6 sub_1408f7f40
 *   0x1408e83b4 sub_1408ef470
 *   0x1408e83c0 (indirect)
 *   0x1408e83ce (indirect)
 *   0x1408e83db (indirect)
 *   0x1408e83e9 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408e8210(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408e7490_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_1408e8210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct s_1408e8210_32 * */
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e8210_0) == 100, "");

struct s_1408e8210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e8210_32) == 28, "");

// 0x1408e8210 sub_1408e8210 (496 bytes)
// likely: that there is no result (heuristic)
void sub_1408e8210(struct s_1408e8210_0 *a1)
{
    struct s_1408e8210_32 *v1, *v20, *v21, *v22;
    int32_t v2, v7, v19;
    void *v3, *v6, *v10, *v17;
    uint64_t v4, v5, v8, v9;
    uint16_t v11, v13, v14, v16;
    uint32_t v12, v15, v18;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1->f0x34_32 != 0) {
        return;
    }
    local_38 = 0;
    local_2c = 0;
    v1 = (struct s_1408e8210_32 *)a1->f0x48_64;
    v2 = v1->f0x18_32;
    local_30 = v2;
    if (v2 < 1) {
        v3 = NULL;
    } else {
        v4 = sub_1402d7bd0((uint32_t)v2, 0, 36);
        local_2c = v4;
        if ((int32_t)v4 < 1) {
            v3 = NULL;
        } else {
            v3 = (void *)sub_140324c10(0, (uint32_t)(v4 * 9) << 2, 8) /* likely */;
            local_38 = (uint64_t)v3;
        }
    }
    if ((int32_t)v1->f0x18_32 >= 1) {
        v5 = 0;
        v6 = v3;
        v7 = 0;
        do {
            v8 = v1->f0x10_64 + v5;
            *(uint128_u *)v6 = *(uint128_u *)v8;
            *(uint64_u *)(v6 + 16) = *(uint64_u *)(v8 + 16);
            *(uint32_u *)(v6 + 24) = *(uint32_u *)(v8 + 24);
            if (a1->f0x60_32 == 0) goto continue_b18;
            v9 = 0;
            do {
                v10 = (void *)(v8 + (v9 << 2));
                v11 = *(uint16_u *)(v10 + 30);
                v12 = ((uint32_t)v11 & 0xffff8000) << 16;
                v13 = v11 & 0x7c00;
                if (v13 != 0) {
                    if (v13 != 0x7c00) {
                        shadow_1 = (((((uint32_t)v11 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v11 & 0x3ff) << 13) | v12;
                    } else {
                        shadow_1 = v12 | 0x477fe000;
                    }
                } else {
                    shadow_1 = v12;
                }
                v14 = *(uint16_u *)(v10 + 28);
                v15 = ((uint32_t)v14 & 0xffff8000) << 16;
                v16 = v14 & 0x7c00;
                if (v16 != 0) {
                    if (v16 != 0x7c00) {
                        shadow_0 = (((((uint32_t)v14 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v14 & 0x3ff) << 13) | v15;
                    } else {
                        shadow_0 = v15 | 0x477fe000;
                    }
                } else {
                    shadow_0 = v15;
                }
                v17 = v6 + (v9 << 3);
                *(uint32_u *)(v17 + 28) = shadow_0;
                *(uint32_u *)(v17 + 32) = shadow_1;
                v18 = (uint32_t)v9 + 1;
                v9 = v18;
            } while (v18 < a1->f0x60_32);
        continue_b18:
            v19 = v7 + 1;
            v5 = v5 + 32;
            v6 = v6 + 36;
            v7 = v19;
        } while (v7 < (int32_t)v1->f0x18_32);
    }
    a1->f0x34_32 = 1;
    sub_1408f7f40(a1);
    sub_1408ef470(a1->f0x48_64, &local_38);
    v20 = (struct s_1408e8210_32 *)a1->f0x48_64;
    a1->f0x50_64 = VCALL(v20, 3)(v20) /* likely */;
    v21 = (struct s_1408e8210_32 *)a1->f0x48_64;
    a1->f0x58_32 = (uint32_t)VCALL(v21, 2)(v21) /* likely */;
    v22 = (struct s_1408e8210_32 *)a1->f0x48_64;
    a1->f0x5c_32 = (uint32_t)VCALL(v22, 4)(v22) /* likely */;
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
