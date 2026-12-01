/* sub_141814280 @ 0x141814280
 * 156 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418142af (indirect)
 *   0x1418142c7 (indirect)
 *   0x1418142ea (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * class: class_142081468 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141814280(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081468; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0xa8_32 */

struct class_142075960; /* likely: a class, its layout is in types.h */

// 0x141814280 sub_141814280 (156 bytes)
// likely: that there is no result (heuristic)
void sub_141814280(struct class_142081468 *this, uint32_t a2)
{
    uint8_t v1;
    struct class_142075960 *v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a2 ^ this->f0xa8_32;
    if ((v1 & 8) == 0) {
        if (((uint8_t)a2 & 8) != 0 || (v1 & 2) == 0) {
            this->f0xa8_32 = a2;
            return;
        }
    } else if (((uint8_t)a2 & 8) != 0) {
        v2 = *(ptr_u *)&g_14255ab80;
        if (!f32_lessgreater(as_f32((uint32_t)v2->vt->vf3(v2, 8) /* likely */), 0.0f)) {
            v3 = 0;
        } else {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        }
        v4 = (void *)this->f0x30_64;
        VCALL(v4, 149)(v4, v3) /* likely */;
        this->f0xa8_32 = a2;
        return;
    }
    v5 = (void *)this->f0x30_64;
    VCALL(v5, 149)(v5, (uint8_t)(a2 >> 1) & 1) /* likely */;
    this->f0xa8_32 = a2;
    return;
}
