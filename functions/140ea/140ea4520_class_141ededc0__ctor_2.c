/* class_141ededc0::class_141ededc0 (2) @ 0x140ea4520
 * name: class_141ededc0::class_141ededc0 (2) (vtable); C name class_141ededc0__ctor_2
 * 117 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea453c sub_140324820
 *   0x140ea4558 sub_1403b2ec0
 *   0x140ea456e (indirect)
 *   0x140ea4581 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ededc0 g_141ededc0 addr|stored
 * constructor candidate of class_141ededc0 [likely: installs]
 * interface:
 *   signature: void class_141ededc0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ededc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x28_64 */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ea4520 class_141ededc0__ctor_2 (117 bytes)
// likely: that there is no result (heuristic)
void class_141ededc0__ctor_2(struct class_141ededc0 *this)
{
    void *v1, *v4;
    uint64_t v2, v5;
    struct s_1403b2ec0_0 *v3;

    *(uint64_u *)((void *)this + 56) = 0;
    v1 = (void *)this + 48;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    this->vt = (void *)&g_141ededc0;
    v3 = (struct s_1403b2ec0_0 *)this->f0x8_64;
    if (v3 != NULL) {
        sub_1403b2ec0(v3);
    }
    v4 = (void *)this->f0x28_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1) /* likely */;
        this->f0x28_64 = 0;
    }
    this->f0x18_64 = 0;
    v5 = this->f0x10_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x10_64 = 0;
    }
    return;
}
