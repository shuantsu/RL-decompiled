/* sub_1413cbc50 @ 0x1413cbc50
 * 98 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cbc69 sub_1413cbc50
 *   0x1413cbc74 (indirect)
 * tail calls:
 *   class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413cbc50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cbc50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cbc50_0) == 64, "");

struct s_1413cbc50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cbc50_1) == 32, "");

struct s_140cd4c40_1; /* likely: accessed elsewhere (types.h) */

// 0x1413cbc50 sub_1413cbc50 (98 bytes)
// likely: that there is no result (heuristic)
void sub_1413cbc50(struct s_1413cbc50_0 *a1, struct s_1413cbc50_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x38_64;
    if (v1 == 0) {
        a2->f0x0_64 = 0x3f800000;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x14_64 = 0x3f800000;
        a2->f0x1c_32 = 0;
        return;
    }
    sub_1413cbc50(v1, a2) /* likely */;
    Scaleform__Render__Matrix2x4_float__Prepend(a2, VCALL(a1, 2)(a1) /* likely */); return;
}
