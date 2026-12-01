/* sub_14188ea40 @ 0x14188ea40
 * 200 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188eaa0 sub_1418914a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14188ea40(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188ea40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14188ea40_32 * */
    uint8_t _pad_0x1e0[14];
    uint16_t f0x1ee_16;
    uint8_t _pad_0x1f0[8];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    union { uint32_t f0x1fc_32; float f0x1fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188ea40_0) == 512, "");

struct s_14188ea40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188ea40_32) == 40, "");

// 0x14188ea40 sub_14188ea40 (200 bytes)
// likely: the result (heuristic)
int32_t sub_14188ea40(struct s_14188ea40_0 *a1, float a2, float a3)
{
    float v1, v2;
    struct s_14188ea40_32 *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = a2 * a1->f0x1f8_f32;
    v2 = a3 * a1->f0x1fc_f32;
    if (!(v1 >= 0.0f) || !(v2 >= 0.0f)) {
        return 0xffffffff;
    }
    v3 = (struct s_14188ea40_32 *)a1->f0x1d8_64;
    if (v1 >= (float)(int64_t)(uint64_t)(v3->f0x10_32 - 1)) {
        return 0xffffffff;
    }
    if (v2 >= (float)(int64_t)(uint64_t)(v3->f0x14_32 - 1)) {
        return 0xffffffff;
    }
    sub_1418914a0(v3, v1, v2, /*out rax*/ &v4);
    if ((~(uint8_t)v4 & 1) == 0) {
        v5 = *(uint8_t *)(((uint32_t)v4 >> 1) * v3->f0x1c_32 + v3->f0x20_64 + 3);
    } else {
        v5 = *(uint8_t *)(((uint32_t)v4 >> 1) * v3->f0x1c_32 + v3->f0x20_64 + 2);
    }
    return (uint16_t)(v5 & 0x7f) != a1->f0x1ee_16 ? (uint32_t)v4 : 0xffffffff;
}
