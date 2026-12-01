/* sub_141736e80 @ 0x141736e80
 * 429 bytes, 32 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141736f5b SwitchToThread (import)
 *   0x141736f79 sub_1417360c0
 *   0x141736f8e sub_14173ad50
 *   0x141736fa7 sub_141737090
 *   0x141736fcf SwitchToThread (import)
 *   0x14173700a sub_14173ad50
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141736e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173a800_0; /* likely: accessed elsewhere (types.h) */

struct s_141736e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64; /* struct s_141736460_1 * */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736e80_0) == 88, "");

struct s_141736460_1; /* likely: accessed elsewhere (types.h) */

struct s_14173ad50_1; /* likely: accessed elsewhere (types.h) */

struct s_141736e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141736e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736e80_32) == 32, "");

// 0x141736e80 sub_141736e80 (429 bytes)
// likely: the result (heuristic)
int8_t sub_141736e80(struct s_141736e80_0 *a1, struct s_14173a800_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141736e80_32 *v1, *v12, *v13;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v5, v7, v9;
    int32_t v6, v8;
    struct s_141736460_1 *v10;
    struct s_14173ad50_1 *v11;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint128_t local_80;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if (a1->f0x8_64 == 0 || (int64_t)(a4 - a1->f0x10_64) <= (int64_t)a1->f0x20_64) {
        v1 = NULL;
    } else {
        *(uint64_u *)&local_a8[8] = a4;
        *(ptr_u *)local_a8 = &shadow_0;
        v2 = *(uint128_u *)local_a8;
        v3 = a5;
        local_90 = 0;
        local_80 = v2;
        local_88 = 3;
        local_98 = 0;
        local_68 = (uint64_t)a1;
        local_60 = (uint64_t)a2;
        local_58 = a3;
        local_50 = v3;
        local_48 = 0;
        local_40 = 0;
        do {
            v4 = a1->f0x48_64;
            local_90 = v4;
            v5 = a1->f0x48_64;
            a1->f0x48_64 = v4 == v5 ? (uint64_t)&local_98 : v5;
        } while (v4 != v5);
        if (v4 != 0) {
            v6 = 1;
            while (local_98 == 0) {
                if (v6 > 16) {
                    SwitchToThread() /* likely */;
                } else {
                    if (v6 != 0) {
                        v7 = v6;
                        do {
                            pause();
                            v7 = v7 - 1;
                        } while (v7 != 0);
                    }
                    v6 = v6 << 1;
                }
            }
        } else {
            v8 = 1;
            while (a1->f0x50_64 != 0) {
                if (v8 > 16) {
                    SwitchToThread() /* likely */;
                } else {
                    if (v8 != 0) {
                        v9 = v8;
                        do {
                            pause();
                            v9 = v9 - 1;
                        } while (v9 != 0);
                    }
                    v8 = v8 << 1;
                }
            }
            a1->f0x50_64 = 1;
            v10 = (struct s_141736460_1 *)a1->f0x48_64;
            a1->f0x48_64 = 0;
            sub_1417360c0(&local_68, v10);
            v11 = (struct s_14173ad50_1 *)local_48;
            a1->f0x50_64 = 0;
            if (v11 != NULL) {
                sub_14173ad50(a2, v11);
            }
            if (local_40 != 0) {
                sub_141737090((void *)a2 + 0x6140, local_38, 0) /* likely */;
            }
        }
        v1 = (struct s_141736e80_32 *)shadow_0;
    }
    v12 = v1;
    while (v12 != NULL) {
        v13 = (struct s_141736e80_32 *)v12->f0x18_64;
        sub_14173ad50(a2, v12);
        shadow_0 = (uint64_t)v13;
        v12 = v13;
    }
    return v1 != NULL;
}
