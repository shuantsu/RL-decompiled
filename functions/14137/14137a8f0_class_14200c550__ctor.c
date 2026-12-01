/* class_14200c550::class_14200c550 @ 0x14137a8f0
 * name: class_14200c550::class_14200c550 (vtable); C name class_14200c550__ctor
 * 207 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137a93a sub_1413741b0
 *   0x14137a948 class_1420082e0::class_1420082e0
 *   0x14137a955 sub_14135f680
 *   0x14137a963 sub_14135f700
 *   0x14137a982 (indirect)
 *   0x14137a995 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c550 g_14200c550 stored
 * constructor candidate of class_14200c550 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200c550__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c550; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x20_64, f0x28_64, f0x30_64 */

struct s_14137a8f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a8f0_2) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14137a8f0 class_14200c550__ctor (207 bytes)
// likely: the result (heuristic)
struct class_14200c550 *class_14200c550__ctor(struct class_14200c550 *this, struct s_14135f680_0 *a2, struct s_14137a8f0_2 *a3)
{
    struct s_14135f680_0 *v1;
    void *v2, *v3;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200c550;
    this->f0x10_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    sub_1413741b0((void *)this + 56);
    class_1420082e0__ctor((struct class_1420082e0 *)((uint64_t)this + 64), 0, 0);
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v1 = (struct s_14135f680_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v2 = (void *)a3->f0x0_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2, a3->f0x8_64) /* likely */;
    }
    v3 = (void *)this->f0x28_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3, this->f0x30_64) /* likely */;
    }
    this->f0x28_64 = a3->f0x0_64;
    this->f0x30_64 = a3->f0x8_64;
    return this;
}
