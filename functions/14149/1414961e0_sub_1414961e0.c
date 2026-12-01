/* sub_1414961e0 @ 0x1414961e0
 * 87 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141496207 sub_141477480
 * tail calls:
 *   sub_141494b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414961e0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414961e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414961e0_32 * */
    uint8_t _pad_0x18[136];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414961e0_0) == 162, "");

struct s_1414961e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141477480_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414961e0_32) == 48, "");

struct s_141477480_0; /* likely: accessed elsewhere (types.h) */

struct s_1414961e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414961e0_33) == 16, "");

// 0x1414961e0 sub_1414961e0 (87 bytes)
// likely: that there is no result (heuristic)
void sub_1414961e0(struct s_1414961e0_0 *a1)
{
    struct s_141477480_0 *v1;
    struct s_1414961e0_33 *v2;

    a1->f0xa0_16 = a1->f0xa0_16 & 0xfeff;
    v1 = *(ptr_u *)(a1->f0x10_64 + 40);
    if (v1 != NULL) {
        v2 = (struct s_1414961e0_33 *)sub_141477480(v1, 0x7ffffffe);
        if (v2 != NULL) {
            if (v2->f0x8_64 != 0) {
                v2->f0x8_64 = 0;
                sub_141494b40(a1->f0x10_64); return;
            }
        }
    }
    return;
}
