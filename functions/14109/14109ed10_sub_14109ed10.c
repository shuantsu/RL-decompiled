/* sub_14109ed10 @ 0x14109ed10
 * 280 bytes, 20 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109ed46 sub_14109ee30
 *   0x14109edeb sub_140fe2200
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i32@rax sub_14109ed10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109ed10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14109ed10_32 * */
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[5];
    uint64_t f0x10_64; /* struct s_14109ed10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ed10_1) == 24, "");

struct s_14109ed10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ed10_0) == 12, "");

struct s_14109ed10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ed10_32) == 52, "");

struct s_14109ed10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ed10_33) == 12, "");

struct s_140fe2200_0; /* likely: accessed elsewhere (types.h) */

// 0x14109ed10 sub_14109ed10 (280 bytes)
// likely: the result (heuristic)
int32_t sub_14109ed10(struct s_14109ed10_0 *a1, struct s_14109ed10_1 *a2, void *a3)
{
    struct s_14109ed10_32 *v1;
    uint32_t v2, v11, v12, v13;
    struct s_14109ed10_33 *v3;
    int16_t v4;
    uint16_t v5, v7;
    uint8_t v6;
    uint64_t v8, v9;
    struct s_140fe2200_0 *v10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14109ed10_32 *)a2->f0x0_64;
    v2 = v1->f0x30_32;
    if (v2 == 0 || v2 == 1) {
        *(uint8_t *)a3 = 0;
        v3 = (struct s_14109ed10_33 *)a2->f0x10_64;
        if (v3 != NULL) {
            v4 = v3->f0xa_16;
            if ((uint32_t)((int32_t)v4 + 1) != *(uint32_u *)(a2->f0x0_64 + 40)) {
                v3->f0xa_16 = v4 + 1;
                v5 = v3->f0xa_16;
            } else {
                v3->f0xa_16 = 0;
                v6 = a2->f0xa_8;
                if ((v6 & 1) == 0) {
                    *(uint8_t *)a3 = 1;
                    v5 = 0;
                } else if ((v6 & 2) != 0) {
                    v5 = v3->f0xa_16;
                } else {
                    v7 = a2->f0x8_16;
                    a2->f0x8_16 = v7 - 1;
                    if (v7 != 1) {
                        v5 = v3->f0xa_16;
                    } else {
                        *(uint8_t *)a3 = 1;
                        v5 = 0;
                    }
                }
            }
        } else {
            *(uint8_t *)a3 = 1;
            v5 = 0;
        }
    } else if (v2 == 2) {
        v5 = (uint16_t)sub_14109ee30(__noarg, a2, a3);
    } else if (v2 != 3) {
        v5 = 0;
    } else {
        v5 = (uint16_t)sub_14109ee30(__noarg, a2, a3);
    }
    if (*(uint8_t *)a3 != 0) {
        return v5;
    }
    v8 = v1->f0x10_32;
    v9 = a1->f0x8_32;
    v10 = *(ptr_u *)&g_142517c18;
    v11 = v1->f0x28_32;
    shadow_1 = v5;
    shadow_3 = 0;
    sub_140fe2200(v10, v9, v8, v11, &shadow_1, &shadow_3);
    v12 = shadow_1;
    if (v12 < v11) {
        v13 = v12;
    } else {
        v13 = v5;
    }
    *(uint8_t *)a3 = shadow_3 != 0;
    return v13;
}
