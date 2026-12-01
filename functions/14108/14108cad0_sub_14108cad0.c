/* sub_14108cad0 @ 0x14108cad0
 * 420 bytes, 28 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108cb71 sub_1410902a0
 *   0x14108cbca sub_140f9e0e0
 *   0x14108cc05 sub_14108fff0
 *   0x14108cc1a sub_140f9e0e0
 *   0x14108cc41 sub_14108bf00
 * tail calls:
 *   sub_14108bf00
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142519b68 g_142519b68 read 8
 *   0x142519ba8 g_142519ba8 read 8
 * interface:
 *   signature: void sub_14108cad0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108cad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14108cad0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108cad0_32) == 20, "");

struct s_14108cad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[5];
    uint64_t f0x68_64; /* struct s_14108fff0_0 * */
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_14108cad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108cad0_33) == 128, "");

struct s_14108fff0_0; /* likely: accessed elsewhere (types.h) */

// 0x14108cad0 sub_14108cad0 (420 bytes)
// likely: that there is no result (heuristic)
void sub_14108cad0(void *a1)
{
    struct s_14108cad0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_14108cad0_33 *v3, *v7;
    uint64_t v6;
    int64_t v8, v11;
    uint8_t v9;
    struct s_14108fff0_0 *v10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_142519ba8;
    for (; v1 != NULL; v1 = v1->f0x0_64) {
        if ((void *)&v1->f0x8_32 == a1) break;
    }
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 1) != 0) {
        v1->f0x10_32 = v2 & 0xfffffffd;
        sub_14108bf00(); return;
    }
    v3 = *(ptr_u *)&g_142519b68;
    v4 = v1->f0x8_32;
    v5 = *(uint32_u *)shadow_1;
    v6 = *(uint64_u *)shadow_1;
    v7 = NULL;
    v8 = 0;
    while (v3 != NULL) {
        v9 = v3->f0x62_8;
        if ((v9 & 1) == 0 || (v9 & 0x10) != 0) goto continue_b12;
        v10 = (struct s_14108fff0_0 *)v3->f0x68_64;
        *(uint8_t *)shadow_1 = 0;
        v11 = sub_1410902a0(v10, v4, shadow_1, &shadow_2, &shadow_3);
        if (*(uint8_t *)shadow_1 != 0 && (v7 == NULL || v11 < v8)) {
            v7 = v3;
            v8 = v11;
            v6 = shadow_3;
            v5 = shadow_2;
        }
    continue_b12:
        v3 = (struct s_14108cad0_33 *)v3->f0x78_64;
    }
    if ((int64_t)(v8 - (uint64_t)*(uint16_u *)&g_14238fe7c) > 0) {
        if (v7 == NULL) {
            return;
        }
        if ((uint32_t)sub_14108fff0(v7->f0x68_64, a1, v5, v6) == 1) {
            return;
        }
        sub_140f9e0e0(v4, v1->f0xc_32, 0, 1);
        v1->f0x10_32 = (v1->f0x10_32 & 0xfffffffd) | 1;
        for (;;) {
            if (v1->f0x8_32 == v4) {
                v1->f0x10_32 = v1->f0x10_32 | 1;
            }
            v1 = (struct s_14108cad0_32 *)v1->f0x0_64;
            if (v1 == NULL) {
                sub_14108bf00();
                return;
            }
        }
    }
    sub_140f9e0e0(v4, v1->f0xc_32, 0, 1);
    v1->f0x10_32 = (v1->f0x10_32 & 0xfffffffd) | 1;
    do {
        if (v1->f0x8_32 == v4) {
            v1->f0x10_32 = v1->f0x10_32 | 1;
        }
        v1 = (struct s_14108cad0_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    sub_14108bf00();
    return;
}
