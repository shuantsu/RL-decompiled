/* sub_141418d60 @ 0x141418d60
 * 190 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141418db3 sub_14141c120
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141418d60(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141418d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_141418d60_32 * */
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[7];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141418d60_0) == 216, "");

struct s_141418d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64; /* struct s_141418d60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141418d60_32) == 96, "");

// 0x141418d60 sub_141418d60 (190 bytes)
void sub_141418d60(struct s_141418d60_0 *a1)
{
    struct s_141418d60_32 *v1, *v3;
    uint16_t v2;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_141418d60_32 *)a1->f0xb8_64;
    a1->f0xb8_64 = 0;
    if (v1 == NULL) {
        a1->f0xc0_8 = 1;
        return;
    }
    do {
        v2 = v1->f0x50_16;
        v3 = (struct s_141418d60_32 *)v1->f0x58_64;
        if (v2 >= a1->f0xd4_32) {
            if ((uint8_t)sub_14141c120((void *)a1 + 200, (uint64_t)v2 + 1) == 0) goto continue_b6;
        }
        v4 = (uint64_t)v2 << 3;
        v5 = (uint32_t)v2 + 1;
        v1->f0x58_64 = *(uint64_u *)(v4 + a1->f0xc8_64);
        *(ptr_u *)(v4 + a1->f0xc8_64) = v1;
        if (a1->f0xd0_32 < v5) {
            a1->f0xd0_32 = v5;
        }
    continue_b6:
        v1 = v3;
    } while (v1 != NULL);
    a1->f0xc0_8 = 1;
    return;
}
