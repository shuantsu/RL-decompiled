/* sub_1412ac6c0 @ 0x1412ac6c0
 * 1869 bytes, 27 blocks, 418 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ac6d9 __chkstk
 *   0x1412ac702 sub_1412b0cf0
 *   0x1412ac711 sub_1412b0cf0
 *   0x1412ac720 sub_1412ad9f0
 *   0x1412ac732 memmove (import)
 *   0x1412ac745 memmove (import)
 *   0x1412ac758 memmove (import)
 *   0x1412ac766 sub_1412ad760
 *   0x1412ac778 sub_1412aaa20
 *   0x1412ac78e sub_1412aaa20
 *   0x1412ac7a3 sub_1412aaa20
 *   0x1412ac7b9 sub_1412aaa20
 *   0x1412ac7ce sub_1412ac3c0
 *   0x1412ac7e0 sub_1412aaa20
 *   0x1412ac7f3 sub_1412aaa20
 *   0x1412ac805 sub_1412aaa20
 *   0x1412ac818 sub_1412aaa20
 *   0x1412ac828 sub_1412ad9f0
 *   0x1412ac83d sub_1412ac3c0
 *   0x1412ac84f sub_1412aaa20
 *   0x1412ac862 sub_1412aaa20
 *   0x1412ac874 sub_1412aaa20
 *   0x1412ac887 sub_1412aaa20
 *   0x1412ac897 sub_1412ad9f0
 *   0x1412ac8ac sub_1412ac3c0
 *   0x1412ac8be sub_1412aaa20
 *   0x1412ac8d1 sub_1412aaa20
 *   0x1412ac8e3 sub_1412aaa20
 *   0x1412ac8f6 sub_1412aaa20
 *   0x1412ac906 sub_1412ad9f0
 *   0x1412ac91b sub_1412ac3c0
 *   0x1412ac92d sub_1412aaa20
 *   0x1412ac940 sub_1412aaa20
 *   0x1412ac952 sub_1412aaa20
 *   0x1412ac965 sub_1412aaa20
 *   0x1412ac975 sub_1412ad9f0
 *   0x1412ac98a sub_1412ac3c0
 *   0x1412ac99c sub_1412aaa20
 *   0x1412ac9af sub_1412aaa20
 *   0x1412ac9c1 sub_1412aaa20
 *   0x1412ac9d4 sub_1412aaa20
 *   0x1412ac9e4 sub_1412ad9f0
 *   0x1412ac9f9 sub_1412ac3c0
 *   0x1412aca0b sub_1412aaa20
 *   0x1412aca1e sub_1412aaa20
 *   0x1412aca30 sub_1412aaa20
 *   0x1412aca43 sub_1412aaa20
 *   0x1412aca53 sub_1412ad9f0
 *   0x1412aca68 sub_1412ac3c0
 *   0x1412aca7a sub_1412aaa20
 *   0x1412aca8d sub_1412aaa20
 *   0x1412aca9f sub_1412aaa20
 *   0x1412acab2 sub_1412aaa20
 *   0x1412acac2 sub_1412ad9f0
 *   0x1412acbb8 sub_1412ad760
 *   0x1412acbd6 sub_1412aaa20
 *   0x1412acbe9 sub_1412aaa20
 *   0x1412acbfb sub_1412aaa20
 *   0x1412acc0e sub_1412aaa20
 *   0x1412acc39 sub_1412ac3c0
 *   0x1412acc4f sub_1412aaa20
 *   0x1412acc62 sub_1412aaa20
 *   0x1412acc74 sub_1412aaa20
 *   0x1412acc87 sub_1412aaa20
 *   0x1412accb4 sub_1412ae4c0
 *   0x1412accd2 sub_1412aaa20
 *   0x1412acce5 sub_1412aaa20
 *   0x1412accf7 sub_1412aaa20
 *   0x1412acd0a sub_1412aaa20
 *   0x1412acd2a sub_1412ad170
 *   0x1412acd40 sub_1412aaa20
 *   0x1412acd53 sub_1412aaa20
 *   0x1412acd65 sub_1412aaa20
 *   0x1412acd78 sub_1412aaa20
 *   0x1412acd9a sub_1412ad480
 *   0x1412acdab sub_1412aaa20
 *   0x1412acdbe sub_1412aaa20
 *   0x1412acdd0 sub_1412aaa20
 *   0x1412acdf1 __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fc2590 g_141fc2590 addr|indexed
 * interface:
 *   signature: void sub_1412ac6c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412aa4d0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1412ac6c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[32];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ac6c0_0) == 120, "");

struct s_1412ad9f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412ac6c0 sub_1412ac6c0 (1869 bytes)
// likely: that there is no result (heuristic)
void sub_1412ac6c0(struct s_1412ac6c0_0 *a1, uint64_t a2, struct s_1412ad9f0_1 *a3, void *a4)
{
    uint64_t v1, v3, v5;
    int32_t v2;
    int64_t v4;
    int8_t v6, v7;
    uint8_t local_918[40];
    uint8_t local_8f0[40];
    uint8_t local_8c8[40];
    uint8_t local_8a0[40];
    uint8_t local_878[40];
    uint8_t local_850[24];
    uint8_t local_838[16];
    uint8_t local_828[40];
    uint8_t local_800[40];
    uint8_t local_7d8[40];
    uint8_t local_7b0[40];
    uint8_t local_788[40];
    uint8_t local_760[40];
    uint8_t local_738[160];
    uint8_t local_698[160];
    uint8_t local_5f8[160];
    uint8_t local_558[160];
    uint8_t local_4b8[160];
    uint8_t local_418[160];
    uint8_t local_378[160];
    uint8_t local_2d8[160];
    uint8_t local_238[256];
    uint8_t local_138[256];

    __chkstk();
    sub_1412b0cf0(local_238, a2);
    sub_1412b0cf0(local_138, a4);
    sub_1412ad9f0(local_738, a3);
    memmove(local_878, a3, 40) /* likely */;
    memmove(local_850, (void *)a3 + 40, 40) /* likely */;
    memmove(local_828, (void *)a3 + 80, 40) /* likely */;
    sub_1412ad760(local_918, local_878);
    sub_1412aaa20(local_7d8, local_918, local_8a0);
    sub_1412aaa20(local_7b0, local_8f0, local_8c8);
    sub_1412aaa20(local_788, local_8c8, local_8a0);
    sub_1412aaa20(local_760, local_918, local_8f0);
    sub_1412ac3c0(local_918, local_7d8, local_738);
    sub_1412aaa20(local_878, local_918, local_8a0);
    sub_1412aaa20(local_850, local_8f0, local_8c8);
    sub_1412aaa20(local_828, local_8c8, local_8a0);
    sub_1412aaa20(local_800, local_918, local_8f0);
    sub_1412ad9f0(local_698, local_878);
    sub_1412ac3c0(local_918, local_7d8, local_698);
    sub_1412aaa20(local_878, local_918, local_8a0);
    sub_1412aaa20(local_850, local_8f0, local_8c8);
    sub_1412aaa20(local_828, local_8c8, local_8a0);
    sub_1412aaa20(local_800, local_918, local_8f0);
    sub_1412ad9f0(local_5f8, local_878);
    sub_1412ac3c0(local_918, local_7d8, local_5f8);
    sub_1412aaa20(local_878, local_918, local_8a0);
    sub_1412aaa20(local_850, local_8f0, local_8c8);
    sub_1412aaa20(local_828, local_8c8, local_8a0);
    sub_1412aaa20(local_800, local_918, local_8f0);
    sub_1412ad9f0(local_558, local_878);
    sub_1412ac3c0(local_918, local_7d8, local_558);
    sub_1412aaa20(local_878, local_918, local_8a0);
    sub_1412aaa20(local_850, local_8f0, local_8c8);
    sub_1412aaa20(local_828, local_8c8, local_8a0);
    sub_1412aaa20(local_800, local_918, local_8f0);
    sub_1412ad9f0(local_4b8, local_878);
    sub_1412ac3c0(local_918, local_7d8, local_4b8);
    sub_1412aaa20(local_878, local_918, local_8a0);
    sub_1412aaa20(local_850, local_8f0, local_8c8);
    sub_1412aaa20(local_828, local_8c8, local_8a0);
    sub_1412aaa20(local_800, local_918, local_8f0);
    sub_1412ad9f0(local_418, local_878);
    sub_1412ac3c0(local_918, local_7d8, local_418);
    sub_1412aaa20(local_878, local_918, local_8a0);
    sub_1412aaa20(local_850, local_8f0, local_8c8);
    sub_1412aaa20(local_828, local_8c8, local_8a0);
    sub_1412aaa20(local_800, local_918, local_8f0);
    sub_1412ad9f0(local_378, local_878);
    sub_1412ac3c0(local_918, local_7d8, local_378);
    sub_1412aaa20(local_878, local_918, local_8a0);
    sub_1412aaa20(local_850, local_8f0, local_8c8);
    sub_1412aaa20(local_828, local_8c8, local_8a0);
    sub_1412aaa20(local_800, local_918, local_8f0);
    sub_1412ad9f0(local_2d8, local_878);
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x28_32 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x50_32 = 1;
    v1 = 0;
    v2 = 255;
    for (;;) {
        v3 = (uint64_t)local_838 + v1;
        if (*(uint8_t *)(v3 + 1791) != 0 || *(uint8_t *)(v3 + 2047) != 0) break;
        if (*(uint8_t *)(v3 + 1790) != 0 || *(uint8_t *)(v3 + 2046) != 0) {
            v2 = v2 - 1;
            break;
        }
        if (*(uint8_t *)(v3 + 1789) != 0 || *(uint8_t *)(v3 + 2045) != 0) {
            v2 = v2 - 2;
            break;
        }
        if (*(uint8_t *)(v3 + 1788) != 0 || *(uint8_t *)(v3 + 2044) != 0) {
            v2 = v2 - 3;
            break;
        }
        v2 = v2 - 4;
        if ((int64_t)(v1 + 251) <= -1) break;
        v1 = v1 - 4;
    }
    if (v2 < 0) {
        return;
    }
    v4 = v2;
    do {
        sub_1412ad760(local_918, a1);
        v5 = (uint64_t)local_838 + v4;
        v6 = *(uint8_t *)(v5 + 1536);
        if (v6 < 1) {
            if (v6 <= -1) {
                sub_1412aaa20(local_878, local_918, local_8a0);
                sub_1412aaa20(local_850, local_8f0, local_8c8);
                sub_1412aaa20(local_828, local_8c8, local_8a0);
                sub_1412aaa20(local_800, local_918, local_8f0);
                sub_1412ae4c0(local_918, local_878, local_738 + (int64_t)-((v6 - ((int32_t)v6 >> 31)) >> 1) * 160);
            }
        } else {
            sub_1412aaa20(local_878, local_918, local_8a0);
            sub_1412aaa20(local_850, local_8f0, local_8c8);
            sub_1412aaa20(local_828, local_8c8, local_8a0);
            sub_1412aaa20(local_800, local_918, local_8f0);
            sub_1412ac3c0(local_918, local_878, local_738 + (int64_t)((v6 - ((int32_t)v6 >> 31)) >> 1) * 160);
        }
        v7 = *(uint8_t *)(v5 + 1792);
        if (v7 < 1) {
            if (v7 <= -1) {
                sub_1412aaa20(local_878, local_918, local_8a0);
                sub_1412aaa20(local_850, local_8f0, local_8c8);
                sub_1412aaa20(local_828, local_8c8, local_8a0);
                sub_1412aaa20(local_800, local_918, local_8f0);
                sub_1412ad480(local_918, local_878, g_141fc2590 + (int64_t)-((v7 - ((int32_t)v7 >> 31)) >> 1) * 120);
            }
        } else {
            sub_1412aaa20(local_878, local_918, local_8a0);
            sub_1412aaa20(local_850, local_8f0, local_8c8);
            sub_1412aaa20(local_828, local_8c8, local_8a0);
            sub_1412aaa20(local_800, local_918, local_8f0);
            sub_1412ad170(local_918, local_878, g_141fc2590 + (int64_t)((v7 - ((int32_t)v7 >> 31)) >> 1) * 120);
        }
        sub_1412aaa20(a1, local_918, local_8a0);
        sub_1412aaa20((void *)a1 + 40, local_8f0, local_8c8);
        sub_1412aaa20((void *)a1 + 80, local_8c8, local_8a0);
        v4 = v4 - 1;
    } while (v4 > -1);
    return;
}
