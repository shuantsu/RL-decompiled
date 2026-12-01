/* sub_14106b160 @ 0x14106b160
 * 150 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106b189 (indirect)
 *   0x14106b1ae memcpy (import)
 *   0x14106b1c1 (indirect)
 *   0x14106b1dd (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20680 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14106b160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x58_64, f0x265_8 */

struct s_14106b160_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[9];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b160_1) == 20, "");

// 0x14106b160 sub_14106b160 (150 bytes)
// likely: that there is no result (heuristic)
void sub_14106b160(struct class_141f20680 *this, struct s_14106b160_1 *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)this->f0x58_64;
    v2 = (uint32_t)VCALL(v1, 3)(v1, a2->f0x12_16, &shadow_0) /* likely */;
    if (v2 != 0) {
        if (v2 == 0x88890006) {
            v3 = (void *)this->f0x8_64;
            if ((uint8_t)VCALL(v3, 14)(v3) /* likely */ == 0) {
                return;
            }
        }
    } else {
        v4 = shadow_0;
        if (v4 != 0) {
            memcpy(v4, a2->f0x0_64, (a2->f0x8_8 * (uint32_t)a2->f0x12_16) << 2) /* likely */;
            v5 = (void *)this->f0x58_64;
            VCALL(v5, 4)(v5, a2->f0x12_16, 0) /* likely */;
            return;
        }
    }
    this->f0x265_8 = 1;
    return;
}
