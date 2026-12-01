/* sub_1417d87a0 @ 0x1417d87a0
 * 190 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d87f2 sub_1417d8580
 *   0x1417d8839 sub_1409868f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417d87a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d87a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[4];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[4];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d87a0_0) == 200, "");

// 0x1417d87a0 sub_1417d87a0 (190 bytes)
// likely: the result (heuristic)
int32_t sub_1417d87a0(struct s_1417d87a0_0 *a1)
{
    uint32_t v1;

    if (0.0f > a1->f0xc0_f32) {
        return 1;
    }
    if (0.02f > a1->f0xc4_f32) {
        return 2;
    }
    if ((uint32_t)sub_1417d8580((void *)a1 + 144) != 0) {
        return 3;
    }
    if (0.0f > a1->f0xac_f32) {
        return 4;
    }
    if (0.0f > a1->f0xb4_f32 || 0.0f > a1->f0xb8_f32) {
        return 5;
    }
    v1 = (uint32_t)(sub_1409868f0(a1) * 3) << 1;
    return v1;
}
