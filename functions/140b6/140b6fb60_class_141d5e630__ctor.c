/* class_141d5e630::class_141d5e630 @ 0x140b6fb60
 * name: class_141d5e630::class_141d5e630 (vtable); C name class_141d5e630__ctor
 * 268 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6fb77 sub_1403a8120
 *   0x140b6fb91 sub_140324820
 *   0x140b6fbb0 sub_140324820
 *   0x140b6fbcf sub_140324820
 *   0x140b6fbee sub_140324820
 *   0x140b6fc18 (indirect)
 *   0x140b6fc2f sub_140324820
 *   0x140b6fc4e sub_140324820
 * tail calls:
 *   class_141a8a730::class_141a8a730 (5)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5e630 g_141d5e630 stored
 * constructor candidate of class_141d5e630 [likely: installs]
 * interface:
 *   signature: void class_141d5e630__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x258_64, f0x260_64, f0x268_64, f0x270_64, f0x298_64, f0x2a0_64, f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e0_64 */

struct s_140b6fb60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6fb60_32) == 32, "");

// 0x140b6fb60 class_141d5e630__ctor (268 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__ctor(struct class_141d5e630 *this)
{
    uint64_t v1, v2, v3, v4, v7, v8;
    struct s_140b6fb60_32 *v5;
    uint32_t v6;

    this->vt = (void *)&g_141d5e630;
    sub_1403a8120(this);
    this->f0x2e0_64 = 0;
    v1 = this->f0x2d8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2d8_64 = 0;
    }
    this->f0x2d0_64 = 0;
    v2 = this->f0x2c8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2c8_64 = 0;
    }
    this->f0x2b8_64 = 0;
    v3 = this->f0x2b0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x2b0_64 = 0;
    }
    this->f0x2a8_64 = 0;
    v4 = this->f0x2a0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x2a0_64 = 0;
    }
    v5 = (struct s_140b6fb60_32 *)this->f0x298_64;
    if (v5 != NULL) {
        v6 = v5->f0x1c_32;
        v5->f0x1c_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 10)(v5) /* likely */;
        }
    }
    this->f0x270_64 = 0;
    v7 = this->f0x268_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x268_64 = 0;
    }
    this->f0x260_64 = 0;
    v8 = this->f0x258_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x258_64 = 0;
    }
    class_141a8a730__ctor_5((struct class_141a8a730 *)this); return;
}
