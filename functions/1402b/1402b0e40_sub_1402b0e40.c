/* sub_1402b0e40 @ 0x1402b0e40
 * 140 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b0e94 (indirect)
 *   0x1402b0ea6 (indirect)
 *   0x1402b0eb2 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0754 g_1423b0754 write 1
 * interface:
 *   signature: i32@rax sub_1402b0e40(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b0e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[360];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b0e40_0) == 376, "");

// 0x1402b0e40 sub_1402b0e40 (140 bytes)
// likely: the result (heuristic)
int32_t sub_1402b0e40(struct s_1402b0e40_0 *a1, uint128_t a2, float a3)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    float v1, v5;
    uint128_t v2;
    uint32_t v3;
    int32_t v4;
    void *v6;

    a1->f0x174_f32 = a3;
    v1 = as_f32((uint32_t)a2) + a1->f0x170_f32;
    a1->f0x170_f32 = v1;
    if (!(v1 >= a3)) {
        v2 = insert128(a2, as_u32(v1), 0, 32);
        v3 = 0;
    } else {
        v4 = f32_to_i32_trunc(v1 / a3);
        v5 = v1 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)) * a3;
        a1->f0x170_f32 = v5;
        v2 = insert128(a2, as_u32(v5), 0, 32);
        v3 = v4;
    }
    if (VCALL(a1, 4)(a1, rdx, r8, v2) /* likely */ != 0) {
        v6 = (void *)VCALL(a1, 4)(a1) /* likely */;
        *(uint8_t *)&g_1423b0754 = (uint8_t)(VCALL(v6, 11)(v6) /* likely */ >> 4) & 1;
    }
    return v3;
}
