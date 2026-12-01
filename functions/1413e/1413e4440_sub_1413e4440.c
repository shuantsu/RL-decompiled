/* sub_1413e4440 @ 0x1413e4440
 * 124 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e4488 sub_1413e57e0
 *   0x1413e4495 sub_1413e7af0
 *   0x1413e44a1 sub_1413e5a30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420119b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413e4440(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420119b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x2c_32 */

struct s_1413e4440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4440_1) == 20, "");

// 0x1413e4440 sub_1413e4440 (124 bytes)
// likely: that there is no result (heuristic)
void sub_1413e4440(struct class_1420119b0 *this, struct s_1413e4440_1 *a2, float a3, float a4)
{
    float v1;
    int32_t v2, v3;
    uint32_t v4, v5, v6, v7;
    uint64_t local_18;
    uint32_t local_10;

    v1 = this->f0x2c_f32;
    local_18 = this->f0x10_64;
    local_10 = as_u32(v1);
    v2 = f32_to_i32_trunc(v1 * a3);
    v3 = f32_to_i32_trunc(v1 * a4);
    v4 = a2->f0xc_32;
    v5 = v2 - v4;
    v6 = a2->f0x10_32;
    v7 = v3 - v6;
    if ((uint32_t)v3 != v6) {
        if ((uint32_t)v2 != v4) {
            sub_1413e5a30(&local_18, v5, v7);
        } else {
            sub_1413e7af0(&local_18, v7);
        }
    } else {
        sub_1413e57e0(&local_18, v5);
    }
    a2->f0xc_32 = a2->f0xc_32 + v5;
    a2->f0x10_32 = a2->f0x10_32 + v7;
    return;
}
