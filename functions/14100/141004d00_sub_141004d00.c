/* sub_141004d00 @ 0x141004d00
 * 134 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141004d24 sub_141031880
 *   0x141004d46 sub_140fbc140
 *   0x141004d64 sub_141031880
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141004d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141004d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141004d00_0 * */
    uint64_t f0x78_64; /* struct s_140fbc140_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004d00_0) == 128, "");

struct s_141031880_2; /* likely: accessed elsewhere (types.h) */

struct s_140fbc140_0; /* likely: accessed elsewhere (types.h) */

// 0x141004d00 sub_141004d00 (134 bytes)
// likely: the result (heuristic)
uint64_t sub_141004d00(struct s_141004d00_0 *a1, uint64_t a2, struct s_141031880_2 *a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140fbc140_0 *v3;

    v1 = sub_141031880((void *)a1 + 40, a2, a3);
    if ((uint8_t)v1 != 0) {
        a1 = (struct s_141004d00_0 *)((v1 & 0xffffffffffffff00) | 1);
        return (uint64_t)a1;
    }
    v2 = a4;
    do {
        if (v2 == 0) {
            v3 = (struct s_140fbc140_0 *)a1->f0x78_64;
            if (v3 != NULL) {
                v1 = sub_140fbc140(v3, (uint32_t)a2, a3);
                if ((uint8_t)v1 != 0) break;
                v2 = 1;
            }
        }
        a1 = (struct s_141004d00_0 *)a1->f0x70_64;
        if (a1 == NULL) {
            return (uint64_t)a1;
        }
        v1 = sub_141031880((void *)a1 + 40, (uint32_t)a2, a3);
    } while ((uint8_t)v1 == 0);
    a1 = (struct s_141004d00_0 *)((v1 & 0xffffffffffffff00) | 1);
    return (uint64_t)a1;
}
