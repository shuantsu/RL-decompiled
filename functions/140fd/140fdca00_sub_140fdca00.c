/* sub_140fdca00 @ 0x140fdca00
 * 186 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdca82 sub_140fa62d0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fdca00(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa62d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fdca00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdca00_0) == 16, "");

// 0x140fdca00 sub_140fdca00 (186 bytes)
// likely: the result (heuristic)
uint64_t sub_140fdca00(struct s_140fdca00_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v4;
    uint32_t v2, v5;
    uint64_t v6;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = v1 + (uint64_t)v2 * 12;
    for (; v1 != v3; v1 = (uint64_t)v1 + 12) {
        if (*(uint32_u *)v1 == a2) break;
    }
    v4 = (void *)(v1 == v3 ? 0 : (uint64_t)v1 + 4);
    if (v4 == NULL) {
        if (v2 >= a1->f0xc_32) {
            if ((uint8_t)sub_140fa62d0(a1) == 0) {
                return (uint64_t)v4;
            }
        }
        if (v2 < a1->f0xc_32) {
            v5 = a1->f0x8_32;
            a1->f0x8_32 = v5 + 1;
            v6 = a1->f0x0_64 + (uint64_t)v5 * 12;
            if (v6 != 0) {
                *(uint32_u *)v6 = a2;
                v4 = (void *)(v6 + 4);
                *(uint64_u *)v4 = *(uint64_u *)a3;
                return (uint64_t)v4;
            }
        }
    } else {
        *(uint64_u *)v4 = *(uint64_u *)a3;
    }
    return (uint64_t)v4;
}
