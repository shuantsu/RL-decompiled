/* sub_141028f40 @ 0x141028f40
 * 207 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141028f6a sub_14100e7e0
 *   0x141028f73 sub_14100e7e0
 *   0x141028fb3 (indirect)
 *   0x141028fe4 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141028f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141028f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint8_t f0x1f8_8;
    uint8_t _pad_0x1f9[103];
    uint64_t f0x260_64;
    uint64_t f0x268_64;
    uint8_t _pad_0x270[40];
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028f40_0) == 672, "");

// 0x141028f40 sub_141028f40 (207 bytes)
// likely: that there is no result (heuristic)
void sub_141028f40(struct s_141028f40_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint128_t xmm2; // = xmm2 at entry
    void *v1, *v2, *v3;

    v1 = (void *)a1 + 8;
    sub_14100e7e0(v1);
    sub_14100e7e0(v1);
    if (((uint32_t)(a2 + 0xffffffffff000000) & 0xfeffffff) == 0) {
        if (a4 != 0) {
            v2 = (void *)a1 - 16;
            a1->f0x260_64 = 0;
            if ((uint32_t)a2 == 0x2000000) {
                VCALL(v2, 0)(v2, 0, 1) /* likely */;
            }
        }
        a1->f0x298_32 = xmm2;
    } else {
        if (((uint32_t)(a2 + 0xfffffffffc000000) & 0xfbffffff) != 0) {
            a1->f0x1f8_8 = a1->f0x1f8_8 | 0x10;
            return;
        }
        if (a4 != 0) {
            v3 = (void *)a1 - 16;
            a1->f0x268_64 = 0;
            if ((uint32_t)a2 == 0x4000000) {
                VCALL(v3, 3)(v3, 1) /* likely */;
            }
        }
        a1->f0x29c_32 = xmm2;
    }
    a1->f0x1f8_8 = a1->f0x1f8_8 | 0x10;
    return;
}
