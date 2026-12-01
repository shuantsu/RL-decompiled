/* sub_140f2af60 @ 0x140f2af60
 * 197 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2afb8 sub_1402d7bd0
 *   0x140f2afd4 sub_140324c10
 *   0x140f2afe7 memset (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eef610 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f2af60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eef610; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x9c_32, f0xa0_32 */

struct s_140f2af60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2af60_32) == 16, "");

// 0x140f2af60 sub_140f2af60 (197 bytes)
// likely: that there is no result (heuristic)
void sub_140f2af60(struct class_141eef610 *this, int32_t a2)
{
    struct s_140f2af60_32 *v1;
    int32_t v2, v3, v4, v5, v6;
    uint64_t v7;

    if ((int32_t)(this->f0x9c_32 - this->f0x98_32) >= a2) {
        return;
    }
    do {
        v1 = (struct s_140f2af60_32 *)this->f0x90_64;
        v2 = this->f0xa0_32;
        v3 = v1->f0x8_32;
        v4 = v1->f0xc_32;
        v5 = v3 + v2;
        v1->f0x8_32 = v5;
        if (v5 <= v4) goto continue_b6;
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 1);
        v1->f0xc_32 = v6;
        v7 = v1->f0x0_64;
        if (v7 != 0 || v6 >= 1) {
            v1->f0x0_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
        }
    continue_b6:
        memset(v3 + v1->f0x0_64, 0, (int64_t)v2) /* likely */;
        this->f0x9c_32 = this->f0x9c_32 + (this->f0xa0_32 << 3);
    } while ((int32_t)(this->f0x9c_32 - this->f0x98_32) < a2);
    return;
}
