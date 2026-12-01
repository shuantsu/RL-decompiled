/* sub_140d76a70 @ 0x140d76a70
 * 575 bytes, 12 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d76aec sub_1402d3fe0
 *   0x140d76b06 sub_140d88d70
 *   0x140d76bd8 sub_1402d3fe0
 *   0x140d76bf5 sub_140d88d70
 *   0x140d76c19 sub_140d7fdc0
 *   0x140d76c23 sub_1403378d0
 *   0x140d76c37 sub_1402ea820
 *   0x140d76c79 sub_1402d3fe0
 *   0x140d76c93 sub_140d88d70
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250fca0 g_14250fca0 read 8
 *   0x14250fcd8 g_14250fcd8 addr
 *   0x14250fce0 g_14250fce0 read 8
 *   0x14250fce8 g_14250fce8 read 8
 * interface:
 *   signature: void sub_140d76a70(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d76a70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d76a70_32) == 66, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d76a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d76a70_33) == 160, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

// 0x140d76a70 sub_140d76a70 (575 bytes)
// likely: that there is no result (heuristic)
void sub_140d76a70(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v8, v9;
    uint32_t v4, v7;
    struct s_140d76a70_32 *v10;
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[48];
    uint128_t local_58;
    uint8_t local_48[8];

    if (a4 == 0) {
        v1 = *(uint64_u *)&g_14250fce8;
        if (v1 == 0) {
            v2 = NULL;
        } else {
            v3 = *(uint64_u *)&g_14250fce0;
            v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250fcd8 : 0) | v3) + ((((int64_t)v1 - 1) & (int32_t)a3) << 2));
            if (v4 == -1) {
                v2 = NULL;
            } else {
                v5 = *(ptr_u *)&g_14250fca0;
                v6 = v4;
                for (;;) {
                    v2 = v5 + (int64_t)v6 * 24;
                    if (*(uint64_u *)v2 == a3) break;
                    v7 = *(uint32_u *)(v2 + 16);
                    if (v7 == -1) {
                        v2 = NULL;
                        break;
                    }
                    v6 = v7;
                }
            }
        }
        v8 = v2 == NULL ? 0 : (uint64_t)v2 + 8;
        if (v8 == 0) {
            *(uint128_u *)local_88 = 0;
            *(uint128_u *)&local_88[16] = 0;
            *(uint128_u *)&local_88[32] = 0;
            local_58 = 0;
            *(uint64_u *)local_48 = 0;
            v9 = sub_1402ea820(*(uint64_u *)(sub_1403378d0(sub_140d7fdc0(), 0) + 152), 0, 0xffffffff);
            local_90 = (uint64_t)local_d8;
            local_a8 = 0;
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)local_d8 = 0;
            *(uint128_u *)&local_d8[8] = *(uint128_u *)&local_88[8];
            *(uint128_u *)&local_d8[24] = *(uint128_u *)&local_88[24];
            *(uint64_u *)&local_d8[40] = 0;
            sub_1402d3fe0(&local_a8, &local_58);
            *(uint8_t *)local_98 = 0;
            *(uint8_t *)&local_98[1] = *(uint8_t *)&local_48[1];
            sub_140d88d70(a1, local_d8, v9);
        } else {
            local_90 = (uint64_t)local_d8;
            v10 = *(ptr_u *)v8;
            *(uint128_u *)local_d8 = 0;
            *(uint128_u *)&local_d8[16] = 0;
            *(uint128_u *)&local_d8[32] = 0;
            local_a8 = 0;
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)local_d8 = v10->f0x0_64;
            *(uint128_u *)&local_d8[8] = *(uint128_u *)((void *)v10 + 8);
            *(uint128_u *)&local_d8[24] = *(uint128_u *)((void *)v10 + 24);
            *(uint64_u *)&local_d8[40] = v10->f0x28_64;
            sub_1402d3fe0(&local_a8, (void *)v10 + 48);
            *(uint8_t *)local_98 = v10->f0x40_8;
            *(uint8_t *)&local_98[1] = v10->f0x41_8;
            sub_140d88d70(a1, local_d8, 0);
        }
    } else {
        *(uint128_u *)local_88 = 0;
        *(uint128_u *)&local_88[16] = 0;
        *(uint128_u *)&local_88[32] = 0;
        local_58 = 0;
        *(uint64_u *)local_48 = 0;
        local_90 = (uint64_t)local_d8;
        local_a8 = 0;
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)local_d8 = 0;
        *(uint128_u *)&local_d8[8] = *(uint128_u *)&local_88[8];
        *(uint128_u *)&local_d8[24] = *(uint128_u *)&local_88[24];
        *(uint64_u *)&local_d8[40] = 0;
        sub_1402d3fe0(&local_a8, &local_58);
        *(uint8_t *)local_98 = 0;
        *(uint8_t *)&local_98[1] = *(uint8_t *)&local_48[1];
        sub_140d88d70(a1, local_d8, a4);
    }
    return;
}
