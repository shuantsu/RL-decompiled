/* sub_1410a1360 @ 0x1410a1360
 * 124 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a1369 sub_14108e870
 *   0x1410a1376 sub_1410a38c0
 *   0x1410a139c sub_1410a3460
 *   0x1410a13be sub_1410a0ae0
 * tail calls:
 *   sub_1410a3460
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410a1360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x50_32, f0xc8_8 */

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

struct s_14108bd40_1; /* likely: accessed elsewhere (types.h) */

// 0x1410a1360 sub_1410a1360 (124 bytes)
// likely: the result (heuristic)
int32_t sub_1410a1360(struct class_141f23a68 *this, struct s_140fe3150_3 *a2, struct s_14108bd40_1 *a3, uint8_t a4)
{
    uint64_t v1;
    uint64_t local_18;
    uint8_t local_10;

    v1 = sub_14108e870(this, a2, a3, a4);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v1 = sub_1410a38c0(this);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    this->f0x50_32 = this->f0x50_32 + 1;
    this->f0xc8_8 = this->f0xc8_8 | 2;
    if (this->f0x10_64 != 0) {
        return sub_1410a3460(this, 0);
    }
    v1 = sub_1410a3460(this, (uint8_t)v1);
    if ((uint32_t)v1 == 1) {
        local_18 = 0;
        local_10 = 0;
        sub_1410a0ae0(this, &local_18);
        v1 = (uint32_t)v1;
    }
    return v1;
}
