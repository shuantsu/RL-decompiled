/* sub_141390d60 @ 0x141390d60
 * 109 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141390da1 sub_1413e5520
 *   0x141390db8 sub_141390dd0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141390d60(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141390d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17188];
    uint8_t f0x4324_8;
    uint8_t _pad_0x4325[83];
    uint64_t f0x4378_64; /* struct s_141390d60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390d60_0) == 17280, "");

struct s_141390d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141390d60_32 * */
    uint8_t _pad_0x20[172];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390d60_32) == 205, "");

// 0x141390d60 sub_141390d60 (109 bytes)
// likely: that there is no result (heuristic)
void sub_141390d60(struct s_141390d60_0 *a1)
{
    struct s_141390d60_32 *v1;

    v1 = (struct s_141390d60_32 *)a1->f0x4378_64;
    for (; (uint64_t)v1 != ((uint64_t)a1 == 0xffffffffffffbc90 ? 0 : (uint64_t)a1 + 0x4360); v1 = v1->f0x18_64) {
        if (v1->f0xcc_8 >= 128) {
            sub_1413e5520(v1);
        }
    }
    if (a1->f0x4324_8 != 0) {
        sub_141390dd0(a1);
    }
    return;
}
