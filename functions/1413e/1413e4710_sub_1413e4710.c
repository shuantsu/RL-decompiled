/* sub_1413e4710 @ 0x1413e4710
 * 136 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e477d sub_1413e60c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e4710(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e4710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4710_0) == 48, "");

struct s_1413e4710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4710_1) == 20, "");

// 0x1413e4710 sub_1413e4710 (136 bytes)
// likely: that there is no result (heuristic)
void sub_1413e4710(struct s_1413e4710_0 *a1, struct s_1413e4710_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2;
    uint32_t v3, v4;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a1->f0x2c_f32;
    v2 = v1 * as_f32(a5);
    local_18 = a1->f0x10_64;
    local_10 = as_u32(v1);
    v3 = f32_to_i32_trunc(v2) - a2->f0xc_32;
    v4 = f32_to_i32_trunc(v1 * as_f32(a6)) - a2->f0x10_32;
    sub_1413e60c0(&local_18, f32_to_i32_trunc(v1 * a3) - a2->f0xc_32, f32_to_i32_trunc(v1 * a4) - a2->f0x10_32, v3, v4);
    a2->f0xc_32 = a2->f0xc_32 + v3;
    a2->f0x10_32 = a2->f0x10_32 + v4;
    return;
}
