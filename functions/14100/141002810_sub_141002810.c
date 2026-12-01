/* sub_141002810 @ 0x141002810
 * 244 bytes, 20 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100287e sub_141003120
 *   0x14100288a sub_141009190
 *   0x1410028d3 sub_140ff6030
 *   0x1410028db sub_141007610
 *   0x1410028eb sub_141002eb0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a40 g_142518a40 arg
 * interface:
 *   signature: void sub_141002810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_141002810_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[20];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
    uint8_t _pad_0xd6[2];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002810_32) == 217, "");

struct s_141002810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint16_t f0x98_16;
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002810_33) == 156, "");

// 0x141002810 sub_141002810 (244 bytes)
// likely: that there is no result (heuristic)
void sub_141002810(struct class_141f1ed40 *a1, uint64_t a2)
{
    struct s_141002810_32 *v1, *v6;
    void *v2, *v4;
    uint64_t v3;
    struct s_141002810_33 *v5;

    v1 = (struct s_141002810_32 *)a1->f0x68_64;
    v2 = (void *)v1->f0x0_64;
    v3 = ((uint64_t)v1->f0x8_32 << 4) + (uint64_t)v2;
    if ((uint64_t)v2 != v3) {
        while (*(uint64_u *)v2 != a2) {
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    v4 = (void *)((uint64_t)v2 == v3 ? 0 : (uint64_t)v2 + 8);
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        if (v5->f0x98_16 != 0 || v5->f0x9a_16 != 0) goto L_b9;
    }
    sub_141003120(v4);
    sub_141009190(a1->f0x68_64, a2);
L_b9:
    v6 = (struct s_141002810_32 *)a1->f0x68_64;
    if (v6 == NULL) {
        return;
    }
    if ((int16_t)v6->f0xd0_16 <= 0 && (int16_t)v6->f0xd4_16 <= 0 && v6->f0xb8_16 == 0 && v6->f0xba_16 == 0 && v6->f0x18_64 == 0 && v6->f0x8_32 == 0) {
        if ((v6->f0xd8_8 & 2) != 0) {
            sub_140ff6030(a1);
        }
        sub_141007610(a1);
        sub_141002eb0(&g_142518a40, a1->f0x68_64);
        a1->f0x68_64 = 0;
    }
    return;
}
