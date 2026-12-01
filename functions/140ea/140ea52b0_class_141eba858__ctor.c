/* class_141eba858::class_141eba858 @ 0x140ea52b0
 * name: class_141eba858::class_141eba858 (vtable); C name class_141eba858__ctor
 * 332 bytes, 17 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea52c7 sub_1403a8120
 *   0x140ea52e1 sub_140324820
 *   0x140ea5300 sub_140324820
 *   0x140ea531f sub_140324820
 *   0x140ea5344 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140ea535c sub_140324820
 *   0x140ea537b sub_140324820
 *   0x140ea538e sub_1402d35a0
 *   0x140ea53a6 sub_140324820
 *   0x140ea53c5 sub_140324820
 *   0x140ea53e1 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eba858 g_141eba858 stored
 * constructor candidate of class_141eba858 [likely: installs]
 * interface:
 *   signature: void class_141eba858__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eba858; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x178_64, f0x180_64, f0x198_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x240_64, f0x248_64, f0x288_64, f0x290_64, f0x2b8_64, f0x2c0_64 */

// 0x140ea52b0 class_141eba858__ctor (332 bytes)
// likely: that there is no result (heuristic)
void class_141eba858__ctor(struct class_141eba858 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = (void *)&g_141eba858;
    sub_1403a8120(this);
    this->f0x2c0_64 = 0;
    v1 = this->f0x2b8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2b8_64 = 0;
    }
    this->f0x290_64 = 0;
    v2 = this->f0x288_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x288_64 = 0;
    }
    this->f0x248_64 = 0;
    v3 = this->f0x240_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x240_64 = 0;
    }
    eh_vector_destructor_iterator((void *)this + 448, 64, 2, sub_140ea4220);
    this->f0x1b0_64 = 0;
    v4 = this->f0x1a8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x1a8_64 = 0;
    }
    this->f0x1a0_64 = 0;
    v5 = this->f0x198_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x198_64 = 0;
    }
    sub_1402d35a0((void *)this + 392);
    this->f0x180_64 = 0;
    v6 = this->f0x178_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x178_64 = 0;
    }
    this->f0x90_64 = 0;
    v7 = this->f0x88_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x88_64 = 0;
    }
    this->f0x80_64 = 0;
    v8 = this->f0x78_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x78_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
