/* sub_14104f7f0 @ 0x14104f7f0
 * 88 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104f838 expf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: void sub_14104f7f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104f7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104f7f0_0) == 72, "");

// 0x14104f7f0 sub_14104f7f0 (88 bytes)
// likely: that there is no result (heuristic)
void sub_14104f7f0(struct s_14104f7f0_0 *a1, uint32_t a2)
{
    uint128_t v1, v2;
    float v3, v4;

    if ((a1->f0x40_8 & 2) != 0) {
        if (a2 != 0) {
            v1 = v_sitof32x4((uint128_t)a2);
            v2 = v_sitof32x4((uint128_t)-(uint32_t)*(uint16_u *)&g_14238fe7c);
            v3 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
            v4 = as_f32((uint32_t)v1) * 0.00020000001f * v3;
            a1->f0x44_32 = (uint32_t)expf(insert128(v2, as_u32(as_f32((uint32_t)v2) / v4), 0, 32), v3, insert128(v1, as_u32(v4), 0, 32)) /* likely */;
        }
    }
    return;
}
