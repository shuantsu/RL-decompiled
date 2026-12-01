/* sub_14144f7f0 @ 0x14144f7f0
 * 229 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144f833 (indirect)
 *   0x14144f847 (indirect)
 *   0x14144f859 class_14200f868::class_14200f868
 *   0x14144f86f sub_14135f720
 *   0x14144f88d (indirect)
 *   0x14144f8b6 sub_141455290
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142015120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14144f7f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015120; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x40_8 */

struct class_14200f868; /* likely: a class, its layout is in types.h */

struct s_14144f7f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f7f0_32) == 24, "");

// 0x14144f7f0 sub_14144f7f0 (229 bytes)
// likely: that there is no result (heuristic)
void sub_14144f7f0(struct class_142015120 *this)
{
    uint64_t v1, v2;
    void *v3, *v4, *v8;
    struct class_14200f868 *v5;
    struct class_14200f868 *v6, *v7;
    struct s_14144f7f0_32 *v9;

    v1 = this->f0x20_64;
    if (v1 != 0) {
        v2 = 0;
        do {
            if (this->f0x10_64 != 0) goto continue_b9;
            v3 = *(ptr_u *)&g_14251f348;
            v4 = (void *)VCALL(v3, 15)(v3, this) /* likely */;
            v5 = (struct class_14200f868 *)VCALL(v4, 10)(v4, 136, 0) /* likely */;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct class_14200f868 *)class_14200f868__ctor(v5, v4, 0);
            }
            v7 = (struct class_14200f868 *)this->f0x10_64;
            if (v7 != NULL) {
                sub_14135f720(v7);
            }
            this->f0x10_64 = (uint64_t)v6;
        continue_b9:
            v8 = *(ptr_u *)&g_14251f348;
            v9 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            VCALL(v8, 12)(v8, v9->f0x0_64) /* likely */;
            v2 = v2 + 1;
            v9->f0x0_64 = 0;
            v9->f0x10_64 = 0;
            v9->f0x8_64 = 0;
        } while (v2 < v1);
    }
    sub_141455290((void *)this + 24, (void *)this + 24, 0);
    this->f0x40_8 = this->f0x40_8 & 0xfe;
    return;
}
