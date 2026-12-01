/* sub_1405c9d70 @ 0x1405c9d70
 * 58 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c9d95 sub_1405f7530
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405c9d70(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405c9d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[76];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9d70_0) == 252, "");

// 0x1405c9d70 sub_1405c9d70 (58 bytes)
// likely: that there is no result (heuristic)
void sub_1405c9d70(struct s_1405c9d70_0 *a1, float a2)
{
    float v1;

    v1 = a1->f0xa8_f32;
    if (f32_unordered(v1, a2) || f32_lessgreater(v1, a2)) {
        a1->f0xa8_f32 = a2;
        sub_1405f7530(a1, 1);
        a1->f0xf8_32 = a1->f0xf8_32 | 0x200000;
    }
    return;
}
