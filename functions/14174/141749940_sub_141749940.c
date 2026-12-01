/* sub_141749940 @ 0x141749940
 * 197 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141749961 sub_14176c9f0
 *   0x141749976 powf (import)
 *   0x1417499fa sub_14176aa40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141749940(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141749940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t _pad_0xd4[16];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749940_0) == 264, "");

// 0x141749940 sub_141749940 (197 bytes)
// likely: the result (heuristic)
int32_t sub_141749940(struct s_141749940_0 *a1)
{
    void *v1;
    uint128_t v2;
    float v3, v4, v5;
    uint32_t v6;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (void *)a1->f0x100_64;
    sub_14176c9f0(&local_18, &local_28, a1->f0xfc_32, v1);
    powf(&local_18, &local_28, __noarg, v1, /*out xmm0*/ &v2) /* likely */;
    v3 = as_f32(local_24);
    v4 = as_f32(local_28);
    v5 = as_f32(local_20);
    v6 = local_14;
    a1->f0xe4_f32 = as_f32((uint32_t)v2) * f32_max_x86(f32_max_x86(v3, v4), v5);
    a1->f0xbc_32 = local_18;
    a1->f0xc4_32 = local_10;
    a1->f0xc0_32 = v6;
    a1->f0xc8_f32 = v4;
    a1->f0xcc_f32 = v3;
    a1->f0xd0_f32 = v5;
    return sub_14176aa40((void *)a1 + 212, a1->f0xfc_32, a1->f0x100_64);
}
