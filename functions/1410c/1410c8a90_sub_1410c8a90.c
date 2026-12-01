/* sub_1410c8a90 @ 0x1410c8a90
 * 85 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c8ab5 sub_1410ca110
 *   0x1410c8acc (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410c8a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x138_8, f0x150_64 */

struct s_1410ca110_0; /* likely: accessed elsewhere (types.h) */

// 0x1410c8a90 sub_1410c8a90 (85 bytes)
// likely: that there is no result (heuristic)
void sub_1410c8a90(struct class_141f3e6c0 *this, void *a2)
{
    struct s_1410ca110_0 *v1;
    uint64_t v2;

    if (this->f0x138_8 == 0) {
        return;
    }
    v1 = (struct s_1410ca110_0 *)this->f0x150_64;
    if (v1 != NULL) {
        sub_1410ca110(v1, a2);
        v2 = this->f0x150_64;
        if (v2 != 0) {
            VCALL(a2, 2)(a2, v2) /* likely */;
        }
        this->f0x150_64 = 0;
    }
    return;
}
