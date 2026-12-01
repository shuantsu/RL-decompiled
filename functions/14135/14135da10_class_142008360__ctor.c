/* class_142008360::class_142008360 @ 0x14135da10
 * name: class_142008360::class_142008360 (vtable); C name class_142008360__ctor
 * 213 bytes, 5 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135da29 class_1420082c8::class_1420082c8
 *   0x14135da54 (indirect)
 *   0x14135da83 CreateMutexA (import)
 *   0x14135daae CreateSemaphoreA (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008360 g_142008360 stored
 *   0x142008378 g_142008378 stored
 *   0x142008408 g_142008408 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142008360 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008360__ctor(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008360; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_14135da10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct class_3676 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135da10_32) == 32, "");

// 0x14135da10 class_142008360__ctor (213 bytes)
// likely: the result (heuristic)
struct class_142008360 *class_142008360__ctor(struct class_142008360 *this, uint8_t a2, uint8_t a3)
{
    void *v1;
    struct s_14135da10_32 *v2;

    class_1420082c8__ctor((struct class_1420082c8 *)this, a3);
    this->vt = (void *)&g_142008360;
    this->f0x18_64 = (uint64_t)&g_142008378;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct s_14135da10_32 *)VCALL(v1, 10)(v1, 32, 0) /* likely */;
    if (v2 == NULL) {
        this->f0x20_64 = (uint64_t)v2;
        return this;
    }
    v2->f0x10_64 = (uint64_t)&g_142008408;
    v2->f0x8_8 = a2;
    v2->f0x18_64 = (uint64_t)this;
    v2->f0xc_32 = 0;
    if (v2->f0x8_8 == 0) {
        v2->f0x0_64 = CreateSemaphoreA(0, 1, 1, 0) /* likely */;
        this->f0x20_64 = (uint64_t)v2;
        return this;
    }
    v2->f0x0_64 = CreateMutexA(0, 0, 0) /* likely */;
    this->f0x20_64 = (uint64_t)v2;
    return this;
}
