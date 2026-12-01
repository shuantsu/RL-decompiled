/* sub_1410863d0 @ 0x1410863d0
 * 135 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108640d (indirect)
 *   0x14108642c (indirect)
 *   0x141086445 sub_141086a80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b95 g_142517b95 read 1
 * class: class_141f21100 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410863d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x58_64, f0x68_32 */

// 0x1410863d0 sub_1410863d0 (135 bytes)
// likely: the result (heuristic)
int32_t sub_1410863d0(struct class_141f21100 *this)
{
    uint32_t v1, v2, v4, v5;
    void *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x20_8 & 2) == 0 || *(uint8_t *)&g_142517b95 != 0) {
        v1 = 1;
        sub_141086a80(this);
        return v1;
    }
    v2 = this->f0x68_32;
    v3 = (void *)this->f0x58_64;
    v4 = (uint32_t)VCALL(v3, 9)(v3, &shadow_0) /* likely */;
    if (v4 - 45 < 2) {
        v5 = v2 + shadow_0;
        if (v5 >= (uint32_t)VCALL(v3, 10)(v3) /* likely */) {
            v1 = 1;
        } else {
            v1 = 63;
        }
    } else if (v4 == 17) {
        v1 = 1;
    } else {
        v1 = v4;
    }
    sub_141086a80(this);
    return v1;
}
