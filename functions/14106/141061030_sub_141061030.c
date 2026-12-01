/* sub_141061030 @ 0x141061030
 * 77 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141061062 sub_14105ab00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141061030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141061030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_14105ab00_0 * */
    uint64_t f0x20_64; /* struct s_141061030_2 * */
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[14];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061030_0) == 57, "");

struct s_14105ab00_0; /* likely: accessed elsewhere (types.h) */

struct s_141061030_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141061030_2) == 40, "");

// 0x141061030 sub_141061030 (77 bytes)
// likely: the result (heuristic)
struct s_141061030_0 *sub_141061030(struct s_141061030_0 *a1, struct s_14105ab00_0 *a2, struct s_141061030_2 *a3)
{
    struct s_141061030_2 *v1;

    a1->f0x38_8 = a1->f0x38_8 & 0xf0;
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x20_64 = (uint64_t)a3;
    a1->f0x8_32 = 1;
    a1->f0x10_64 = 0;
    a1->f0x28_16 = 0xff00;
    if (a2 != NULL) {
        sub_14105ab00(a2);
    }
    v1 = (struct s_141061030_2 *)a1->f0x20_64;
    if (v1 != NULL) {
        v1->f0x24_32 = v1->f0x24_32 + 1;
    }
    return a1;
}
