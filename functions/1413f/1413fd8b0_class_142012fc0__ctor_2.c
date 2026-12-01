/* class_142012fc0::class_142012fc0 (2) @ 0x1413fd8b0
 * name: class_142012fc0::class_142012fc0 (2) (vtable); C name class_142012fc0__ctor_2
 * 124 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fd8f2 sub_1402d32a0
 *   0x1413fd8ff sub_14135f680
 *   0x1413fd90d sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x142012fc0 g_142012fc0 stored
 * constructor candidate of class_142012fc0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142012fc0__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012fc0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x38_32 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413fd8b0 class_142012fc0__ctor_2 (124 bytes)
// likely: the result (heuristic)
struct class_142012fc0 *class_142012fc0__ctor_2(struct class_142012fc0 *this, struct s_14135f680_0 *a2, void *a3)
{
    struct s_14135f680_0 *v1;

    this->vt = (void *)&g_141dfd8a0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142012fc0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = (uint64_t)a3;
    sub_1402d32a0((void *)this + 40);
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v1 = (struct s_14135f680_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x18_64 = (uint64_t)a2;
    this->f0x38_32 = 0;
    return this;
}
