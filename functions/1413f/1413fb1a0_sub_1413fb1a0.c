/* sub_1413fb1a0 @ 0x1413fb1a0
 * 187 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fb1b9 sub_14135f680
 *   0x1413fb1d4 EnterCriticalSection (import)
 *   0x1413fb1e8 (indirect)
 *   0x1413fb209 LeaveCriticalSection (import)
 *   0x1413fb241 LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014e10 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413fb1a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fb1a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct class_3912 * */
    uint64_t f0x30_64; /* struct s_1413fb1a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fb1a0_1) == 56, "");

struct class_142014e10; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x58_64 */

struct s_1413fb1a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413fb1a0_32 * */
    uint64_t f0x10_64; /* struct class_3912 * */
    uint64_t f0x18_64; /* struct s_1413fb1a0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fb1a0_32) == 32, "");

// 0x1413fb1a0 sub_1413fb1a0 (187 bytes)
// likely: the result (heuristic)
uint64_t sub_1413fb1a0(struct class_142014e10 *this, struct s_1413fb1a0_1 *a2)
{
    void *v1, *v2;
    struct s_1413fb1a0_32 *v3, *v4;
    uint64_t v5;

    if (a2->f0x28_64 == 0) {
        sub_14135f680(this);
        a2->f0x28_64 = (uint64_t)this;
    }
    if (a2->f0x30_64 != 0) {
        return a2->f0x30_64;
    }
    v1 = (void *)this + 16;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)this->f0x58_64;
    v3 = (struct s_1413fb1a0_32 *)VCALL(v2, 10)(v2, 32, 0) /* likely */;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)this;
        v3->f0x18_64 = (uint64_t)a2;
    }
    a2->f0x30_64 = (uint64_t)v3;
    if (a2->f0x30_64 == 0) {
        LeaveCriticalSection(v1) /* likely */;
        return 0;
    }
    v4 = (struct s_1413fb1a0_32 *)a2->f0x30_64;
    v5 = this->f0x38_64;
    v4->f0x8_64 = (uint64_t)&this->f0x38_64;
    v4->f0x0_64 = v5;
    *(ptr_u *)(this->f0x38_64 + 8) = v4;
    this->f0x38_64 = (uint64_t)v4;
    LeaveCriticalSection(v1, v4) /* likely */;
    return a2->f0x30_64;
}
