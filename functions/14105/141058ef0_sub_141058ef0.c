/* sub_141058ef0 @ 0x141058ef0
 * 263 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141058efd sub_141027770
 *   0x141058f3b sub_140fe04c0
 *   0x141058f55 (indirect)
 *   0x141058f91 sub_140fe04c0
 *   0x141058fac (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1dba0 slot 10, class_141f1f458 slot 10
 * vtable slots:
 *   slot 10 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 10 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 * interface:
 *   signature: void sub_141058ef0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd18; /* likely: a class, its layout is in types.h */

struct s_140fe04c0_1; /* likely: accessed elsewhere (types.h) */

// 0x141058ef0 sub_141058ef0 (263 bytes)
// likely: that there is no result (heuristic)
void sub_141058ef0(struct class_141f1bd18 *this)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v8, *v9;
    struct s_140fe04c0_1 *v3;
    struct s_140fe04c0_1 *v7;
    uint8_t v10;

    v1 = (uint32_t)sub_141027770(this);
    if (v1 != 1) {
        return;
    }
    v2 = (void *)this + 600;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = (void *)this - 24;
        if ((uint32_t)sub_140fe04c0(*(uint64_u *)&g_142517c10, v3, (uint64_t)this == 24 ? 0 : (uint64_t)this - 8) != v1) {
            v5 = (void *)this + 738;
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfa;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
            *(uint64_u *)v2 = 0;
        } else {
            VCALL(v4, 12)(v4, 14, 0xffffffff) /* likely */;
        }
    }
    v6 = (void *)this + 608;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        v8 = (void *)this - 24;
        if ((uint32_t)sub_140fe04c0(*(uint64_u *)&g_142517c10, v7, (uint64_t)this == 24 ? 0 : (uint64_t)this - 8) != 1) {
            *(uint64_u *)v6 = 0;
        } else {
            VCALL(v8, 12)(v8, 14, 0xffffffff) /* likely */;
        }
    }
    v9 = (void *)this + 738;
    v10 = *(uint8_t *)v9;
    if ((v10 & 7) == 0 && *(uint32_u *)((void *)this + 772) != 0 && *(uint64_u *)v6 == 0) {
        *(uint8_t *)v9 = (v10 & 0xf9) | 1;
    }
    return;
}
