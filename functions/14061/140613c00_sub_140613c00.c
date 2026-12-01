/* sub_140613c00 @ 0x140613c00
 * 100 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140613c39 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: v128@xmm0 sub_140613c00(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140613c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[92];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613c00_0) == 216, "");

// 0x140613c00 sub_140613c00 (100 bytes)
// likely: the result (heuristic)
uint128_t sub_140613c00(struct s_140613c00_0 *a1)
{
    float v1;
    void *v2;
    uint128_t v3;

    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) {
        v1 = a1->f0xd4_f32;
        if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
            return (uint128_t)as_u32(v1);
        }
    }
    v2 = (void *)a1->f0x70_64;
    if (v2 == NULL) {
        return a1->f0xd4_32;
    }
    v3 = VCALL(v2, 81)(v2) /* likely */;
    a1->f0xd4_32 = v3;
    return v3;
}
