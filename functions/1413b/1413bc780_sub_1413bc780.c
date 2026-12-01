/* sub_1413bc780 @ 0x1413bc780
 * 127 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bc7a8 EnterCriticalSection (import)
 *   0x1413bc7df LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fc90 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1413bc780(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64, f0x1d8_64 */

struct s_1413bc780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc780_1) == 12, "");

// 0x1413bc780 sub_1413bc780 (127 bytes)
// likely: the result (heuristic)
int8_t sub_1413bc780(struct class_14200fc90 *this, struct s_1413bc780_1 *a2, int32_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)this + 400;
    EnterCriticalSection(v1) /* likely */;
    if ((uint32_t)a3 < this->f0x1d8_64) {
        v2 = ((int64_t)a3 << 4) + this->f0x1d0_64;
        a2->f0x0_64 = *(uint64_u *)v2;
        a2->f0x8_32 = *(uint32_u *)(v2 + 8);
        v3 = 1;
    } else {
        v3 = 0;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}
