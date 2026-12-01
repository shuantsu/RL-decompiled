/* sub_140892020 @ 0x140892020
 * 192 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089205c sub_1417096b8
 *   0x140892085 memmove (import)
 *   0x140892099 sub_1402d7bd0
 *   0x1408920bf sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140892020(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140892020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140892020_0) == 16, "");

// 0x140892020 sub_140892020 (192 bytes)
// likely: that there is no result (heuristic)
void sub_140892020(struct s_140892020_0 *a1, int32_t a2, uint64_t a3)
{
    int64_t v1, v3;
    int32_t v2;
    uint32_t v4;
    uint64_t v5, v6, v7;

    v1 = a2;
    v2 = v1 + a3;
    if (a2 < v2) {
        v3 = v1;
        do {
            sub_14038f780();
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    v4 = a1->f0x8_32 - a2;
    if (v4 != (uint32_t)a3) {
        v5 = a1->f0x0_64;
        memmove(v5 + (v1 << 3), v5 + ((int64_t)v2 << 3), (int64_t)(int32_t)(v4 - (uint32_t)a3) << 3) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - (uint32_t)a3;
    v6 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 8);
    if ((uint32_t)v6 != a1->f0xc_32) {
        a1->f0xc_32 = v6;
        v7 = a1->f0x0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a1->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    return;
}
