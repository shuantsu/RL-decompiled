/* sub_1410fdc90 @ 0x1410fdc90
 * 341 bytes, 3 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fdcd8 sub_1410db9b0
 *   0x1410fdcfe sub_1410db9b0
 *   0x1410fdd22 sub_1411021a0
 *   0x1410fdd72 sub_1410cc420
 *   0x1410fddc7 sub_1410cc420
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410fdc90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410fdc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[16];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fdc90_0) == 160, "");

struct s_1410fdc90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fdc90_2) == 18, "");

struct s_1410fdc90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fdc90_1) == 18, "");

// 0x1410fdc90 sub_1410fdc90 (341 bytes)
// likely: that there is no result (heuristic)
void sub_1410fdc90(struct s_1410fdc90_0 *a1, struct s_1410fdc90_1 *a2, struct s_1410fdc90_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = a6;
    v2 = (void *)a1->f0x98_64;
    v3 = a5 << 1;
    if (v2 != NULL) {
        sub_1410db9b0(v2 + (uint64_t)v3 * 24, a3->f0x0_64, a4);
        sub_1410db9b0(a1->f0x98_64 + (uint64_t)(v3 + 1) * 24, a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 2), a4);
    }
    v4 = (void *)a3->f0x0_64;
    sub_1411021a0(v4, v4 + ((uint64_t)a3->f0x10_16 << 2), a4, a1->f0x5c_32, a1->f0x20_32);
    sub_1410cc420(a2->f0x0_64 + ((a2->f0x10_16 * (uint64_t)v1) << 2), a3->f0x0_64, a1->f0x7c_32, a1->f0x40_32, a1->f0x70_f32 * a1->f0x80_f32, a1->f0x44_f32 * a1->f0x34_f32, a4);
    sub_1410cc420(a2->f0x0_64 + (((v1 + 1) * (uint64_t)a2->f0x10_16) << 2), a3->f0x0_64 + ((uint64_t)a3->f0x10_16 << 2), a1->f0x7c_32, a1->f0x40_32, a1->f0x70_f32 * a1->f0x80_f32, a1->f0x44_f32 * a1->f0x34_f32, a4);
    return;
}
