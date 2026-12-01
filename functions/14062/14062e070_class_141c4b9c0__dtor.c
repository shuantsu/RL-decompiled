/* class_141c4b9c0::~class_141c4b9c0 @ 0x14062e070
 * name: class_141c4b9c0::~class_141c4b9c0 (vtable); C name class_141c4b9c0__dtor
 * 158 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062e0a8 (indirect)
 *   0x14062e0b3 class_141c4b920::class_141c4b920
 *   0x14062e0c9 sub_140324820
 *   0x14062e0da class_141b7b258::~class_141b7b258
 *   0x14062e0fc (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c070f0 g_141c070f0 addr|stored
 *   0x141c4b9c0 g_141c4b9c0 stored
 *   0x141c4bb30 g_141c4bb30 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141c4b9c0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: i64@rax class_141c4b9c0__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x38_64, f0x40_64, f0x98_64 */

// 0x14062e070 class_141c4b9c0__dtor (158 bytes)
// likely: the result (heuristic)
uint64_t class_141c4b9c0__dtor(struct class_141c4b9c0 *this)
{
    uint64_t v1, v3, v4, v5;
    void *v2, *v6;

    this->vt = (void *)&g_141c4b9c0;
    this->f0x10_64 = (uint64_t)&g_141c4bb30;
    v1 = this->f0x98_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 217)(v2, v1) /* likely */;
    }
    class_141c4b920__ctor((struct class_141c4b920 *)((uint64_t)this + 80));
    this->f0x40_64 = 0;
    v3 = this->f0x38_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x38_64 = 0;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&this->f0x10_64);
    this->vt = (void *)&g_141c070f0;
    v4 = this->f0x8_64;
    if (v4 == 0) {
        v5 = (uint64_t)&g_141c070f0;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        v5 = VCALL(v6, 227)(v6, v4) /* likely */;
    }
    return v5;
}
