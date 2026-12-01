/* sub_1416c1990 @ 0x1416c1990
 * 211 bytes, 12 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c19c0 CoCreateInstance (import)
 *   0x1416c19d7 (indirect)
 *   0x1416c19f9 (indirect)
 *   0x1416c1a0c (indirect)
 *   0x1416c1a2d (indirect)
 *   0x1416c1a33 sub_1416c1a70
 *   0x1416c1a40 sub_1416c1af0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205cd70 g_14205cd70 arg
 *   0x1420707a8 g_1420707a8 arg
 *   0x1420707d8 g_1420707d8 arg
 * class: class_14205cdb0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1416c1990(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205cdb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x40_64 */

struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0xc4_32 */

// 0x1416c1990 sub_1416c1990 (211 bytes)
// likely: that there is no result (heuristic)
void sub_1416c1990(struct class_14205cdb0 *this)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = CoCreateInstance(&g_1420707a8, 0, 1, &g_1420707d8, &shadow_1) /* likely */;
    v2 = (void *)shadow_1;
    if ((int32_t)v1 <= -1) {
        if (v2 != NULL) {
            VCALL(v2, 2)(v2) /* likely */;
        }
        return;
    }
    this->f0x28_64 = (uint64_t)v2;
    if ((int32_t)VCALL(v2, 0)(v2, &g_14205cd70, (void *)this + 64) /* likely */ > -1) {
        v3 = (void *)this->f0x40_64;
        VCALL(v3, 14)(v3, (void *)this + 56, 4) /* likely */;
        if ((uint32_t)sub_1416c1a70(this) == 1) {
            if ((uint32_t)sub_1416c1af0(this) == 1) {
                *(uint32_u *)(this->f0x10_64 + 196) = 0;
                return;
            }
        }
    } else {
        v4 = (void *)shadow_1;
        if (v4 != NULL) {
            VCALL(v4, 2)(v4) /* likely */;
        }
    }
    return;
}
