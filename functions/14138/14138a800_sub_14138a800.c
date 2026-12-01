/* sub_14138a800 @ 0x14138a800
 * 282 bytes, 9 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138a85a sub_14138d930
 *   0x14138a87f sub_14138c7d0
 *   0x14138a88c sub_14138c7d0
 *   0x14138a899 sub_14138c7d0
 *   0x14138a8a6 sub_14138c7d0
 *   0x14138a8b9 sub_14138c7d0
 *   0x14138a8c6 sub_14138c7d0
 *   0x14138a8d3 sub_14138c7d0
 *   0x14138a8e0 sub_14138c7d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cec0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14138a800(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x48_64, f0x54_32, f0x58_32, f0x5c_32, f0x60_32 */

struct s_14138a800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138a800_32) == 24, "");

// 0x14138a800 sub_14138a800 (282 bytes)
// likely: that there is no result (heuristic)
void sub_14138a800(struct class_14200cec0 *this, float a2, float a3)
{
    struct s_14138a800_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = (struct s_14138a800_32 *)this->f0x48_64;
    v2 = v1->f0x8_64;
    v3 = v2 + 1;
    if (v3 >= v2) {
        if (v3 > v1->f0x10_64) {
            v4 = (v3 >> 2) + v3;
            sub_14138d930(v1, __noarg, v4);
        }
    } else if (v3 < v1->f0x10_64 >> 1) {
        v5 = v3;
        sub_14138d930(v1, __noarg, v5);
    }
    v6 = v1->f0x0_64 - 1;
    v1->f0x8_64 = v3;
    v7 = v6 + v3;
    if (v7 != 0) {
        *(uint8_t *)v7 = 2;
    }
    *(float_u *)shadow_1 = a2;
    sub_14138c7d0(v1, shadow_1);
    sub_14138c7d0(v1, &shadow_1[1]);
    sub_14138c7d0(v1, &shadow_1[2]);
    sub_14138c7d0(v1, &shadow_1[3]);
    *(float_u *)shadow_1 = a3;
    sub_14138c7d0(v1, shadow_1);
    sub_14138c7d0(v1, &shadow_1[1]);
    sub_14138c7d0(v1, &shadow_1[2]);
    sub_14138c7d0(v1, &shadow_1[3]);
    this->f0x54_32 = as_u32(a2);
    this->f0x58_32 = as_u32(a3);
    this->f0x5c_32 = as_u32(a2);
    this->f0x60_32 = as_u32(a3);
    this->f0x10_32 = 3;
    return;
}
