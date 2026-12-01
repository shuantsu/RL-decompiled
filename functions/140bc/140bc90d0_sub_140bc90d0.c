/* sub_140bc90d0 @ 0x140bc90d0
 * 307 bytes, 23 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc9106 sub_140bc1ed0
 *   0x140bc9128 sub_140bc2340
 *   0x140bc914b sub_140324c10
 *   0x140bc916c sub_1402dae00
 *   0x140bc91e8 sub_1403b2ec0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read|write 8
 * interface:
 *   signature: void sub_140bc90d0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc90d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc90d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc90d0_32) == 104, "");

struct s_140bc90d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc2340_0 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[24];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc90d0_33) == 180, "");

struct s_140bc2340_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc90d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc90d0_34) == 104, "");

struct s_140bc90d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc90d0_35) == 104, "");

// 0x140bc90d0 sub_140bc90d0 (307 bytes)
// likely: that there is no result (heuristic)
void sub_140bc90d0(void)
{
    struct s_140bbf6e0_2 *v1;
    struct s_140bc90d0_32 *v2;
    struct s_140bc90d0_33 *v3;
    uint64_t v4, v8;
    int32_t v5, v6, v7, v9, v10;
    struct s_140bc90d0_34 *v11;
    struct s_140bc90d0_35 *v12;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14250aa58;
    if (v2 != NULL) {
        v3 = (struct s_140bc90d0_33 *)v2->f0x60_64;
    } else {
        if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v2) {
            return;
        }
        sub_140bc1ed0(&shadow_1, v1);
        v3 = (struct s_140bc90d0_33 *)shadow_1;
    }
    if (v3 != NULL) {
        sub_140bc2340(v3->f0x60_64);
        v3->f0x70_32 = 0;
        if (v3->f0x74_32 != 0) {
            v3->f0x74_32 = 0;
            v4 = v3->f0x68_64;
            if (v4 != 0) {
                v3->f0x68_64 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
        v3->f0x98_64 = 0;
        v3->f0x90_32 = 0;
        if (v3->f0x94_32 != 0) {
            v3->f0x94_32 = 0;
            sub_1402dae00((void *)v3 + 120, 0);
        }
        v5 = v3->f0xb0_32;
        if (v5 != 0) {
            if (v5 >= 1) {
                v6 = v5;
                v7 = 0;
                do {
                    v8 = v3->f0xa8_64;
                    v9 = v7 + 1;
                    *(uint32_u *)(((v8 == 0 ? (uint64_t)v3 + 160 : 0) | v8) + ((((int64_t)v6 - 1) & v7) << 2)) = 0xffffffff;
                    v10 = v3->f0xb0_32;
                    v6 = v10;
                    v7 = v9;
                } while (v7 < v6);
            }
        }
        if (*(uint64_u *)&g_1424fb810 != 0) {
            v11 = *(ptr_u *)&g_14250aa58;
            if (v11 != NULL) {
                v11->f0x60_64 = 0;
                v12 = *(ptr_u *)&g_14250aa58;
                if (v12->f0x60_64 == 0) {
                    sub_1403b2ec0(v12);
                    *(uint64_u *)&g_14250aa58 = 0;
                }
            }
        }
    }
    return;
}
