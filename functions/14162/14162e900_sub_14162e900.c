/* sub_14162e900 @ 0x14162e900
 * 130 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162e91b (indirect)
 *   0x14162e929 class_142055090::class_142055090
 *   0x14162e96e sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051eb8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14162e900(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64 */

struct class_142055090; /* likely: a class, its layout is in types.h */

struct s_14162e900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e900_32) == 36, "");

// 0x14162e900 sub_14162e900 (130 bytes)
// likely: that there is no result (heuristic)
void sub_14162e900(struct class_142051eb8 *this)
{
    void *v1;
    struct class_142055090 *v2;
    struct s_14162e900_32 *v3, *v4;
    uint32_t v5;

    v1 = (void *)this->f0x38_64;
    v2 = (struct class_142055090 *)VCALL(v1, 10)(v1, 72, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14162e900_32 *)class_142055090__ctor(v2, this);
    }
    v4 = (struct s_14162e900_32 *)this->f0x40_64;
    if (v3 == v4) {
        return;
    }
    if (v4 == NULL) {
        this->f0x40_64 = (uint64_t)v3;
        return;
    }
    if (((uint8_t)(uint64_t)v4 & 1) != 0) {
        this->f0x40_64 = (uint64_t)v4 - 1;
        this->f0x40_64 = (uint64_t)v3;
        return;
    }
    v5 = v4->f0x20_32;
    if ((v5 & 0x3fffff) != 0) {
        v4->f0x20_32 = v5 - 1;
        sub_141543270(v4);
    }
    this->f0x40_64 = (uint64_t)v3;
    return;
}
