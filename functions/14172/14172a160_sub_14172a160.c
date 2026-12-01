/* sub_14172a160 @ 0x14172a160
 * 214 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172a172 sub_14172f080
 *   0x14172a18c (indirect)
 *   0x14172a199 (indirect)
 *   0x14172a1b0 (indirect)
 *   0x14172a1b6 sub_14172f080
 *   0x14172a1dc (indirect)
 *   0x14172a1e9 (indirect)
 *   0x14172a200 (indirect)
 *   0x14172a206 sub_14172f080
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14172a160(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14172a160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172a160_0) == 44, "");

// 0x14172a160 sub_14172a160 (214 bytes)
// likely: the result (heuristic)
float sub_14172a160(struct s_14172a160_0 *a1)
{
    uint64_t v1, v6;
    void *v2, *v3, *v4, *v7, *v8, *v9;
    float v5, v10;

    sub_14172f080();
    v1 = 35;
    do {
        v2 = (void *)a1->f0x20_64;
        VCALL(v2, 141)(v2, a1->f0x28_32) /* likely */;
        v3 = (void *)a1->f0x20_64;
        VCALL(v3, 81)(v3) /* likely */;
        v4 = (void *)a1->f0x20_64;
        VCALL(v4, 143)(v4, 1, 1, 0) /* likely */;
        sub_14172f080();
        v1 = v1 - 1;
    } while (v1 != 0);
    v5 = 0.0f;
    v6 = 40;
    do {
        v7 = (void *)a1->f0x20_64;
        VCALL(v7, 141)(v7, a1->f0x28_32) /* likely */;
        v8 = (void *)a1->f0x20_64;
        VCALL(v8, 81)(v8) /* likely */;
        v9 = (void *)a1->f0x20_64;
        VCALL(v9, 143)(v9, 1, 1, 0) /* likely */;
        v10 = v5 + as_f32((uint32_t)sub_14172f080());
        v5 = v10;
        v6 = v6 - 1;
    } while (v6 != 0);
    return a1->f0x18_f32 * 40.0f / v10;
}
