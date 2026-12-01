/* sub_141456d00 @ 0x141456d00
 * 165 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141456d5b sub_141457640
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141456d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141456d00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456d00_1) == 16, "");

struct s_141456d00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456d00_32) == 32, "");

// 0x141456d00 sub_141456d00 (165 bytes)
// likely: the result (heuristic)
uint64_t sub_141456d00(void *a1, struct s_141456d00_1 *a2, uint64_t a3)
{
    struct s_141456d00_32 *v1;
    uint64_t v2;

    v1 = (struct s_141456d00_32 *)(*(uint64_u *)a1 + 16 + a3 * 48);
    if (v1->f0x0_64 == -2 || v1->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v2 = a3;
    for (;;) {
        if (v1->f0x8_64 == a3 && v1->f0x10_64 == a2->f0x0_64) {
            if ((uint8_t)sub_141457640(v1->f0x18_64, a2->f0x8_64) != 0) {
                return v2;
            }
        }
        v2 = v1->f0x0_64;
        if (v2 == -1) break;
        v1 = (struct s_141456d00_32 *)(*(uint64_u *)a1 + 16 + v2 * 48);
    }
    return 0xffffffffffffffff;
}
