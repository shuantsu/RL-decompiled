/* sub_1412f0200 @ 0x1412f0200
 * 270 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f020a __chkstk
 *   0x1412f0245 sub_1411e3460
 *   0x1412f02a1 sub_1411e3460
 *   0x1412f02e5 sub_1411e3460
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2c70 "\\\n"
 * globals:
 *   0x141f4cc08 g_141f4cc08 arg
 *   0x14239eed8 g_14239eed8 read 8
 * interface:
 *   signature: i32@rax sub_1412f0200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1412f0200_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f0200_1) == 16, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f0200 sub_1412f0200 (270 bytes)
// likely: the result (heuristic)
int32_t sub_1412f0200(struct s_1411e3820_0 *a1, struct s_1412f0200_1 *a2)
{
    int32_t v1, v3, v9;
    uint32_t v2, v5, v8, v10;
    uint64_t v4, v7;
    void *v6;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_1; // in the caller's frame: entry sp + 17

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x0_32;
    if (v1 != 0) {
        if (v1 < 1) {
            v2 = 0;
            return v2;
        }
        v3 = 0;
        v2 = 0;
        v4 = 0;
        do {
            if (v3 != 0) {
                if (v3 == v3 / 35 * 35) {
                    v5 = (uint32_t)sub_1411e3460(a1, "\\\n", 2);
                    if (v5 != 2) {
                        return 0xffffffff;
                    }
                    v2 = v2 + v5;
                }
            }
            v6 = *(ptr_u *)&g_14239eed8;
            v7 = a2->f0x8_64 + v4;
            shadow_1 = *(uint8_t *)(v6 + ((uint64_t)*(uint8_t *)v7 >> 4));
            shadow_1_1 = *(uint8_t *)(v6 + ((uint32_t)*(uint8_t *)v7 & 0xf));
            v8 = (uint32_t)sub_1411e3460(a1, &shadow_1, 2);
            if (v8 != 2) {
                return 0xffffffff;
            }
            v2 = v2 + v8;
            v9 = v3 + 1;
            v3 = v9;
            v4 = v4 + 1;
        } while (v3 < (int32_t)a2->f0x0_32);
        return v2;
    }
    v10 = (uint32_t)sub_1411e3460(a1, &g_141f4cc08, (uint32_t)(v1 + 1));
    if (v10 == 1) {
        v2 = v10;
        return v2;
    }
    return 0xffffffff;
}
