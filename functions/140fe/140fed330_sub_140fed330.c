/* sub_140fed330 @ 0x140fed330
 * 117 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fed348 EnterCriticalSection (import)
 *   0x140fed386 sub_140fece70
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fed330(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

struct s_140fed330_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fed330_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed330_32) == 12, "");

// 0x140fed330 sub_140fed330 (117 bytes)
// likely: that there is no result (heuristic)
void sub_140fed330(struct class_141f1a6b8 *this, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_140fed330_32 *v3;

    v1 = (void *)this + 96;
    EnterCriticalSection(v1) /* likely */;
    v2 = this->f0x90_32;
    if (v2 == 0) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v3 = *(ptr_u *)(this->f0x88_64 + ((uint64_t)(a2 % v2) << 3));
    if (v3 == NULL) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    while (v3->f0x8_32 != a2) {
        v3 = (struct s_140fed330_32 *)v3->f0x0_64;
        if (v3 == NULL) break;
    }
    if (v3 != NULL) {
        sub_140fece70((void *)v3 + 16);
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
