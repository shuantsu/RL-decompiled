/* class_142071f18::class_142071f18 @ 0x14174a5d0
 * name: class_142071f18::class_142071f18 (vtable); C name class_142071f18__ctor
 * 150 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb32d, unwind sub_1419fb339, unwind sub_1419fb349, unwind sub_1419fb359
 * calls:
 *   0x14174a612 sub_141773380
 *   0x14174a63c (indirect)
 *   0x14174a64c class_1420738e0::class_1420738e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071f18 g_142071f18 stored
 *   0x142071f20 g_142071f20 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_142071f18 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142071f18__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071f18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x44_8 */

struct class_1420738e0; /* likely: a class, its layout is in types.h */

// 0x14174a5d0 class_142071f18__ctor (150 bytes)
// likely: the result (heuristic)
struct class_142071f18 *class_142071f18__ctor(struct class_142071f18 *this)
{
    void *v1;
    struct class_1420738e0 *v2;
    struct class_1420738e0 *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->vt = (void *)&g_142071f18;
    this->f0x20_64 = (uint64_t)&g_142071f20;
    sub_141773380((void *)this + 72);
    this->f0x28_64 = 0;
    this->f0x44_8 = 1;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_1420738e0 *)VCALL(v1, 2)(v1, 0x80d0, 129) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_1420738e0 *)class_1420738e0__ctor(v2);
    }
    this->f0x30_64 = (uint64_t)v3;
    return this;
}
