/* sub_14102bf80 @ 0x14102bf80
 * 75 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102bfb1 sub_140fbcb10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14102bf80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102bf80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14102bf80_0 * */
    uint64_t f0x78_64; /* struct s_140fbcb10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102bf80_0) == 128, "");

struct s_140fbcb10_0; /* likely: accessed elsewhere (types.h) */

// 0x14102bf80 sub_14102bf80 (75 bytes)
// likely: the result (heuristic)
int8_t sub_14102bf80(struct s_14102bf80_0 *a1, void *a2)
{
    uint64_t rax; // = rax at entry
    uint64_t v1;
    uint8_t v2;
    bool v3;
    struct s_140fbcb10_0 *v4;

    v1 = (rax & 0xffffffffffffff00) | 0;
    v2 = 0;
    do {
        if (a1 == NULL) break;
        v3 = a2 == a1;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v3;
        if (v3 || v2 != 0) goto continue_b6;
        v4 = (struct s_140fbcb10_0 *)a1->f0x78_64;
        if (v4 != NULL) {
            v1 = sub_140fbcb10(v4, a2);
            v2 = 1;
        }
    continue_b6:
        a1 = (struct s_14102bf80_0 *)a1->f0x70_64;
    } while ((uint8_t)v1 == 0);
    return v1;
}
