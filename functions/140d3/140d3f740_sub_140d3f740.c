/* sub_140d3f740 @ 0x140d3f740
 * 109 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3f756 sub_14030d350
 *   0x140d3f764 sub_14030d350
 *   0x140d3f79e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250ddc8 g_14250ddc8 read|write 8
 * class: class_141e187a0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140d3f740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e18800; /* likely: a class, its layout is in types.h */

struct class_141e187a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x78_32 */

struct class_141e19490; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

// 0x140d3f740 sub_140d3f740 (109 bytes)
// likely: that there is no result (heuristic)
void sub_140d3f740(struct class_141e187a0 *this, struct class_141e18800 *a2)
{
    struct class_141e19490 *v1;
    struct class_141e187a0 *v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_14030d350((void *)this + 8, &shadow_1);
    sub_14030d350((void *)this + 24, &shadow_1);
    if (this->f0x78_32 == 0 || this->f0x10_32 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14250dd08;
    if (v1 != NULL) {
        v1->f0xd8_64 = 0;
    }
    v2 = *(ptr_u *)&g_14250ddc8;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
        *(uint64_u *)&g_14250ddc8 = 0;
    }
    return;
}
