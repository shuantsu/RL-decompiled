/* sub_14133f990 @ 0x14133f990
 * 225 bytes, 4 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133f9af __chkstk
 *   0x14133f9e8 sub_1400596c0
 *   0x14133f9f2 sub_140059650
 *   0x14133fa16 sub_1400596c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14133f990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133f990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[627];
    uint64_t f0x2b0_64; /* pointer */
    uint64_t f0x2b8_64; /* pointer */
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64; /* pointer */
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133f990_0) == 728, "");

struct s_1400596c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133f990 sub_14133f990 (225 bytes)
// likely: the result (heuristic)
int32_t sub_14133f990(struct s_14133f990_0 *a1, struct s_1400596c0_0 *a2, uint64_t a3)
{
    void *v1, *v5;
    uint64_t v2, v4, v6;
    uint32_t v3;

    __chkstk();
    v1 = (void *)a1 + 192;
    v2 = a3 >> 1;
    v3 = v2 << 3;
    if ((a1->f0x3c_8 & 2) == 0) {
        sub_140059650(a2, v3, v1);
        v4 = (uint64_t)sub_140055390;
    } else {
        sub_1400596c0(a2, v3, v1);
        v4 = (uint64_t)sub_140055340;
    }
    v5 = (void *)a1 + 440;
    a1->f0x2c0_64 = v4;
    sub_1400596c0((void *)a2 + v2, v3, v5);
    v6 = (a1->f0x3c_8 & 2) != 0 ? (uint64_t)sub_140056da0 : (uint64_t)sub_1400575d0;
    a1->f0x2b0_64 = (uint64_t)v1;
    a1->f0x2d0_64 = v6;
    a1->f0x2b8_64 = (uint64_t)v5;
    a1->f0x2c8_64 = (uint64_t)sub_140055340;
    return 1;
}
