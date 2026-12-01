/* sub_140630050 @ 0x140630050
 * 111 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063007c sub_1402d7bd0
 *   0x14063009e sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b790 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140630050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32 */

struct class_141c4b858; /* likely: a class, its layout is in types.h */

// 0x140630050 sub_140630050 (111 bytes)
// likely: that there is no result (heuristic)
void sub_140630050(struct class_141c4b790 *this, struct class_141c4b858 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;

    v1 = this->f0x18_32;
    v2 = this->f0x1c_32;
    v3 = v1 + 1;
    this->f0x18_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        this->f0x1c_32 = v4;
        v5 = this->f0x10_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            this->f0x10_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(this->f0x10_64 + ((int64_t)v1 << 3)) = a2;
    return;
}
