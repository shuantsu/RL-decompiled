/* class_141ededc0::class_141ededc0 (3) @ 0x140ea45a0
 * name: class_141ededc0::class_141ededc0 (3) (vtable); C name class_141ededc0__ctor_3
 * 95 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea45c0 sub_1403b2ec0
 *   0x140ea45d8 (indirect)
 *   0x140ea45eb sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ededc0 g_141ededc0 addr|stored
 * constructor candidate of class_141ededc0 [likely: installs]
 * interface:
 *   signature: i64@rax class_141ededc0__ctor_3(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ededc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x28_64 */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ea45a0 class_141ededc0__ctor_3 (95 bytes)
// likely: the result (heuristic)
uint64_t class_141ededc0__ctor_3(struct class_141ededc0 *this)
{
    struct s_1403b2ec0_0 *v1;
    void *v2;
    uint64_t v3, v4;

    this->vt = (void *)&g_141ededc0;
    v1 = (struct s_1403b2ec0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1403b2ec0(v1);
    }
    v2 = (void *)this->f0x28_64;
    if (v2 == NULL) {
        v3 = (uint64_t)&g_141ededc0;
    } else {
        v3 = VCALL(v2, 0)(v2, 1) /* likely */;
        this->f0x28_64 = 0;
    }
    this->f0x18_64 = 0;
    v4 = this->f0x10_64;
    if (v4 != 0) {
        v3 = sub_140324820(v4) /* likely */;
        this->f0x10_64 = 0;
    }
    return v3;
}
