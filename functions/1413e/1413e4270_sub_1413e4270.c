/* sub_1413e4270 @ 0x1413e4270
 * 115 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e42be sub_1413e44c0
 * structure: 3 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413e4270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e4270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint64_t f0x7c_64;
    uint8_t _pad_0x84[56];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4270_0) == 205, "");

// 0x1413e4270 sub_1413e4270 (115 bytes)
// likely: the result (heuristic)
int32_t sub_1413e4270(struct s_1413e4270_0 *a1)
{
    uint8_t v1;
    float v2, v3, v4, v5;

    v1 = a1->f0xcc_8;
    if ((v1 & 0x10) != 0) {
        v2 = a1->f0xc4_f32;
        v3 = a1->f0xbc_f32;
        a1->f0xcc_8 = v1 & 0xef;
        if (!f32_unordered(v3, v2) && !f32_lessgreater(v3, v2)) {
            v4 = a1->f0xc0_f32;
            v5 = a1->f0xc8_f32;
            if (!f32_unordered(v4, v5) && !f32_lessgreater(v4, v5)) goto L_b6;
        }
        sub_1413e44c0(a1, v2, a1->f0xc8_32);
    }
L_b6:
    a1->f0xc8_32 = 0x800000;
    a1->f0x7c_64 = 0;
    a1->f0xc4_32 = 0x800000;
    return 0;
}
