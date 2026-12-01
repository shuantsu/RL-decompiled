/* class_142029dc8::vf6 @ 0x1415725c0
 * name: class_142029dc8::vf6 (vtable); C name class_142029dc8__vf6
 * 184 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415725de sub_141641ca0
 *   0x14157262e (indirect)
 *   0x141572646 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029dc8 (slot 6, overrides sub_1416425b0) [likely]
 * vtable slots:
 *   slot 6 of 0x142029dc8 vtable_142029dc8 [code]
 * interface:
 *   signature: i8@rax class_142029dc8__vf6(i64 a0@rcx, i64 a1@rdx, i8 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64 */

struct s_141641ca0_1; /* likely: accessed elsewhere (types.h) */

// 0x1415725c0 class_142029dc8__vf6 (184 bytes)
// likely: the result; parameter a3 (heuristic)
int8_t class_142029dc8__vf6(struct class_142029dc8 *this, struct s_141641ca0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v6;
    uint8_t v3;
    void *v5;
    uint32_t local_28;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = sub_141641ca0(shadow_3, a2, &local_28);
    if (*(uint8_t *)v1 != 0) {
        return local_28 < this->f0x60_64;
    }
    v2 = this->f0x60_64;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(this->f0x58_64 + (v4 << 3));
            v6 = VCALL(v5, 26)(v5) /* likely */;
            if ((uint32_t)v6 != 1) goto continue_b6;
            v6 = VCALL(v5, 6)(v5, a2, a3) /* likely */;
            if ((uint8_t)v6 != 0) {
                v3 = 1;
                break;
            }
        continue_b6:
            v4 = v4 + 1;
            if (v4 >= v2) {
                v3 = 0;
                break;
            }
        }
    }
    return v3;
}
