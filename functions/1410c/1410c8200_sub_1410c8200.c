/* sub_1410c8200 @ 0x1410c8200
 * 151 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c8273 sub_1410384f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410c8200(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x134_8, f0x148_64, f0x158_64 */

struct s_1410c8200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c8200_32) == 153, "");

// 0x1410c8200 sub_1410c8200 (151 bytes)
// likely: that there is no result (heuristic)
void sub_1410c8200(struct class_141f3e6c0 *this, void *a2, uint32_t a3)
{
    uint8_t v1, v3;
    void *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint8_t *)(this->f0x158_64 + 152) == 0) {
        return;
    }
    if (this->f0x134_8 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)((uint64_t)v1 * 160 + this->f0x148_64);
        if (*(uint32_u *)(v2 + 144) == 2) {
            shadow_0 = (uint64_t)a2;
            sub_1410384f0(&shadow_0, a3, 0, v2 + 16, v2);
        }
        v3 = v1 + 1;
        v1 = v3;
    } while (v1 < this->f0x134_8);
    return;
}
