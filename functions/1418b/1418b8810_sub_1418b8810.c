/* sub_1418b8810 @ 0x1418b8810
 * 364 bytes, 5 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b8843 sub_141885160
 *   0x1418b8906 (indirect)
 *   0x1418b894e sub_141875cf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418b8810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418b8810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[410];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8810_1) == 420, "");

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1418b8810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b8810_0) == 420, "");

// 0x1418b8810 sub_1418b8810 (364 bytes)
// likely: that there is no result (heuristic)
void sub_1418b8810(struct s_1418b8810_0 *a1, struct s_1418b8810_1 *a2, struct s_141875d50_0 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_88[8];
    uint8_t local_80[12];
    uint8_t local_74[44];

    sub_141885160(a1, &local_c8);
    v1 = as_f32(local_c8);
    v2 = as_f32(local_c4);
    v3 = as_f32(local_bc) - v1;
    v4 = as_f32(local_c0);
    v5 = as_f32(local_b8) - v2;
    v6 = as_f32(local_b4) - v4;
    v7 = f32_sqrt(v5 * v5 + v3 * v3 + v6 * v6);
    if (!f32_lessgreater(v7, 0.0f)) {
        v8 = v3;
    } else {
        v9 = 1.0f / v7;
        v8 = v3 * v9;
        v5 = v5 * v9;
        v6 = v6 * v9;
    }
    v10 = (void *)a2->f0x0_64;
    local_a8 = as_u32(v1);
    local_a4 = as_u32(v2);
    local_a0 = as_u32(v4);
    local_9c = as_u32(v8);
    local_98 = as_u32(v5);
    local_94 = as_u32(v6);
    if ((uint8_t)VTCALL(v10, 37)(a2, &local_a8, v7, 64, local_88, 0) /* likely */ != 0) {
        sub_141875cf0(a3, a1, a2, 0.0, local_80, local_74, a1->f0x1a2_16, a2->f0x1a2_16);
    }
    return;
}
