/* sub_141625290 @ 0x141625290
 * 217 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416252f2 sub_141572050
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141625290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14154b240_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141625290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct class_4412 * */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625290_0) == 72, "");

struct class_142051b18; /* likely: a class, its layout is in types.h */

struct class_142051eb8; /* likely: a class, its layout is in types.h */

// 0x141625290 sub_141625290 (217 bytes)
// likely: that there is no result (heuristic)
void sub_141625290(struct s_141625290_0 *a1, struct class_142051b18 *a2)
{
    uint64_t v1, v2, v3, v4, v6;
    uint32_t v5, v7;

    v1 = a1->f0x40_64 + a1->f0x28_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if ((int64_t)v2 < 0) {
            v3 = sub_141572050(a1->f0x30_64, v2);
        } else {
            v4 = a1->f0x28_64;
            if (v2 < v4) {
                v3 = sub_141572050(a1->f0x30_64, v2);
            } else {
                v3 = a1->f0x38_64 + 16 + ((uint32_t)v2 - v4) * 56;
            }
        }
        v5 = *(uint32_u *)v3;
        if (((uint8_t)(v5 >> 4) & 1) != 0) goto continue_b14;
        v6 = ((int64_t)(int32_t)(v5 << 5) >> 15) + (uint64_t)a2;
        v7 = (int32_t)(v5 << 22) >> 27;
        if (v7 == 2) {
            if (v6 != 0) {
                *(uint32_u *)v6 = 0;
                *(uint64_u *)(v6 + 8) = 0;
            }
        } else if (v7 == 3) {
            if (v6 != 0) {
                *(uint64_u *)v6 = 0;
            }
        } else if (v7 == 9) {
            *(uint64_u *)v6 = 0;
        }
    continue_b14:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
