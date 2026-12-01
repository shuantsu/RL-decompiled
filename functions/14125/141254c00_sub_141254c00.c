/* sub_141254c00 @ 0x141254c00
 * 195 bytes, 14 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141254c16 __chkstk
 *   0x141254c3a sub_141215c00
 *   0x141254c7a sub_14122e040
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8d380 g_141f8d380 read|addr|indexed 4
 *   0x141f8d388 g_141f8d388 addr
 * interface:
 *   signature: i32@rax sub_141254c00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141215c00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141254c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141254c00_0) == 24, "");

// 0x141254c00 sub_141254c00 (195 bytes)
// likely: the result (heuristic)
int32_t sub_141254c00(struct s_141254c00_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    int32_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x8_32;
    shadow_0 = 0;
    if (v1 == 4) {
        v2 = a1->f0x10_64;
        shadow_0 = v2;
        v3 = v2 != 0;
    } else {
        if (v1 != 6) {
            return 0;
        }
        v3 = sub_141215c00(a1, &shadow_0);
        v2 = shadow_0;
    }
    if ((uint32_t)v3 == 0) {
        return 0;
    }
    if (v2 == 0) {
        *(uint32_u *)a2 = 4;
        return v2 + 1;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)sub_14122e040() == 0) break;
        v4 = v4 + 1;
        if (v4 >= 3) {
            return 0;
        }
    }
    v5 = *(uint32_u *)(g_141f8d380 + (v4 << 4));
    if (v5 < 0) {
        return 0;
    }
    *(uint32_u *)a2 = v5;
    return 1;
}
