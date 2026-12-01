/* sub_1406127a0 @ 0x1406127a0
 * 221 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406127fb (indirect)
 *   0x140612808 sub_140615530
 *   0x140612843 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1406127a0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406127a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[400];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[72];
    uint32_t f0x1e4_32;
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint32_t f0x1ec_32;
    union { uint32_t f0x1f0_32; float f0x1f0_f32; };
    union { uint32_t f0x1f4_32; float f0x1f4_f32; };
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406127a0_0) == 508, "");

// 0x1406127a0 sub_1406127a0 (221 bytes)
// likely: that there is no result (heuristic)
void sub_1406127a0(struct s_1406127a0_0 *a1, float a2, float a3)
{
    float v1, v2, v3;

    v1 = a1->f0x198_f32;
    if (!(v1 >= a1->f0x1e8_f32)) {
        if (!(a2 >= 0.0f)) {
            VCALL(a1, 93)(a1) /* likely */;
        } else {
            v2 = 1.0f - as_f32((uint32_t)sub_140615530(a1));
            a1->f0x1f8_32 = as_u32(a3);
            v3 = v1 - v2 * a2;
            a1->f0x1f0_f32 = v3;
            a1->f0x1f4_f32 = v3 + a2;
        }
        a1->f0x1e4_32 = 0;
        a1->f0x1e8_32 = 0xbf800000;
        a1->f0x1ec_32 = 0x3f800000;
    } else if (!(a2 >= 0.0f)) {
        VCALL(a1, 93)(a1) /* likely */;
    } else {
        a1->f0x1f0_f32 = v1;
        a1->f0x1f8_32 = as_u32(a3);
        a1->f0x1f4_f32 = v1 + a2;
    }
    return;
}
