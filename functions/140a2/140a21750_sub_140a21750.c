/* sub_140a21750 @ 0x140a21750
 * 123 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a21775 sub_14094ca20
 *   0x140a2179a (indirect)
 *   0x140a217b5 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b90da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a21750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140a21750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21750_32) == 576, "");

// 0x140a21750 sub_140a21750 (123 bytes)
// likely: that there is no result (heuristic)
void sub_140a21750(struct class_141b90da8 *this, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4;

    sub_14094ca20(this->f0x8_64, a3, 1);
    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)(this->f0x8_64 + 568);
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 211)(v3, v2) /* likely */;
    }
    *(uint64_u *)a2 = v2;
    if (v1 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 237)(v4, v1) /* likely */;
    }
    return;
}
