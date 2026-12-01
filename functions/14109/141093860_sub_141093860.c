/* sub_141093860 @ 0x141093860
 * 205 bytes, 10 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141093886 sub_141092ef0
 *   0x1410938e4 sub_140fa4050
 *   0x141093904 sub_14108e280
 * tail calls:
 *   sub_14108d5b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141093860(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141093860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[2];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[37];
    uint64_t f0x88_64; /* struct s_141093860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141093860_0) == 144, "");

struct s_141093860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141093860_33 * */
    uint64_t f0x8_64; /* struct s_14108e280_0 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141093860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141093860_32) == 32, "");

struct s_141093860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141093860_33) == 28, "");

struct s_14108e280_0; /* likely: accessed elsewhere (types.h) */

// 0x141093860 sub_141093860 (205 bytes)
// likely: that there is no result (heuristic)
void sub_141093860(struct s_141093860_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1;
    struct s_141093860_32 *v2;
    struct s_141093860_33 *v3;
    uint32_t v4;
    struct s_14108e280_0 *v5;
    uint128_t v6;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    a1->f0x50_32 = a1->f0x50_32 + 1;
    if ((a1->f0x62_8 & 2) == 0) {
        v1 = a3;
    } else {
        v1 = a1->f0x5c_32 != -1 ? a1->f0x5c_32 : a3;
    }
    sub_141092ef0(a1, a2, (uint32_t)v1, a4);
    v2 = (struct s_141093860_32 *)a1->f0x88_64;
    if (v2 == NULL) {
        sub_14108d5b0(a1); return;
    }
    do {
        v3 = (struct s_141093860_33 *)v2->f0x0_64;
        v4 = (uint32_t)(a2 + v1) - v2->f0x10_32;
        v5 = (struct s_14108e280_0 *)v2->f0x8_64;
        if (v3->f0x8_64 == 0) {
            v6 = 0;
        } else {
            shadow_1 = v3->f0x18_32;
            shadow_2 = 0;
            sub_140fa4050((void *)v3 + 8, v_sitof32x4((uint128_t)v4), &shadow_1, &shadow_2);
            v6 = shadow_2;
            v3->f0x18_32 = shadow_1;
        }
        sub_14108e280(v5, *(uint32_u *)(v2->f0x0_64 + 4), v6);
        v2 = (struct s_141093860_32 *)v2->f0x18_64;
    } while (v2 != NULL);
    sub_14108d5b0(a1); return;
}
