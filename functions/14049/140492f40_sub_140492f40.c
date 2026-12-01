/* sub_140492f40 @ 0x140492f40
 * 316 bytes, 9 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140492f66 sub_1403378d0
 *   0x140492fc1 sub_140493330
 *   0x140492fe6 sub_1402d7bd0
 *   0x14049300e sub_140324c10
 *   0x14049303d sub_140bc5710
 *   0x140493056 sub_140494ea0
 *   0x140493061 sub_140300700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140492f40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140492f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[112];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140492f40_0) == 209, "");

struct s_140bc5710_0; /* likely: accessed elsewhere (types.h) */

// 0x140492f40 sub_140492f40 (316 bytes)
// likely: that there is no result (heuristic)
void sub_140492f40(struct s_140492f40_0 *a1, struct s_1403378d0_0 *a2)
{
    uint64_t v1, v5, v6;
    int32_t v2, v3, v4;
    uint32_t v7;
    uint128_t local_78;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = sub_1403378d0(a2, 0);
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = v1;
    local_48 = 0;
    local_40 = 0;
    local_58 = 0;
    local_50 = 0;
    local_38 = v1;
    shadow_1 = (uint64_t)&local_58;
    sub_140493330((void *)a1 + 176, &local_58);
    v2 = a1->f0xc8_32;
    v3 = v2 + 1;
    a1->f0xc8_32 = v3;
    v4 = a1->f0xcc_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        a1->f0xcc_32 = v5;
        v6 = a1->f0xc0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0xc0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0xc0_64 + ((int64_t)v2 << 3)) = 0;
    if ((a1->f0xd0_8 & 4) != 0) {
        v7 = a1->f0xb8_32;
        local_78 = *(uint128_u *)sub_140bc5710(local_68, a1->f0x40_64);
        sub_140494ea0(a1, &local_78, v7 - 1);
    }
    sub_140300700(&local_58);
    return;
}
