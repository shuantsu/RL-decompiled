/* sub_140fefee0 @ 0x140fefee0
 * 116 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feff0a sub_141058580
 *   0x140feff22 sub_1410585a0
 *   0x140feff31 sub_141058580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a790 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_140fefee0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a790; /* likely: a class, its layout is in types.h; fields used here: f0x12a_16, f0x12c_8 */

struct s_141058580_0; /* likely: accessed elsewhere (types.h) */

// 0x140fefee0 sub_140fefee0 (116 bytes)
// likely: the result (heuristic)
int8_t sub_140fefee0(struct class_141f1a790 *this, struct s_141058580_0 *a2, uint16_t a3)
{
    uint8_t v1;

    if ((this->f0x12c_8 & 0x30) != 0) {
        if ((uint8_t)sub_1410585a0(a2, a3) == 0) {
            if ((uint8_t)sub_141058580(a2, a3) == 0) {
                return 1;
            }
        }
        return 0;
    }
    if (this->f0x12a_16 != 0) {
        v1 = (uint8_t)sub_141058580(a2, a3) ^ 1;
        return v1;
    }
    return 1;
}
