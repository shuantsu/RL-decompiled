/* class_141d66858::class_141d66858 @ 0x140ba71d0
 * name: class_141d66858::class_141d66858 (vtable); C name class_141d66858__ctor
 * 141 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba71e6 class_141b72ed8::class_141b72ed8 (2)
 *   0x140ba722d sub_140324c10
 *   0x140ba7251 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d621e8 u"Enabled"
 * globals:
 *   0x141d66858 g_141d66858 stored
 * constructor candidate of class_141d66858 [likely: installs]
 * interface:
 *   signature: void class_141d66858__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66858; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x80_64, f0x84_32, f0xaa8_32 */

// 0x140ba71d0 class_141d66858__ctor (141 bytes)
// likely: that there is no result (heuristic)
void class_141d66858__ctor(struct class_141d66858 *this)
{
    uint64_t v1;
    int32_t v2;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->f0x78_64 = 0;
        this->f0x80_64 = 0;
        this->vt = (void *)&g_141d66858;
        this->f0xaa8_32 = 1;
        this->f0x84_32 = 8;
        this->f0x80_32 = 8;
        v1 = sub_140324c10(0, 16, 8) /* likely */;
        this->f0x78_64 = v1;
        v2 = this->f0x80_32;
        if (v2 != 0) {
            memcpy(v1, u"Enabled", (int64_t)v2 << 1) /* likely */;
        }
    }
    return;
}
