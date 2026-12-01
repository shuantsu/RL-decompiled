/* sub_14137cda0 @ 0x14137cda0
 * 199 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137cdbd (indirect)
 *   0x14137cddf EnterCriticalSection (import)
 *   0x14137ce1f (indirect)
 *   0x14137ce2f (indirect)
 *   0x14137ce3f LeaveCriticalSection (import)
 *   0x14137ce48 sub_14135f700
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200c6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14137cda0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c6b8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64 */

struct class_14200c660; /* likely: a class, its layout is in types.h */

struct s_14137cda0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137cda0_32) == 8, "");

struct s_14137cda0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14137cda0_34 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137cda0_33) == 24, "");

struct s_14137cda0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137cda0_34) == 16, "");

// 0x14137cda0 sub_14137cda0 (199 bytes)
// likely: that there is no result (heuristic)
void sub_14137cda0(struct class_14200c6b8 *this)
{
    void *v1, *v3, *v5, *v6;
    struct s_14137cda0_32 *v2;
    struct s_14137cda0_33 *v4;

    v1 = (void *)(this->f0x20_64 + 16);
    v2 = (struct s_14137cda0_32 *)VCALL(v1, 3)(v1, 21) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)this + 64;
    EnterCriticalSection(v3) /* likely */;
    v4 = (struct s_14137cda0_33 *)this->f0x38_64;
    v5 = (void *)this + 48;
    while (v4 != v5) {
        *(uint64_u *)(v4->f0x0_64 + 8) = v4->f0x8_64;
        *(uint64_u *)v4->f0x8_64 = v4->f0x0_64;
        VCALL(v2, 2)(v2, v4->f0x10_64) /* likely */;
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v4) /* likely */;
        v4 = (struct s_14137cda0_33 *)this->f0x38_64;
    }
    LeaveCriticalSection(v3) /* likely */;
    sub_14135f700(v2);
    return;
}
