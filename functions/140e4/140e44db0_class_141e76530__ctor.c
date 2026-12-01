/* class_141e76530::class_141e76530 @ 0x140e44db0
 * name: class_141e76530::class_141e76530 (vtable); C name class_141e76530__ctor
 * 277 bytes, 3 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6c60, unwind sub_1419f6c80, unwind sub_1419f6ca0, unwind sub_1419f6cc0, unwind sub_1419f6ce0, unwind sub_1419f6d00
 * calls:
 *   0x140e44dcb class_141b72ed8::class_141b72ed8 (2)
 *   0x140e44e31 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e76530 g_141e76530 stored
 * constructor candidate of class_141e76530 [likely: installs]
 * interface:
 *   signature: void class_141e76530__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e76530; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_64, f0xb0_32, f0xb8_64, f0x188_32, f0x190_64, f0x320_64, f0x3a0_32, f0x3a8_64, f0x3c0_32, f0x3c8_64, f0x3e0_32, f0x3e8_64, f0x400_32, f0x408_64, f0x420_32, … (21 in all) */

// 0x140e44db0 class_141e76530__ctor (277 bytes)
// likely: that there is no result (heuristic)
void class_141e76530__ctor(struct class_141e76530 *this)
{
    uint64_t local_18;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->f0x90_32 = 0;
        this->f0x98_64 = 0;
        this->f0xb0_32 = 0;
        this->f0xb8_64 = 0;
        this->f0x188_32 = 0;
        this->f0x190_64 = 0;
        this->vt = (void *)&g_141e76530;
        local_18 = (uint64_t)sub_1402d3310;
        eh_vector_constructor_iterator((void *)this + 672, 32, 2, sub_1402d4060);
        *(uint128_u *)((void *)this + 736) = 0;
        *(uint128_u *)((void *)this + 752) = 0;
        *(uint128_u *)((void *)this + 768) = 0;
        *(uint128_u *)((void *)this + 784) = 0;
        this->f0x320_64 = 0;
        this->f0x3a0_32 = 0;
        this->f0x3a8_64 = 0;
        this->f0x3c0_32 = 0;
        this->f0x3c8_64 = 0;
        this->f0x3e0_32 = 0;
        this->f0x3e8_64 = 0;
        this->f0x400_32 = 0;
        this->f0x408_64 = 0;
        this->f0x420_32 = 0;
        this->f0x428_64 = 0;
        this->f0x440_32 = 0;
        this->f0x448_64 = 0;
        this->f0x460_32 = 0;
        this->f0x468_64 = 0;
    }
    return;
}
