/* sub_14030df00 @ 0x14030df00
 * 186 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030df36 sub_14030ad50
 *   0x14030df66 sub_14030ad50
 *   0x14030df9d sub_140324c10
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14030df00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030df00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030df00_0) == 16, "");

// 0x14030df00 sub_14030df00 (186 bytes)
// likely: the result (heuristic)
uint64_t sub_14030df00(struct s_14030df00_0 *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x8_32;
    if (a2 > (int32_t)a1->f0xc_32) {
        if (v1 < 1) {
            v2 = (uint32_t)v1;
        } else {
            v3 = 0;
            v4 = (uint32_t)v1;
            do {
                v2 = sub_14030ad50(a1->f0x0_64 + v3);
                v3 = v3 + 40;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        a1->f0x8_32 = 0;
        if (a1->f0xc_32 != (uint32_t)a2) {
            a1->f0xc_32 = a2;
            v5 = a1->f0x0_64;
            if (v5 != 0 || a2 >= 1) {
                v2 = sub_140324c10(v5, (uint32_t)(a2 * 40), 8) /* likely */;
                a1->f0x0_64 = v2;
            }
        }
    } else {
        if (v1 < 1) {
            v2 = (uint32_t)v1;
        } else {
            v6 = 0;
            v7 = (uint32_t)v1;
            do {
                v2 = sub_14030ad50(a1->f0x0_64 + v6);
                v6 = v6 + 40;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        a1->f0x8_32 = 0;
    }
    return v2;
}
