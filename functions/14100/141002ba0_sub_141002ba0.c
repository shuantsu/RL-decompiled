/* sub_141002ba0 @ 0x141002ba0
 * 145 bytes, 13 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141002c06 sub_140ff6030
 *   0x141002c0e sub_141007610
 *   0x141002c1e sub_141002eb0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518a40 g_142518a40 arg
 * interface:
 *   signature: void sub_141002ba0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_141002ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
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
    uint16_t f0xd6_16;
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002ba0_32) == 217, "");

// 0x141002ba0 sub_141002ba0 (145 bytes)
// likely: that there is no result (heuristic)
void sub_141002ba0(struct class_141f17d80 *a1, uint8_t a2)
{
    struct s_141002ba0_32 *v1, *v2;

    v1 = (struct s_141002ba0_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0xd4_16 = v1->f0xd4_16 - 1;
    if (a2 != 0) {
        v1->f0xd6_16 = v1->f0xd6_16 - 1;
    }
    v2 = (struct s_141002ba0_32 *)a1->f0x68_64;
    if ((int16_t)v2->f0xd0_16 <= 0 && (int16_t)v2->f0xd4_16 <= 0 && v2->f0xb8_16 == 0 && v2->f0xba_16 == 0 && v2->f0x18_64 == 0 && v2->f0x8_32 == 0) {
        if ((v2->f0xd8_8 & 2) != 0) {
            sub_140ff6030(a1);
        }
        sub_141007610(a1);
        sub_141002eb0(&g_142518a40, a1->f0x68_64);
        a1->f0x68_64 = 0;
    }
    return;
}
