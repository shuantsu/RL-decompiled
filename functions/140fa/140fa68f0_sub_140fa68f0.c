/* sub_140fa68f0 @ 0x140fa68f0
 * 194 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa697a sub_140fa62d0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fa68f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa62d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fa68f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa68f0_0) == 16, "");

// 0x140fa68f0 sub_140fa68f0 (194 bytes)
// likely: the result (heuristic)
uint64_t sub_140fa68f0(struct s_140fa68f0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v3, *v4;
    uint32_t v2, v5;
    uint64_t v6;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = v1 + (uint64_t)v2 * 12;
    if (v1 != v3) {
        while (*(uint32_u *)v1 != (uint32_t)a2 || *(uint32_u *)(v1 + 4) != (uint32_t)(a2 >> 32)) {
            v1 = v1 + 12;
            if (v1 == v3) break;
        }
    }
    v4 = (void *)(v1 == v3 ? 0 : (uint64_t)v1 + 8);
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
                *(uint64_u *)v6 = a2;
                v4 = (void *)(v6 + 8);
                *(uint32_u *)v4 = *(uint32_u *)a3;
                return (uint64_t)v4;
            }
        }
    } else {
        *(uint32_u *)v4 = *(uint32_u *)a3;
    }
    return (uint64_t)v4;
}
