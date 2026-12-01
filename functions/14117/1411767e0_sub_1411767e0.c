/* sub_1411767e0 @ 0x1411767e0
 * 230 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411768a0 (indirect)
 *   0x1411768b3 sub_141124330
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 * class: class_141f4bf80 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1411767e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f4bf80; /* likely: a class, its layout is in types.h; fields used here: f0x6e0_64, f0x908_64 */

struct s_1411767e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411767e0_32) == 40, "");

// 0x1411767e0 sub_1411767e0 (230 bytes)
// likely: that there is no result (heuristic)
void sub_1411767e0(struct class_141f4bf80 *this, int32_t a2)
{
    uint64_t r8; // = r8 at entry
    struct s_1411767e0_32 *v1;
    uint64_t v2, v3, v5, v6, v7;
    void *v4;

    v1 = (struct s_1411767e0_32 *)this->f0x908_64;
    v2 = ((int64_t)a2 >> 14 << 4) + this->f0x6e0_64;
    if (v1 != NULL) {
        v3 = v1->f0x20_64;
        v4 = (void *)v1->f0x8_64;
        r8 = (uint32_t)-(int32_t)(v3 != 0) & 0x10;
        v5 = (uint64_t)v4 + 0x80040;
        if (v5 + r8 > v1->f0x18_64 + v1->f0x0_64) {
            *(uint64_u *)(v2 + 8) = 0;
        } else {
            v1->f0x8_64 = v5;
            if (v3 != 0) {
                *(uint64_u *)v5 = 0x80040;
                *(uint64_u *)(v4 + 0x80048) = 0;
                v1->f0x8_64 = v1->f0x8_64 + r8;
                v5 = v1->f0x8_64;
            }
            v6 = v1->f0x10_64;
            v1->f0x10_64 = v6 <= v5 ? v5 : v6;
            *(ptr_u *)(v2 + 8) = v4;
            if (v4 != NULL) {
                *(uint64_u *)v2 = ((uint64_t)v4 + 63) & 0xffffffffffffffc0;
                return;
            }
        }
    }
    v7 = ((fn_t)*(uint64_u *)&g_142398520)(0x80000, 64, r8, v1) /* likely */;
    if (v7 == 0) {
        sub_141124330(0x80000);
    }
    *(uint64_u *)v2 = v7;
    return;
}
