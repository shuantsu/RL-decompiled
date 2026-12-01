/* sub_141056070 @ 0x141056070
 * 151 bytes, 23 blocks, 51 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141057740
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_141f1ed40 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141056070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141056070_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056070_1) == 20, "");

struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x120_64 */

struct s_141056070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141056070_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[60];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056070_32) == 92, "");

// 0x141056070 sub_141056070 (151 bytes)
// likely: that there is no result (heuristic)
void sub_141056070(struct class_141f1ed40 *this, struct s_141056070_1 *a2)
{
    uint32_t v1, v3, v6;
    struct s_141056070_32 *v2, *v5;
    uint64_t v4, v7;

    v1 = a2->f0x0_32;
    if (v1 == 0) {
        sub_141057740(this, a2->f0x8_64, a2->f0x10_32); return;
    }
    if (v1 == 1) {
        v2 = (struct s_141056070_32 *)this->f0x120_64;
        v3 = a2->f0x10_32;
        v4 = a2->f0x8_64;
        if (v2 == NULL) {
            return;
        }
        do {
            if ((v4 == 0 || v4 == v2->f0x10_64) && (v3 == 0 || v2->f0x54_32 == v3)) {
                v2->f0x58_32 = 1;
            }
            v2 = (struct s_141056070_32 *)v2->f0x0_64;
        } while (v2 != NULL);
        return;
    }
    if (v1 == 2) {
        v5 = (struct s_141056070_32 *)this->f0x120_64;
        v6 = a2->f0x10_32;
        v7 = a2->f0x8_64;
        if (v5 == NULL) {
            return;
        }
        do {
            if ((v7 == 0 || v7 == v5->f0x10_64) && (v6 == 0 || v5->f0x54_32 == v6)) {
                v5->f0x58_32 = 0;
            }
            v5 = (struct s_141056070_32 *)v5->f0x0_64;
        } while (v5 != NULL);
        return;
    }
    if (v1 == 3) {
        sub_141057740(this, a2->f0x8_64, a2->f0x10_32); return;
    }
    return;
}
