/* sub_141381560 @ 0x141381560
 * 232 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141381570 sub_1413af7d0
 *   0x1413815f4 (indirect)
 *   0x141381608 class_14200f578::class_14200f578 (2)
 *   0x14138161b sub_1413adcc0
 *   0x141381623 sub_1413af7d0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200f718 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141381560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0x9_8, f0x1e0_64, f0x3e8_64, f0x3f0_64 */

struct class_14200f578; /* likely: a class, its layout is in types.h */

// 0x141381560 sub_141381560 (232 bytes)
// likely: that there is no result (heuristic)
void sub_141381560(struct class_14200f718 *this, void *a2)
{
    void *v1;
    struct class_14200f578 *v2, *v3;
    uint64_t v4;
    struct class_14200f578 *v5;

    if ((uint8_t)sub_1413af7d0(this) == 0) {
        this->f0x9_8 = this->f0x9_8 + 1;
        return;
    }
    do {
        if (this->f0x3f0_64 < 96) {
            v1 = (void *)this->f0x1e0_64;
            if (v1 == NULL) {
                v1 = *(ptr_u *)&g_14251f348;
            }
            v2 = (struct class_14200f578 *)VCALL(v1, 9)(v1, 96, 8, 0) /* likely */;
        } else {
            v2 = (struct class_14200f578 *)this->f0x3e8_64;
            v3 = (struct class_14200f578 *)((((uint64_t)v2 + 95) & 0xfffffffffffffff8) + 8);
            this->f0x3e8_64 = (uint64_t)v3;
            v4 = (uint64_t)v3 - (uint64_t)&this->f0x1e0_64;
            this->f0x3f0_64 = v4 - 8 > 511 ? 0 : 520 - v4;
        }
        if (v2 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct class_14200f578 *)class_14200f578__ctor_2(v2, this, *(uint32_u *)a2);
        }
        sub_1413adcc0(this, v5, 1);
    } while ((uint8_t)sub_1413af7d0(this) != 0);
    this->f0x9_8 = this->f0x9_8 + 1;
    return;
}
