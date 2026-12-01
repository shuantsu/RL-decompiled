/* class_14200c560::class_14200c560 @ 0x14137a9c0
 * name: class_14200c560::class_14200c560 (vtable); C name class_14200c560__ctor
 * 204 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137a9f1 sub_1413950a0
 *   0x14137aa65 (indirect)
 *   0x14137aa77 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200c580 "_ResourceLib_Images"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c560 g_14200c560 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200c560 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200c560__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c558; /* likely: a class, its layout is in types.h; fields used here: f0x20_8 */

struct class_14200c560; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x40_64, f0x48_64 */

// 0x14137a9c0 class_14200c560__ctor (204 bytes)
// likely: the result (heuristic)
struct class_14200c560 *class_14200c560__ctor(struct class_14200c560 *this, struct class_14200c558 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200c560;
    sub_1413950a0((void *)this + 24, 0) /* likely */;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x10_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = 0;
    } else if (a2->f0x20_8 != 0) {
        v1 = 4096;
    } else {
        v1 = 0;
    }
    local_10 = 0;
    local_30 = 0;
    local_20 = 0;
    v2 = *(ptr_u *)&g_14251f348;
    local_48 = v1 | 4;
    local_40 = 64;
    local_38 = 4096;
    local_28 = 0xffffffffffffffff;
    local_18 = 5;
    v3 = VCALL(v2, 4)(v2, "_ResourceLib_Images", &local_48) /* likely */;
    v4 = (void *)this->f0x48_64;
    if (v4 != NULL) {
        VCALL(v4, 8)(v4) /* likely */;
    }
    this->f0x48_64 = v3;
    return this;
}
