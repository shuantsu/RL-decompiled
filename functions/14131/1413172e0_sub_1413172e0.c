/* sub_1413172e0 @ 0x1413172e0
 * 336 bytes, 15 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413172eb __chkstk
 *   0x141317404 sub_1411f5a10
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413172e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413172e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f5a10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413172e0_0) == 24, "");

struct s_1411f5a10_0; /* likely: accessed elsewhere (types.h) */

// 0x1413172e0 sub_1413172e0 (336 bytes)
// likely: the result (heuristic)
int32_t sub_1413172e0(struct s_1413172e0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    int32_t v1, v3;
    uint64_t v2, v6, v10, v12;
    uint32_t v4;
    void *v5, *v7, *v8, *v9, *v11;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 16;
    if ((int32_t)a4 < 1) {
        v1 = 0;
    } else if (a4 < 64) {
        v1 = 0;
    } else {
        v2 = (int32_t)(a4 - 1);
        if ((uint64_t)a2 > v2 + a3 || v2 + (uint64_t)a2 < a3) {
            v3 = a4 & 0x8000003f;
            if (v3 > -1) {
                v4 = v3;
            } else {
                v4 = ((uint32_t)(v3 - 1) | 0xffffffc0) + 1;
            }
            v5 = a2;
            v1 = 0;
            do {
                v1 = v1 + 64;
                v6 = a3 - (uint64_t)a2 + (uint64_t)v5;
                *(uint128_u *)v5 = *(uint128_u *)v6 ^ *(uint128_u *)v5;
                v7 = v5 + 16;
                *(uint128_u *)v7 = *(uint128_u *)(v6 + 16) ^ *(uint128_u *)v7;
                v8 = v5 + 32;
                *(uint128_u *)v8 = *(uint128_u *)(v6 + 32) ^ *(uint128_u *)v8;
                v9 = v5 + 48;
                *(uint128_u *)v9 = *(uint128_u *)(v6 + 48) ^ *(uint128_u *)v9;
                v5 = v5 + 64;
            } while ((int64_t)((uint64_t)v5 - (uint64_t)a2) < (int32_t)(a4 - v4));
        } else {
            v1 = 0;
        }
    }
    v10 = v1;
    if (v1 < (int32_t)a4) {
        v11 = a2 + v10;
        v12 = (int32_t)a4 - v10;
        do {
            *(uint8_t *)v11 = *(uint8_t *)v11 ^ *(uint8_t *)(v11 + (a3 - (uint64_t)a2));
            v11 = v11 + 1;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if ((uint32_t)sub_1411f5a10(a1->f0x10_64, a2, &shadow_3, a2, a4) == 0 || shadow_3 != a4) {
        return 0;
    }
    return 1;
}
