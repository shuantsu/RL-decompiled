/* sub_14100a5b0 @ 0x14100a5b0
 * 379 bytes, 23 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100a5dd sub_14100ad30
 *   0x14100a6d4 sub_140ff69b0
 *   0x14100a6de sub_14100af70
 *   0x14100a6f4 sub_14100b090
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14100a5b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_14100a5b0_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a5b0_3) == 20, "");

struct s_14100ad30_0; /* likely: accessed elsewhere (types.h) */

struct s_14100a5b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a5b0_32) == 37, "");

// 0x14100a5b0 sub_14100a5b0 (379 bytes)
// likely: the result (heuristic)
int32_t sub_14100a5b0(struct s_14100ad30_0 *a1, uint32_t a2, uint64_t a3, struct s_14100a5b0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14100a5b0_32 *v1;
    uint32_t v2, v4, v5, v8, v11;
    void *v3, *v6, *v9, *v10, *v12;
    uint64_t v7;
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (struct s_14100a5b0_32 *)sub_14100ad30(a1, a4->f0xc_32, a4->f0x8_32, &shadow_3);
    if (v1 == NULL) {
        v2 = 52;
    } else {
        v3 = (void *)a5;
        if (shadow_3 == 0) {
            if (v1->f0x0_32 == a4->f0x4_32 && v1->f0x4_32 == a4->f0xc_32 && v1->f0x8_32 == a4->f0x8_32) {
                if (v1->f0xc_8 == a4->f0x1_8 && v1->f0xd_8 == a4->f0x0_8 && v1->f0x24_8 == a4->f0x2_8) {
                    v4 = v1->f0x20_32;
                    v5 = a4->f0x10_32;
                    if ((v4 == 0 ? 0 : v4 - 2) == v5) {
                        if (v5 == 0) {
                            return 3;
                        }
                        v6 = (void *)v1->f0x18_64;
                        v7 = 0;
                        for (;;) {
                            v8 = v7 + 1;
                            v9 = v6 + (uint64_t)v8 * 12;
                            v10 = v3 + (uint64_t)(uint32_t)v7 * 12;
                            if (f32_lessgreater(*(float_u *)v9, *(float_u *)v10)) break;
                            if (f32_lessgreater(*(float_u *)(v9 + 4), *(float_u *)(v10 + 4)) || *(uint32_u *)(v10 + 8) != *(uint32_u *)(v9 + 8)) break;
                            if (v8 >= v5) {
                                return 3;
                            }
                            v7 = v8;
                        }
                    }
                }
            }
        }
        v1->f0x4_32 = a4->f0xc_32;
        v1->f0x0_32 = a4->f0x4_32;
        v1->f0xd_8 = a4->f0x0_8;
        v1->f0xc_8 = a4->f0x1_8;
        v1->f0x8_32 = a4->f0x8_32;
        v1->f0x10_32 = a2;
        v11 = (uint32_t)sub_140ff69b0((void *)v1 + 24, v3, a4->f0x10_32, a4->f0x2_8);
        sub_14100af70(v1);
        if (((v11 - 1) & 0xfffffffd) == 0) {
            v12 = (void *)a6;
            if (v12 != NULL) {
                *(ptr_u *)v12 = v1;
            }
            v2 = 1;
        } else {
            sub_14100b090(a1, v1->f0x4_32);
            v2 = v11;
        }
    }
    return v2;
}
