/* sub_1413691a0 @ 0x1413691a0
 * 194 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413691cd (indirect)
 *   0x1413691db sub_141368810
 *   0x141369229 (indirect)
 *   0x14136923a class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413691a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413678a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413691a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[52];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[108];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413691a0_0) == 280, "");

struct s_140cd4c40_1; /* likely: accessed elsewhere (types.h) */

// 0x1413691a0 sub_1413691a0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_1413691a0(struct s_1413691a0_0 *a1, struct s_140cd4c40_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    uint64_t v3;

    v1 = (void *)a1->f0x58_64;
    v2 = (uint32_t)VCALL(v1, 10)(v1, a1->f0x94_32, a1->f0x98_32) /* likely */;
    sub_141368810((void *)a1 + 264, v2);
    if (a1->f0x110_64 != v2) {
        return;
    }
    if (v2 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)a1->f0x58_64;
            VCALL(v5, 12)(v5, a1, a1->f0x108_64 + v3, a1->f0x94_32, v4, a1->f0x98_32) /* likely */;
            Scaleform__Render__Matrix2x4_float__Prepend(a1->f0x108_64 + v3, a2);
            v6 = v4 + 1;
            v3 = v3 + 32;
            v4 = v6;
        } while (v4 < v2);
    }
    return;
}
