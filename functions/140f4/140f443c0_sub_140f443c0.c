/* sub_140f443c0 @ 0x140f443c0
 * 135 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f44427 sub_140f44200
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f443c0(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f443c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
    uint8_t _pad_0x164[12];
    uint32_t f0x170_32;
    union { uint32_t f0x174_32; float f0x174_f32; };
    uint8_t _pad_0x178[140];
    union { uint32_t f0x204_32; float f0x204_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f443c0_0) == 520, "");

// 0x140f443c0 sub_140f443c0 (135 bytes)
// likely: that there is no result (heuristic)
void sub_140f443c0(struct s_140f443c0_0 *a1, uint128_t a2, uint32_t a3)
{
    int32_t v1, v4;
    uint64_t v2, v3;

    v1 = a1->f0x160_32 - 1;
    a1->f0x170_32 = v1;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
    } else {
        v3 = (uint32_t)v1;
        for (;;) {
            v2 = (uint32_t)v3;
            if (!(*(float_u *)(a1->f0x158_64 + v2 * 12) > as_f32((uint32_t)a2))) break;
            v4 = v3 - 1;
            a1->f0x170_32 = v4;
            if (v4 <= 0) {
                v2 = (uint32_t)v4;
                break;
            }
            v3 = (uint32_t)v4;
        }
    }
    sub_140f44200(a1, *(uint32_u *)(a1->f0x158_64 + (int64_t)(int32_t)v2 * 12 + 4), a3);
    a1->f0x204_f32 = f32_max_x86(as_f32((uint32_t)a2), a1->f0x174_f32);
    return;
}
