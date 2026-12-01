/* sub_14173dd90 @ 0x14173dd90
 * 88 bytes, 12 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413d1a30
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14173dd90(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x6a_8, f0xb8_32 */

// 0x14173dd90 sub_14173dd90 (88 bytes)
// likely: the result (heuristic)
int32_t sub_14173dd90(struct class_142070868 *a1)
{
    uint32_t v1, v2;
    uint8_t v3, v4;

    v1 = a1->f0xb8_32;
    if (((uint8_t)(v1 >> 21) & 1) == 0) {
        v2 = v1 >> 21;
        v3 = 0;
    } else {
        v2 = v1 >> 22;
        if (((uint8_t)(v1 >> 22) & 1) != 0) {
            v3 = 0;
        } else {
            v3 = 1;
        }
    }
    if (((uint8_t)v1 & 0xc) == 0) {
        v4 = ~(a1->f0x6a_8 >> 6);
        if ((v4 & 1) != 0) {
            if (v3 != 0) {
                return (uint32_t)v3 ^ 1;
            }
            return sub_1413d1a30(a1);
        }
        v2 = v4;
    }
    if (v3 == 0) {
        return v2;
    }
    a1->f0xb8_32 = v1 | 0x400000;
    return v2;
}
