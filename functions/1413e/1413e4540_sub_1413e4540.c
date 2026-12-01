/* sub_1413e4540 @ 0x1413e4540
 * 256 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e4603 sub_1413e44c0
 *   0x1413e4611 sub_1413e4640
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413e4540(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e4540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint64_t f0xb4_64;
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4540_0) == 205, "");

// 0x1413e4540 sub_1413e4540 (256 bytes)
// likely: that there is no result (heuristic)
void sub_1413e4540(struct s_1413e4540_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2;
    uint8_t v3;
    uint64_t v4;
    float v5, v6, v7, v8;
    uint8_t local_68[48];
    uint8_t local_38[8];

    *(uint64_u *)&local_68[28] = 0;
    *(uint128_u *)&local_68[4] = 0;
    *(uint32_u *)local_68 = 0;
    *(uint32_u *)local_38 = 0x3f800000;
    v1 = *(uint128_u *)local_68;
    *(uint64_u *)&local_68[20] = 0;
    *(uint64_u *)&local_68[36] = 0;
    *(uint128_u *)((void *)a1 + 132) = v1;
    *(uint32_u *)&local_68[44] = 0;
    v2 = *(uint128_u *)&local_68[32];
    *(uint8_t *)&local_38[4] = 0;
    v3 = a1->f0xcc_8;
    *(uint128_u *)((void *)a1 + 148) = *(uint128_u *)&local_68[16];
    v4 = *(uint64_u *)local_38;
    *(uint128_u *)((void *)a1 + 164) = v2;
    a1->f0xb4_64 = v4;
    if ((v3 & 4) == 0 && (v3 & 0x10) != 0) {
        v5 = a1->f0xc4_f32;
        v6 = a1->f0xbc_f32;
        if (f32_unordered(v6, v5)) {
            sub_1413e44c0(a1, v5, a1->f0xc8_32);
        } else if (f32_lessgreater(v6, v5)) {
            sub_1413e44c0(a1, v5, a1->f0xc8_32);
        } else {
            v7 = a1->f0xc0_f32;
            v8 = a1->f0xc8_f32;
            if (f32_unordered(v7, v8)) {
                sub_1413e44c0(a1, v5, a1->f0xc8_32);
            } else if (f32_lessgreater(v7, v8)) {
                sub_1413e44c0(a1, v5, a1->f0xc8_32);
            }
        }
    }
    sub_1413e4640(a1, a2, a3);
    a1->f0xcc_8 = a1->f0xcc_8 & 0xfb;
    a1->f0xc4_32 = a2;
    a1->f0xc8_32 = a3;
    return;
}
