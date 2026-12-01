/* sub_140b3da80 @ 0x140b3da80
 * 159 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3dac2 sub_1402f0540
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140b3da80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3da80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3da80_1) == 312, "");

struct class_141d49ea0; /* likely: a class, its layout is in types.h */

// 0x140b3da80 sub_140b3da80 (159 bytes)
// likely: that there is no result (heuristic)
void sub_140b3da80(struct class_141d49ea0 *a1, struct s_140b3da80_1 *a2, uint64_t a3, float a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2, v4;
    uint128_t v3;
    float v6, v7;

    v1 = (void *)a2->f0x58_64;
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    v3 = sub_1402f0540((void *)a1 + 112, a2->f0x134_32, a2->f0x10_64, a5);
    v4 = v2 + (uint64_t)v1;
    v5 = (void *)(v4 + 28);
    v6 = *(float_u *)v5;
    if (!(v6 > 0.0f)) {
        if (!(as_f32((uint32_t)v3) > 0.0f)) {
            v7 = 0.0f;
        } else {
            v7 = 1.0f / as_f32((uint32_t)v3);
        }
    } else {
        v7 = 1.0f / (1.0f / v6 + as_f32((uint32_t)v3));
    }
    *(float_u *)v5 = v7;
    *(float_u *)(v4 + 12) = v7 * a4;
    return;
}
