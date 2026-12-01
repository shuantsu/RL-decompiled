/* sub_141798540 @ 0x141798540
 * 219 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417985b3 sub_14179ea50
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141798540(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141798540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64; /* pointer */
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798540_0) == 32, "");

struct s_141798540_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798540_1) == 16, "");

// 0x141798540 sub_141798540 (219 bytes)
// likely: the result (heuristic)
int8_t sub_141798540(struct s_141798540_0 *a1, struct s_141798540_1 *a2)
{
    uint64_t rax; // = rax at entry
    void *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)a1->f0x18_64;
    if (a1->f0x8_32 == 0) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = a1->f0xc_64 + v2 * 12;
        sub_14179ea50(&local_28, v1 + (uint64_t)*(uint32_u *)v3 * 12, v1 + (uint64_t)*(uint32_u *)(v3 + 4) * 12, v1 + (uint64_t)*(uint32_u *)(v3 + 8) * 12, /*out rax*/ &rax);
        if (as_f32(local_28) * a2->f0x0_f32 + as_f32(local_24) * a2->f0x4_f32 + as_f32(local_20) * a2->f0x8_f32 + as_f32(local_1c) > as_f32((uint32_t)((uint128_t)a2->f0xc_32 ^ 0x80000000))) break;
        v4 = (uint32_t)v2 + 1;
        if (v4 >= a1->f0x8_32) {
            return 1;
        }
        v2 = v4;
    }
    return 0;
}
