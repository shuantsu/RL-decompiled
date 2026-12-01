/* sub_141390cb0 @ 0x141390cb0
 * 171 bytes, 12 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141390cf7 sub_14138d550
 *   0x141390d3c sub_1413ed670
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141390cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141390cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141390cb0_32 * */
    uint8_t _pad_0x80[17092];
    uint32_t f0x4344_32;
    uint8_t _pad_0x4348[16];
    uint64_t f0x4358_64; /* pointer */
    uint64_t f0x4360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390cb0_0) == 17256, "");

struct s_141390cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141390cb0_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* struct s_1413ed670_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390cb0_32) == 64, "");

struct s_1413ed670_0; /* likely: accessed elsewhere (types.h) */

// 0x141390cb0 sub_141390cb0 (171 bytes)
// likely: the result (heuristic)
uint64_t sub_141390cb0(struct s_141390cb0_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    struct s_141390cb0_32 *v3;

    if (a1->f0x4360_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            if (*(uint64_u *)(v1 + a1->f0x4358_64) != (uint64_t)a2) {
                v2 = v2 + 1;
                v1 = v1 + 16;
            } else {
                sub_14138d550((void *)a1 + 0x4358, v2);
            }
        } while (v2 < a1->f0x4360_64);
    }
    v3 = (struct s_141390cb0_32 *)a1->f0x78_64;
    v4 = (uint64_t)a1 + 112;
    while ((uint64_t)v3 != ((uint64_t)a1 == 0xffffffffffffff90 ? 0 : (uint64_t)a1 + 104)) {
        v4 = sub_1413ed670(v3->f0x38_64, a2);
        v3 = (struct s_141390cb0_32 *)v3->f0x10_64;
    }
    a1->f0x4344_32 = a1->f0x4344_32 | 2;
    return v4;
}
