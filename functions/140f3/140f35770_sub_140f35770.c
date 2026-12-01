/* sub_140f35770 @ 0x140f35770
 * 223 bytes, 11 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f357ba sub_14030ad50
 *   0x140f357ec memmove (import)
 *   0x140f35808 sub_1402d7bd0
 *   0x140f3582a sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f35770(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f35770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f35770_0) == 16, "");

// 0x140f35770 sub_140f35770 (223 bytes)
// likely: that there is no result (heuristic)
void sub_140f35770(struct s_140f35770_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v8;
    int32_t v2, v7;
    uint32_t v5, v6;

    v1 = a2;
    v2 = a2 + a3;
    if (a2 < v2) {
        v3 = v1 * 56;
        v4 = a3;
        do {
            sub_14030ad50(a1->f0x0_64 + 24 + v3);
            v3 = v3 + 56;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = a1->f0x8_32 - a2;
    if (v5 != a3) {
        memmove(v1 * 56 + a1->f0x0_64, (int64_t)v2 * 56 + a1->f0x0_64, (int64_t)(int32_t)(v5 - a3) * 56) /* likely */;
    }
    v6 = a1->f0x8_32 - a3;
    a1->f0x8_32 = v6;
    if (a4 == 0) {
        return;
    }
    v7 = (uint32_t)sub_1402d7bd0(v6, a1->f0xc_32, 56);
    if ((uint32_t)v7 != a1->f0xc_32) {
        a1->f0xc_32 = v7;
        v8 = a1->f0x0_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 * 56), 8) /* likely */;
        }
    }
    return;
}
