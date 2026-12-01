/* sub_1411aaa40 @ 0x1411aaa40
 * 420 bytes, 27 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411aaa57 __chkstk
 *   0x1411aaac7 sub_1411a5750
 *   0x1411aab14 sub_1411aa8e0
 *   0x1411aab41 sub_1411a6d00
 *   0x1411aab60 sub_1411aa8e0
 *   0x1411aab7f sub_1411ab3d0
 *   0x1411aaba6 sub_1411aaf00
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411aaa40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411fb1c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411aaa40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* pointer */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[4848];
    uint64_t f0x1c98_64; /* pointer */
    uint64_t f0x1ca0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aaa40_0) == 7336, "");

struct s_1411aaa40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411aaa40_32) == 36, "");

// 0x1411aaa40 sub_1411aaa40 (420 bytes)
// likely: the result (heuristic)
void *sub_1411aaa40(struct s_1411aaa40_0 *a1, struct s_1411e81e0_0 *a2, struct s_1411fb1c0_0 *a3)
{
    uint64_t v1, v8, v10;
    uint32_t v2, v4, v5, v7, v11, v12;
    struct s_1411aaa40_32 *v3;
    struct s_1411fb1c0_0 *v6;
    struct s_1411e81e0_0 *v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x1ca0_64 == 0) {
        v1 = 0;
        return v1 == a1->f0x1ca0_64 ? NULL : NULL;
    }
    v1 = 0;
    v2 = 0xffffffff;
    do {
        v3 = *(ptr_u *)(a1->f0x1c98_64 + (v1 << 3));
        v4 = v3->f0xc_32;
        if (v4 == 64 || v4 == 675) goto continue_b25;
        v5 = v3->f0x14_32;
        if (v5 == 116 || v5 == 6) goto continue_b25;
        if (v4 != 0) {
            if (sub_1411a5750(a1->f0x9a0_64, (uint8_t)v3->f0x10_32) == 0) goto continue_b25;
        }
        if (a3 != NULL) {
            if (sub_1411a6d00(a3, &shadow_0) == 0 || shadow_0 != v3->f0x18_32) goto continue_b25;
            if ((uint32_t)sub_1411aa8e0(a1, v3, a2, a3) == 0) goto continue_b25;
            v6 = a3;
        } else {
            v7 = v3->f0x18_32;
            if (v7 > 8) goto continue_b25;
            v8 = a1->f0x890_64 + (int64_t)(int32_t)v7 * 40;
            v9 = *(ptr_u *)(v8 + 32);
            if (v9 == NULL) goto continue_b25;
            v10 = *(uint64_u *)(v8 + 40);
            if (v10 == 0) goto continue_b25;
            if ((uint32_t)sub_1411aa8e0(a1, v3, v9, v10) == 0) goto continue_b25;
            v6 = *(ptr_u *)(a1->f0x890_64 + ((int64_t)(int32_t)v3->f0x18_32 + 1) * 40);
        }
        v11 = v3->f0x14_32;
        if (v11 != 408) {
            if (v11 != 912) break;
            if ((uint32_t)sub_1411aaf00(a1->f0x9a0_64, v6, v3) != 0) break;
        } else {
            if (v2 == -1) {
                v2 = (uint32_t)sub_1411ab3d0(v6);
            }
            v12 = v3->f0x20_32;
            if (v12 == 0 || v2 == v12) break;
        }
    continue_b25:
        v1 = v1 + 1;
    } while (v1 < a1->f0x1ca0_64);
    return v1 == a1->f0x1ca0_64 ? NULL : (void *)v3;
}
