/* class_142013fa0::class_142013fa0 @ 0x141410990
 * name: class_142013fa0::class_142013fa0 (vtable); C name class_142013fa0__ctor
 * 183 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414109d9 sub_14135f680
 *   0x141410a02 (indirect)
 *   0x141410a14 class_142011708::class_142011708
 *   0x141410a2d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x142013fa0 g_142013fa0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142013fa0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142013fa0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013fa0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x20_64, f0x28_64 */

struct class_14200d918; /* likely: a class, its layout is in types.h */

struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141410990 class_142013fa0__ctor (183 bytes)
// likely: the result (heuristic)
struct class_142013fa0 *class_142013fa0__ctor(struct class_142013fa0 *this, struct class_14200d918 *a2)
{
    void *v1;
    struct class_142011708 *v2;
    struct class_142011708 *v3, *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfd8a0;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x40000;
    this->f0x20_64 = 0;
    this->vt = (void *)&g_142013fa0;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x28_64 = (uint64_t)a2;
    v1 = *(ptr_u *)&g_14251f348;
    shadow_0 = 2;
    v2 = (struct class_142011708 *)VCALL(v1, 14)(v1, this, 144, &shadow_0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142011708 *)class_142011708__ctor(v2, this->f0x28_64, 0);
    }
    v4 = (struct class_142011708 *)this->f0x20_64;
    if (v4 != NULL) {
        VCALL(&v4->f0x10_64, 2)((void *)v4 + 16) /* likely */;
    }
    this->f0x20_64 = (uint64_t)v3;
    return this;
}
