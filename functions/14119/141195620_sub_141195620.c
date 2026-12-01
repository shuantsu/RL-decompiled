/* sub_141195620 @ 0x141195620
 * 112 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141195645 sub_141171e00
 *   0x141195660 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141195620(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141195620_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141195620_3) == 80, "");

// 0x141195620 sub_141195620 (112 bytes)
// likely: the result (heuristic)
float sub_141195620(void *a1, uint64_t a2, float a3, struct s_141195620_3 *a4)
{
    int64_t v1;
    float v2;

    v1 = (uint32_t)sub_141171e00(a1, 256, (uint32_t)a2);
    v2 = as_f32((uint32_t)((fn_t)a4->f0x48_64)(a2, 128, 20, 6.0f) /* likely */) * a3 + (float)v1 * 0.125f;
    return v2;
}
