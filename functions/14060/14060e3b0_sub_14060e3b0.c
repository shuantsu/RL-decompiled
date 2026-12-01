/* sub_14060e3b0 @ 0x14060e3b0
 * 224 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060e400 (indirect)
 *   0x14060e427 (indirect)
 *   0x14060e46f sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14060e3b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14060e3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[80];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060e3b0_0) == 204, "");

// 0x14060e3b0 sub_14060e3b0 (224 bytes)
// likely: that there is no result (heuristic)
void sub_14060e3b0(struct s_14060e3b0_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v7;
    int32_t v3, v5;
    float v6;
    uint64_t local_18;
    uint8_t local_10[8];

    if (!(1e-8f > a1->f0xc8_f32)) {
        return;
    }
    v1 = (void *)a1->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    VCALL(v1, 85)(v1, &local_18) /* likely */;
    if (*(int32_u *)local_10 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + local_18);
            a1->f0xc8_32 = (uint32_t)VCALL(v4, 80)(v4, a1->f0xc8_32) /* likely */;
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < *(int32_u *)local_10);
    }
    v6 = a1->f0xc8_f32;
    if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
        a1->f0xc8_32 = 0x49800000;
    }
    *(uint64_u *)local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
