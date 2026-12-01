/* class_14207d4d0::vf10 @ 0x1417dd490
 * name: class_14207d4d0::vf10 (vtable); C name class_14207d4d0__vf10
 * 123 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dd4b1 sub_1418abcf0
 *   0x1417dd4de sub_1418a6a20
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x198_64, f0x1a0_64, f0x240_64 */

struct s_1418abcf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a6a20_0; /* likely: accessed elsewhere (types.h) */

// 0x1417dd490 class_14207d4d0__vf10 (123 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf10(struct class_14207d4d0 *this, void *a2)
{
    struct s_1418abcf0_0 *v1;
    int64_t v2, v6;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = (struct s_1418abcf0_0 *)this->f0x240_64;
    if (v1 != NULL) {
        sub_1418abcf0(v1, a2);
    }
    v2 = this->f0x1a0_64 - this->f0x198_64;
    if ((uint32_t)((uint64_t)v2 >> 3) == 0) {
        v3 = v2 >> 3;
    } else {
        v4 = 0;
        do {
            sub_1418a6a20(*(uint64_u *)(this->f0x198_64 + (v4 << 3)), a2);
            v5 = (uint32_t)v4 + 1;
            v6 = this->f0x1a0_64 - this->f0x198_64;
            v4 = v5;
        } while (v5 < (uint32_t)((uint64_t)v6 >> 3));
        v3 = v6 >> 3;
    }
    return v3;
}
