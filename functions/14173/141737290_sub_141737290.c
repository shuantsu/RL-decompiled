/* sub_141737290 @ 0x141737290
 * 434 bytes, 25 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173735b SwitchToThread (import)
 *   0x141737379 sub_141735d10
 *   0x14173738e sub_14173ad50
 *   0x1417373a7 sub_1417312f0
 *   0x1417373c1 sub_141738040
 *   0x1417373db sub_141737e80
 *   0x14173741c SwitchToThread (import)
 * structure: 12 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141737290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141737290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127088];
    uint64_t f0x1f070_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737290_1) == 127096, "");

struct s_141737290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141736460_1 * */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141737290_0) == 88, "");

struct s_141736460_1; /* likely: accessed elsewhere (types.h) */

struct s_14173ad50_1; /* likely: accessed elsewhere (types.h) */

// 0x141737290 sub_141737290 (434 bytes)
// likely: the result (heuristic)
uint64_t sub_141737290(struct s_141737290_0 *a1, struct s_141737290_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3, v4, v6, v8;
    int32_t v5, v7;
    struct s_141736460_1 *v9;
    struct s_14173ad50_1 *v10;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint64_u *)&local_a8[8] = a3;
    shadow_0 = 0;
    *(ptr_u *)local_a8 = &shadow_0;
    v1 = *(uint128_u *)local_a8;
    local_88 = 0;
    local_98 = 0;
    v2 = a5;
    local_68 = local_98;
    local_78 = v1;
    local_80 = 1;
    local_90 = 0;
    local_60 = (uint64_t)a1;
    local_58 = (uint64_t)a2;
    local_50 = (uint64_t)a4;
    local_48 = v2;
    local_40 = 0;
    local_38 = 0;
    do {
        v3 = a1->f0x48_64;
        local_88 = v3;
        v4 = a1->f0x48_64;
        a1->f0x48_64 = v3 == v4 ? (uint64_t)&local_90 : v4;
    } while (v3 != v4);
    if (v3 != 0) {
        v5 = 1;
        while (local_90 == 0) {
            if (v5 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v5 != 0) {
                    v6 = v5;
                    do {
                        pause();
                        v6 = v6 - 1;
                    } while (v6 != 0);
                }
                v5 = v5 << 1;
            }
        }
        return shadow_0;
    }
    v7 = 1;
    while (a1->f0x50_64 != 0) {
        if (v7 > 16) {
            SwitchToThread() /* likely */;
        } else {
            if (v7 != 0) {
                v8 = v7;
                do {
                    pause();
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            v7 = v7 << 1;
        }
    }
    a1->f0x50_64 = 1;
    v9 = (struct s_141736460_1 *)a1->f0x48_64;
    a1->f0x48_64 = 0;
    sub_141735d10(&local_60, v9);
    v10 = (struct s_14173ad50_1 *)local_40;
    a1->f0x50_64 = 0;
    if (v10 != NULL) {
        sub_14173ad50(a2, v10);
    }
    if (local_38 != 0) {
        sub_1417312f0(a2->f0x1f070_64 + 0x1f078);
        sub_141738040((void *)a2 + 0x9030, a2->f0x1f070_64, local_30, 0);
        sub_141737e80((void *)a2 + 0x6148, a2->f0x1f070_64, local_30, 0);
    }
    return shadow_0;
}
