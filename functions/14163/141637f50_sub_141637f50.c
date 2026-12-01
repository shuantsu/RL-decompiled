/* sub_141637f50 @ 0x141637f50
 * 149 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141637fae sub_141572050
 *   0x141637fbf sub_1416377a0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141637f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141637f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141637f50_0) == 72, "");

struct class_142051b18; /* likely: a class, its layout is in types.h */

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

// 0x141637f50 sub_141637f50 (149 bytes)
// likely: that there is no result (heuristic)
void sub_141637f50(struct s_141637f50_0 *a1, uint64_t a2, struct class_142051b18 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x40_64 + a1->f0x28_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if ((int64_t)v2 >= 0) {
            v3 = a1->f0x28_64;
            if (v2 >= v3) {
                v4 = a1->f0x38_64 + 16 + ((uint32_t)v2 - v3) * 56;
                goto continue_b5;
            }
        }
        v4 = sub_141572050(a1->f0x30_64, v2);
    continue_b5:
        sub_1416377a0(v4, a2, a3, a4);
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
