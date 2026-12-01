/* sub_140bc4a20 @ 0x140bc4a20
 * 531 bytes, 22 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc4a4c sub_140bc4910
 *   0x140bc4aa2 sub_140608900
 *   0x140bc4ae9 sub_140bc7580
 *   0x140bc4b35 sub_140bbf580
 *   0x140bc4b5e sub_140bc4910
 *   0x140bc4bc8 sub_140bbeee0
 * structure: 12 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bc4a20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc4a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc4a20_32 * */
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4a20_0) == 160, "");

struct s_140bc4a20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4a20_1) == 164, "");

struct s_140bc4a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc4a20_32 * */
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4a20_32) == 160, "");

// 0x140bc4a20 sub_140bc4a20 (531 bytes)
// likely: the result (heuristic)
void *sub_140bc4a20(struct s_140bc4a20_0 *a1, struct s_140bc4a20_1 *a2)
{
    int32_t v1, v7, v13;
    uint64_t v2, v3, v5, v14, v15, v20;
    uint32_t v4, v8, v11;
    void *v6, *v9, *v10;
    struct s_140bc4a20_32 *v12;
    uint128_t v16, v17, v18, v19;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_c8;
    uint128_t local_c0;
    uint128_t local_b0;
    uint128_t local_a0;
    uint8_t local_90[16];
    uint64_t local_80;
    uint64_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint128_t local_50;
    uint128_t local_40;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140bc4910((void *)a1 + 152, &shadow_0, a2);
    v1 = shadow_0;
    if (v1 != -1) {
        v2 = (int64_t)v1 * 88 + a1->f0x98_64;
        v3 = v2 == 0 ? 0 : v2 + 8;
        if (v3 != 0) {
            return (void *)v3;
        }
    }
    if (a1->f0x80_64 != 0) {
        sub_140608900(&local_e8, (void *)a1 + 232, a2);
        v4 = local_d8;
        if (v4 != -1) {
            v5 = local_e0;
            v6 = (void *)local_e8;
            v7 = v4;
            v8 = local_d4;
            for (;;) {
                sub_140bc7580(a1->f0x80_64, a2, *(uint64_u *)(*(uint64_u *)v6 + (int64_t)v7 * 24 + 8));
                if (v8 == -1) break;
                v9 = *(ptr_u *)v6;
                v7 = v8;
                for (;;) {
                    v10 = v9 + (int64_t)v7 * 24;
                    v11 = *(uint32_u *)(v10 + 16);
                    if (*(uint64_u *)v10 == v5) break;
                    if (v11 == -1) goto L_b11;
                    v7 = v11;
                }
                if (v7 == -1) goto L_b11;
                v8 = v11;
            }
        }
    L_b11:
        sub_140bbf580(a1->f0x80_64, a2, a1);
        v12 = (struct s_140bc4a20_32 *)a1->f0x80_64;
        while (v12 != NULL) {
            sub_140bc4910((void *)v12 + 152, &shadow_0, a2);
            v13 = shadow_0;
            if (v13 == -1) goto continue_140bc4b84;
            v14 = (int64_t)v13 * 88 + v12->f0x98_64;
            v15 = v14 == 0 ? 0 : v14 + 8;
            if (v15 != 0) {
                v16 = *(uint128_u *)v15;
                local_c8 = (uint64_t)a2;
                v17 = *(uint128_u *)(v15 + 16);
                local_c0 = v16;
                v18 = *(uint128_u *)(v15 + 32);
                local_b0 = v17;
                v19 = *(uint128_u *)(v15 + 48);
                local_a0 = v18;
                local_80 = *(uint64_u *)(v15 + 64);
                *(uint128_u *)local_90 = v19;
                v20 = (uint64_t)&local_c8;
                sub_140bbeee0((void *)a1 + 152, &shadow_0, v20, 0);
                return (void *)(a1->f0x98_64 + ((int64_t)(int32_t)shadow_0 * 88 + 8));
            }
        continue_140bc4b84:
            v12 = (struct s_140bc4a20_32 *)v12->f0x80_64;
        }
    }
    *(uint32_u *)&local_90[8] = a2->f0xa0_32;
    local_70 = 0;
    local_78 = (uint64_t)a2;
    local_60 = 0;
    local_50 = 0;
    local_40 = 0;
    local_30 = *(uint64_u *)&local_90[8];
    v20 = (uint64_t)&local_78;
    sub_140bbeee0((void *)a1 + 152, &shadow_0, v20, 0);
    return (void *)(a1->f0x98_64 + ((int64_t)(int32_t)shadow_0 * 88 + 8));
}
