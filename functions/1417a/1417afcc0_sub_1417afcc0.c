/* sub_1417afcc0 @ 0x1417afcc0
 * 235 bytes, 3 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417afd5c sub_141779e20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417afcc0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417afcc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417afcc0_0) == 12, "");

struct s_1417afcc0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417afcc0_1) == 12, "");

struct s_1417afcc0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[4];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417afcc0_32) == 60, "");

// 0x1417afcc0 sub_1417afcc0 (235 bytes)
// likely: the result (heuristic)
int32_t sub_1417afcc0(struct s_1417afcc0_0 *a1, struct s_1417afcc0_1 *a2, float a3, float a4, uint64_t a5)
{
    struct s_1417afcc0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_28;
    uint64_t local_24;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (struct s_1417afcc0_32 *)a5;
    v1->f0x0_64 = a1->f0x0_64;
    v1->f0x8_32 = a1->f0x8_32;
    v1->f0x10_f32 = a4;
    v1->f0x14_f32 = a4;
    v1->f0xc_f32 = a3 * 0.5f + a4;
    if (f32_lessgreater(a3, 0.0f)) {
        local_28 = 0x3f800000;
        local_24 = 0;
        sub_141779e20(a2, &local_18, &local_28);
        v2 = local_18;
        v3 = local_14;
        v1->f0x18_32 = a2->f0x0_32;
        v1->f0x1c_32 = a2->f0x4_32;
        v1->f0x20_32 = a2->f0x8_32;
        v1->f0x2c_32 = 0;
        v1->f0x24_64 = 0x3f800000;
        v1->f0x30_32 = v2;
        v1->f0x38_32 = local_10;
        v1->f0x34_32 = v3;
        return 0;
    }
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0x3f800000;
    v1->f0x28_32 = 0x3f800000;
    v1->f0x18_32 = 0x3f800000;
    return 0;
}
