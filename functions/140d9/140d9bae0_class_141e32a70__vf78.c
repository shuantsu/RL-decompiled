/* class_141e32a70::vf78 @ 0x140d9bae0
 * name: class_141e32a70::vf78 (vtable); C name class_141e32a70__vf78
 * 96 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9baed class_141c2fab0::vf78
 *   0x140d9bb1d sub_1405d8590
 *   0x140d9bb2f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b14f0 g_1422b14f0 read 8
 * class: class_141e32a70 (slot 78, overrides class_141c2fab0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141e32a70 vtable_141e32a70 [code]
 * interface:
 *   signature: i64@rax class_141e32a70__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e32a70; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_140d9bae0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9bae0_16) == 640, "");

// 0x140d9bae0 class_141e32a70__vf78 (96 bytes)
// likely: the result (heuristic)
struct s_140d9bae0_16 *class_141e32a70__vf78(struct class_141e32a70 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_140d9bae0_16 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_140d9bae0_16 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xa0_64;
    if (v2 != 0) {
        v1->f0x278_64 = v2;
        sub_1405d8590(v1, 0);
        v3 = *(ptr_u *)&g_1422b14f0;
        VCALL(v3, 13)(v3, v1) /* likely */;
    }
    return v1;
}
