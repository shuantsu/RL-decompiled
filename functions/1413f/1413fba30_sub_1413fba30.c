/* sub_1413fba30 @ 0x1413fba30
 * 149 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fba5a sub_1413ff660
 *   0x1413fba69 (indirect)
 *   0x1413fba78 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142012d88 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413fba30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fba30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fba30_2) == 16, "");

struct class_142012d88; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xa4_32 */

// 0x1413fba30 sub_1413fba30 (149 bytes)
// likely: the result (heuristic)
struct s_1413fba30_2 *sub_1413fba30(struct class_142012d88 *this, uint32_t a2, struct s_1413fba30_2 *a3)
{
    uint128_t v1, v2;
    float v3;

    if ((uint16_t)a2 == 0xffff || a2 >= this->f0x78_32) {
        a3->f0x0_64 = 0;
        v1 = this->vt->vf22(this) /* likely */;
        v2 = this->vt->vf21(this) /* likely */;
        a3->f0xc_32 = v1;
        a3->f0x8_32 = v2;
        a3->f0x0_64 = 0;
    } else {
        sub_1413ff660((void *)this + 96, a2, a3);
    }
    v3 = (float)(int64_t)(uint64_t)this->f0xa4_32;
    *(uint128_u *)a3 = v_fdiv32x4(v_fmul32x4(*(uint128_u *)a3, u128(0x4480000044800000, 0x4480000044800000)), ((uint128_t)as_u32(v3) << 96) | (((uint128_t)as_u32(v3) << 64) | (((uint64_t)as_u32(v3) << 32) | as_u32(v3))));
    return a3;
}
