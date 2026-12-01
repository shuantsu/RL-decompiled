/* class_1420561b0::~class_1420561b0 @ 0x141686700
 * name: class_1420561b0::~class_1420561b0 (vtable); C name class_1420561b0__dtor
 * 107 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141686723 sub_14135f700
 *   0x141686747 (indirect)
 * tail calls:
 *   class_142023220::~class_142023220
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420561b0 g_1420561b0 stored
 * destructor of class_1420561b0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420561b0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420561b0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf8_64, f0x108_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141686700 class_1420561b0__dtor (107 bytes)
// likely: that there is no result (heuristic)
void class_1420561b0__dtor(struct class_1420561b0 *this)
{
    struct s_14135f700_0 *v1;
    void *v2;

    this->vt = (void *)&g_1420561b0;
    v1 = (struct s_14135f700_0 *)this->f0x108_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    if (((uint8_t)(this->f0xf0_32 >> 6) & 1) != 0) {
        v2 = (void *)this->f0xe8_64;
        VCALL(v2, 2)(v2, (void *)this + 216, this->f0xf8_64) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0xf0_32 = 0;
    class_142023220__dtor((struct class_142023220 *)this); return;
}
