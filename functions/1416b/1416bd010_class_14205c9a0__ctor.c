/* class_14205c9a0::class_14205c9a0 @ 0x1416bd010
 * name: class_14205c9a0::class_14205c9a0 (vtable); C name class_14205c9a0__ctor
 * 359 bytes, 14 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bd01f class_14205a400::class_14205a400 (2)
 *   0x1416bd077 sub_141374610
 *   0x1416bd095 CoCreateInstance (import)
 *   0x1416bd0b5 (indirect)
 *   0x1416bd0ca (indirect)
 *   0x1416bd0f4 (indirect)
 *   0x1416bd11c (indirect)
 *   0x1416bd142 (indirect)
 *   0x1416bd14d (indirect)
 *   0x1416bd153 sub_1416be4a0
 *   0x1416bd165 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x14205c980 g_14205c980 arg
 *   0x14205c990 g_14205c990 arg
 *   0x14205c9a0 g_14205c9a0 stored
 *   0x14205ca20 g_14205ca20 stored
 *   0x14205ca40 g_14205ca40 stored
 *   0x1420707a8 g_1420707a8 arg
 *   0x1420707d8 g_1420707d8 arg
 *   0x142070828 g_142070828 arg
 *   0x142070848 g_142070848 arg
 * constructor candidate of class_14205c9a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14205c9a0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c9a0; /* likely: a class, its layout is in types.h; fields used here: f0x188_64, f0x190_64, f0x198_32, f0x19c_32, f0x1a8_64, f0x1b8_64 */

struct class_14205a480; /* likely: a class, its layout is in types.h */

// 0x1416bd010 class_14205c9a0__ctor (359 bytes)
// likely: the result (heuristic)
struct class_14205c9a0 *class_14205c9a0__ctor(struct class_14205c9a0 *this, struct class_14205a480 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    class_14205a400__ctor_2((struct class_14205a400 *)this, a2);
    this->f0x19c_32 = 1;
    shadow_2 = 0;
    this->vt = (void *)&g_14205c9a0;
    this->f0x1b8_64 = 0;
    this->f0x188_64 = (uint64_t)&g_14205ca20;
    this->f0x1a8_64 = 0;
    this->f0x190_64 = (uint64_t)&g_14205ca40;
    sub_141374610((void *)this + 112, &g_141f45ceb);
    if ((int32_t)CoCreateInstance(&g_1420707a8, 0, 1, &g_1420707d8, (void *)this + 440) /* likely */ < 0) {
        return this;
    }
    v1 = (void *)this->f0x1b8_64;
    if ((int32_t)VCALL(v1, 0)(v1, &g_142070848, &shadow_2) /* likely */ > -1) {
        v2 = (void *)shadow_2;
        if ((int32_t)VCALL(v2, 3)(v2, &g_14205c980, (void *)this + 400, (void *)this + 408) /* likely */ <= -1) {
            this->f0x198_32 = 0xffffffff;
        }
        v3 = (void *)this->f0x1b8_64;
        shadow_0 = 0;
        if ((int32_t)VCALL(v3, 0)(v3, &g_142070828, &shadow_0) /* likely */ >= 0) {
            v4 = (void *)shadow_0;
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, &g_14205c990, (void *)this + 424) /* likely */;
                v5 = (void *)shadow_0;
                VCALL(v5, 2)(v5) /* likely */;
            }
        }
        sub_1416be4a0(this);
    } else {
        v6 = (void *)this->f0x1b8_64;
        if (v6 != NULL) {
            VCALL(v6, 2)(v6) /* likely */;
        }
    }
    v7 = (void *)shadow_2;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7) /* likely */;
    }
    return this;
}
