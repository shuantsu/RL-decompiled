/* sub_14182d0f0 @ 0x14182d0f0
 * 102 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182d10c sub_14181fa50
 *   0x14182d12b (indirect)
 *   0x14182d134 (indirect)
 *   0x14182d143 sub_14182d160
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142084158 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14182d0f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14182d0f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d0f0_1) == 104, "");

struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

struct s_14182d0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182d0f0_32) == 40, "");

// 0x14182d0f0 sub_14182d0f0 (102 bytes)
// likely: the result (heuristic)
int8_t sub_14182d0f0(struct class_142084158 *this, struct s_14182d0f0_1 *a2)
{
    uint64_t v1;
    struct s_14182d0f0_32 *v2;
    void *v3;

    this->f0xa8_64 = a2->f0x60_64;
    v1 = sub_14181fa50((void *)this + 40, a2);
    v2 = *(ptr_u *)&g_1425578c8;
    if (v2 == NULL) {
        __trap("bp");
    }
    v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
    if ((uint8_t)VCALL(v3, 3)(v3) /* likely */ != 0) {
        sub_14182d160(this, 0, 0);
    }
    return (uint32_t)v1 != 0;
}
