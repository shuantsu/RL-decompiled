/* sub_1413bcab0 @ 0x1413bcab0
 * 160 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bcb0b EnterCriticalSection (import)
 *   0x1413bcb32 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fc90 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413bcab0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0xe4_32, f0x1b8_64 */

struct s_1413bcab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcab0_1) == 12, "");

// 0x1413bcab0 sub_1413bcab0 (160 bytes)
// likely: the result (heuristic)
struct s_1413bcab0_1 *sub_1413bcab0(struct class_14200fc90 *this, struct s_1413bcab0_1 *a2, int32_t a3)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = a3;
    if ((int32_t)this->f0xe4_32 < 2) {
        v2 = (void *)this + 400;
        EnterCriticalSection(v2) /* likely */;
        v3 = (v1 << 4) + this->f0x1b8_64;
        a2->f0x0_64 = *(uint64_u *)v3;
        a2->f0x8_32 = *(uint32_u *)(v3 + 8);
        LeaveCriticalSection(v2) /* likely */;
        return a2;
    }
    v4 = (v1 << 4) + this->f0x1b8_64;
    a2->f0x0_64 = *(uint64_u *)v4;
    a2->f0x8_32 = *(uint32_u *)(v4 + 8);
    return a2;
}
