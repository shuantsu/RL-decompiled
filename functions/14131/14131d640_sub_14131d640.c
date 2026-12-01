/* sub_14131d640 @ 0x14131d640
 * 207 bytes, 16 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131d64b __chkstk
 *   0x14131d660 sub_141227350
 *   0x14131d67a sub_14131df80
 *   0x14131d686 sub_1412270e0
 *   0x14131d6a1 sub_141253cc0
 *   0x14131d6b3 sub_1411e5b90
 *   0x14131d6c1 sub_141254b70
 *   0x14131d6d3 sub_1411f1800
 *   0x14131d6e2 sub_14131df20
 *   0x14131d6f8 EC_KEY_generate_key
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14131d640(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131ca30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14131d640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[88];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_1411e5b90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131d640_0) == 136, "");

struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5b90_0; /* likely: accessed elsewhere (types.h) */

// 0x14131d640 sub_14131d640 (207 bytes)
// likely: the result (heuristic)
struct s_1412270e0_0 *sub_14131d640(struct s_14131d640_0 *a1)
{
    struct s_1412270e0_0 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint32_t v7;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1412270e0_0 *)sub_141227350(a1->f0x0_64, 0);
    if (v1 == NULL) {
        return NULL;
    }
    if (a1->f0x80_64 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            v3 = sub_141253cc0(v2);
            if ((int32_t)v3 < 0) {
                sub_1412270e0(v1);
                return NULL;
            }
            sub_1411e5b90(a1->f0x80_64, (uint32_t)v3);
        }
        v4 = a1->f0x18_64;
        if (v4 != 0) {
            v5 = sub_141254b70(v4);
            if ((int32_t)v5 < 0) {
                sub_1412270e0(v1);
                return NULL;
            }
            sub_1411f1800(a1->f0x80_64, (uint32_t)v5);
        }
    } else if ((uint32_t)sub_14131df80(a1) == 0) {
        sub_1412270e0(v1);
        return NULL;
    }
    v6 = sub_14131df20(v1, a1->f0x80_64);
    v7 = a1->f0x78_32 & 3;
    if ((uint32_t)v6 != 0) {
        if (v7 != 0) {
            if ((uint32_t)EC_KEY_generate_key(v1) == 0) {
                sub_1412270e0(v1);
                return NULL;
            }
        }
        return v1;
    }
    sub_1412270e0(v1);
    return NULL;
}
