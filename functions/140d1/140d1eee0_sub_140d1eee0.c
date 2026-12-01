/* sub_140d1eee0 @ 0x140d1eee0
 * 437 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1ef67 sub_1402d3fe0
 *   0x140d1ef8a sub_140324820
 *   0x140d1efc2 sub_140324c10
 *   0x140d1eff6 sub_140324820
 *   0x140d1f00f sub_140324820
 *   0x140d1f028 sub_140324820
 *   0x140d1f067 sub_140324c10
 * tail calls:
 *   sub_140d41350
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425097b8 g_1425097b8 read 1
 * interface:
 *   signature: void sub_140d1eee0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r9, r12, r13, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d1eee0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140d1eee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1049];
    uint8_t f0x419_8;
    uint8_t _pad_0x41a[6];
    uint64_t f0x420_64; /* struct s_140d41350_0 * */
    uint8_t _pad_0x428[16];
    uint64_t f0x438_64;
    uint32_t f0x440_32;
    uint32_t f0x444_32;
    uint64_t f0x448_64;
    uint8_t _pad_0x450[32];
    uint64_t f0x470_64;
    uint8_t _pad_0x478[16];
    uint8_t f0x488_8;
    uint8_t f0x489_8;
    uint8_t _pad_0x48a[62];
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[888];
    uint64_t f0x848_64; /* pointer */
    uint32_t f0x850_32;
    uint32_t f0x854_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1eee0_0) == 2136, "");

struct s_140d41350_0; /* likely: accessed elsewhere (types.h) */

// 0x140d1eee0 sub_140d1eee0 (437 bytes)
// likely: that there is no result (heuristic)
void sub_140d1eee0(struct s_140d1eee0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6, v8, v10, v12, v13;
    int32_t v3;
    void *v7, *v9, *v11;
    uint8_t local_68[48];
    uint128_t local_38;
    uint8_t local_28[8];

    a1->f0x4c8_64 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[32] = 0;
    local_38 = 0;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)local_68 = 0;
    v1 = *(uint8_t *)&g_1425097b8;
    *(uint8_t *)local_28 = v1;
    a1->f0x448_64 = 0;
    *(uint128_u *)((void *)a1 + 1104) = *(uint128_u *)&local_68[8];
    *(uint128_u *)((void *)a1 + 1120) = *(uint128_u *)&local_68[24];
    a1->f0x470_64 = 0;
    sub_1402d3fe0((void *)a1 + 1144, &local_38);
    a1->f0x488_8 = v1;
    a1->f0x489_8 = *(uint8_t *)&local_28[1];
    a1->f0x419_8 = 0;
    a1->f0x440_32 = 0;
    if (a1->f0x444_32 != 0) {
        a1->f0x444_32 = 0;
        v2 = a1->f0x438_64;
        if (v2 != 0) {
            a1->f0x438_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a1->f0x850_32;
    if (v3 >= 1) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = v4 + a1->f0x848_64;
            *(uint64_u *)(v6 + 104) = 0;
            v7 = (void *)(v6 + 96);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)(v6 + 80) = 0;
            v9 = (void *)(v6 + 72);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            *(uint64_u *)(v6 + 56) = 0;
            v11 = (void *)(v6 + 48);
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            v4 = v4 + 112;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    a1->f0x850_32 = 0;
    if (a1->f0x854_32 != 0) {
        a1->f0x854_32 = 0;
        v13 = a1->f0x848_64;
        if (v13 != 0) {
            a1->f0x848_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    sub_140d41350(a1->f0x420_64, 0); return;
}
