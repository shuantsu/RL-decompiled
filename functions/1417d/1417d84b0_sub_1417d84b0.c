/* sub_1417d84b0 @ 0x1417d84b0
 * 120 bytes, 11 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d850f sub_1409868f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417d84b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d84b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d84b0_0) == 168, "");

// 0x1417d84b0 sub_1417d84b0 (120 bytes)
// likely: the result (heuristic)
int32_t sub_1417d84b0(struct s_1417d84b0_0 *a1)
{
    float v1, v2;
    uint32_t v3;

    v1 = a1->f0x90_f32;
    if (!(v1 >= 0.0f)) {
        return 1;
    }
    v2 = a1->f0x94_f32;
    if (!(v2 >= 0.0f)) {
        return 2;
    }
    if (v2 > v1 && a1->f0xa4_32 == 3) {
        return 3;
    }
    if (0.0f > a1->f0x98_f32 || 0.0f > a1->f0x9c_f32) {
        return 5;
    }
    v3 = (uint32_t)(sub_1409868f0(a1) * 3) << 1;
    return v3;
}
