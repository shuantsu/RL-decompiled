/* sub_140efef80 @ 0x140efef80
 * 95 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efefab sub_1403747c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140efef80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efef80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1532];
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efef80_0) == 1544, "");

// 0x140efef80 sub_140efef80 (95 bytes)
// likely: the result (heuristic)
float sub_140efef80(struct s_140efef80_0 *a1)
{
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    local_28 = 0x3f800000;
    local_20 = 0;
    sub_1403747c0((void *)a1 + 1504, &local_18, &local_28);
    return as_f32(local_14) * a1->f0x600_f32 + as_f32(local_18) * a1->f0x5fc_f32 + as_f32(local_10) * a1->f0x604_f32;
}
