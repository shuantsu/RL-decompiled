/* sub_1409866d0 @ 0x1409866d0
 * 168 bytes, 18 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098672c sub_1406f8fb0
 *   0x140986743 sub_1406f8fb0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1409866d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409863c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1409866d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1409866d0_32 * */
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[6];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409866d0_0) == 68, "");

struct s_1409866d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[24];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[4];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409866d0_32) == 136, "");

// 0x1409866d0 sub_1409866d0 (168 bytes)
// likely: the result (heuristic)
int32_t sub_1409866d0(struct s_1409866d0_0 *a1)
{
    struct s_1409866d0_32 *v1;
    uint32_t v2;

    if (0.0f > a1->f0x38_f32) {
        return 1;
    }
    v1 = (struct s_1409866d0_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        if (0.0f > v1->f0x3c_f32 || 0.0f > v1->f0x58_f32 || 0.0f > v1->f0x5c_f32 || 0.0f > v1->f0x60_f32 || 0.0f > v1->f0x68_f32) {
            return 2;
        }
        v2 = v1->f0x78_32;
        if (v2 == 0 || v2 > 255 || 0.0f > v1->f0x84_f32) {
            return 2;
        }
        if ((uint8_t)sub_1406f8fb0(v1) == 0) {
            return 2;
        }
    }
    if ((uint8_t)sub_1406f8fb0(a1) == 0) {
        return 3;
    }
    if (a1->f0x30_64 != 0) {
        return 0;
    }
    return (uint32_t)-(int32_t)(a1->f0x42_16 != 0) & 4;
}
