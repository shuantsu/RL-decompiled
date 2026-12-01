/* sub_140f8f610 @ 0x140f8f610
 * 219 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8f6a6 sub_140f8f6f0
 *   0x140f8f6c6 sub_140f8ded0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f8f610(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ded0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f8f610_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[44];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[4];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f610_1) == 92, "");

struct s_140f8ded0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f8f610 sub_140f8f610 (219 bytes)
// likely: the result (heuristic)
int8_t sub_140f8f610(struct s_140f8ded0_0 *a1, struct s_140f8f610_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v2, v5;
    float v3, v4;
    uint64_t v6;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    if (a2->f0x0_32 == 0x444e4156 && a2->f0x4_32 == 4) {
        v1 = a2->f0x48_32;
        v2 = a2->f0x14_32;
        local_28 = a2->f0x44_32;
        local_20 = a2->f0x4c_32;
        v3 = a2->f0x58_f32 - a2->f0x4c_f32;
        local_24 = v1;
        v4 = a2->f0x50_f32 - a2->f0x44_f32;
        local_10 = v2;
        v5 = a5;
        local_18 = as_u32(v3);
        local_14 = 1;
        local_1c = as_u32(v4);
        local_c = v5;
        rax = sub_140f8f6f0(a1, &local_28);
        if ((uint8_t)rax != 0) {
            v6 = sub_140f8ded0(a1, a2, a3, a4, 0);
            return (uint32_t)v6 != 0;
        }
    }
    return 0;
}
