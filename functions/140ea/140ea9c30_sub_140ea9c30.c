/* sub_140ea9c30 @ 0x140ea9c30
 * 309 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea9c9d sub_140324c10
 *   0x140ea9cc0 memcpy (import)
 *   0x140ea9ccf sub_1403ad960
 *   0x140ea9cf5 sub_1403963c0
 *   0x140ea9d0a sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141eef550 u"Invalid LicenseGroup (MAX) set on: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140ea9c30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea9c30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9c30_2) == 168, "");

struct s_140ea9c30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1403ad810_0 * */
    uint8_t _pad_0x60[48];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9c30_1) == 156, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ea9c30 sub_140ea9c30 (309 bytes)
// likely: the result (heuristic)
int32_t sub_140ea9c30(uint64_t a1, struct s_140ea9c30_1 *a2, struct s_140ea9c30_2 *a3)
{
    uint64_t v1, v6, v8;
    int32_t v2, v7, v9;
    uint8_t v3;
    struct s_1403ad810_0 *v4;
    uint32_t v5;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((int32_t)a2->f0x98_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint8_t *)(v1 + a2->f0x90_64);
        if (v3 != 50) {
            if (((uint8_t)((uint32_t)1 << (v3 & 7)) & *(uint8_t *)(((uint64_t)v3 >> 3) + a3->f0xa0_64)) != 0) {
                return 1;
            }
        } else {
            v4 = (struct s_1403ad810_0 *)a2->f0x58_64;
            if (v4 != NULL) {
                sub_1403ad960(v4, &local_28, 0);
                v5 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 5;
                *(uint32_u *)&local_20[4] = 5;
                v6 = sub_140324c10(v4, 10, 8) /* likely */;
                local_28 = v6;
                v7 = *(uint32_u *)local_20;
                if (v7 == 0) {
                    v5 = v7;
                } else {
                    memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
                    v5 = *(uint32_u *)local_20;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Invalid LicenseGroup (MAX) set on: %s", v5 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_20 = 0;
            v8 = local_28;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                local_28 = 0;
            }
        }
        v9 = v2 + 1;
        v1 = v1 + 1;
        v2 = v9;
    } while (v2 < (int32_t)a2->f0x98_32);
    return 0;
}
