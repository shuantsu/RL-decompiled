/* class_14200d570::class_14200d570 @ 0x1413943a0
 * name: class_14200d570::class_14200d570 (vtable); C name class_14200d570__ctor
 * 372 bytes, 14 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141394440 (indirect)
 *   0x141394465 strcpy_s (import)
 *   0x141394481 (indirect)
 *   0x1413944d3 sub_141394f40
 *   0x1413944e6 sub_14135f720
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d4a8 g_14200d4a8 stored
 *   0x14200d568 g_14200d568 stored
 *   0x14200d570 g_14200d570 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200d570 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200d570__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d570; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64 */

struct class_14200d568; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_8 */

// 0x1413943a0 class_14200d570__ctor (372 bytes)
// likely: the result (heuristic)
struct class_14200d570 *class_14200d570__ctor(struct class_14200d570 *this, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v5;
    void *v3, *v6;
    struct class_14200d568 *v7, *v8;

    this->f0x1c_32 = a3;
    this->f0x10_64 = 0;
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200d4a8;
    this->f0x8_32 = 1;
    this->f0x18_32 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->vt = (void *)&g_14200d570;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    if (a2 == NULL) {
        this->f0x38_64 = 0;
    } else {
        v1 = 0xffffffffffffffff;
        for (;;) {
            v2 = v1 + 1;
            if (*(uint8_t *)(a2 + v2) != 0) {
                v1 = v2;
            } else {
                break;
            }
        }
        v3 = *(ptr_u *)&g_14251f348;
        v4 = VCALL(v3, 10)(v3, v1 + 2, 0) /* likely */;
        this->f0x38_64 = v4;
        if (v4 != 0) {
            v5 = 0xffffffffffffffff;
            for (;;) {
                if (*(uint8_t *)(a2 + v5 + 1) != 0) {
                    v5 = v5 + 1;
                } else {
                    break;
                }
            }
            strcpy_s(v4, v5 + 2, a2) /* likely */;
        }
    }
    v6 = *(ptr_u *)&g_14251f348;
    v7 = (struct class_14200d568 *)VCALL(v6, 10)(v6, 72, 0) /* likely */;
    if (v7 != NULL) {
        v7->f0x8_32 = 1;
        v7->vt = (void *)&g_14200d568;
        v7->f0x10_32 = 48;
        v7->f0x14_32 = 3;
        v7->f0x18_32 = 1024;
        v7->f0x1c_32 = 1024;
        v7->f0x20_64 = 0;
        v7->f0x28_64 = 0;
        v7->f0x30_64 = 0;
        v7->f0x38_64 = 0;
        v7->f0x40_8 = 1;
        sub_141394f40((void *)v7 + 32, a4);
    }
    v8 = (struct class_14200d568 *)this->f0x40_64;
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    this->f0x40_64 = (uint64_t)v7;
    this->f0x1c_32 = this->f0x1c_32 | 0x7000;
    return this;
}
