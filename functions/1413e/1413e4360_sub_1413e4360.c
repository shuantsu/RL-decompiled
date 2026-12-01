/* sub_1413e4360 @ 0x1413e4360
 * 75 bytes, 7 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1413e44c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413e4360(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e4360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4360_0) == 205, "");

// 0x1413e4360 sub_1413e4360 (75 bytes)
// likely: that there is no result (heuristic)
void sub_1413e4360(struct s_1413e4360_0 *a1)
{
    uint8_t v1;
    float v2, v3, v4, v5;

    v1 = a1->f0xcc_8;
    if ((v1 & 0x10) == 0) {
        return;
    }
    v2 = a1->f0xc4_f32;
    v3 = a1->f0xbc_f32;
    a1->f0xcc_8 = v1 & 0xef;
    if (!f32_unordered(v3, v2) && !f32_lessgreater(v3, v2)) {
        v4 = a1->f0xc0_f32;
        v5 = a1->f0xc8_f32;
        if (!f32_unordered(v4, v5) && !f32_lessgreater(v4, v5)) {
            return;
        }
    }
    sub_1413e44c0(a1, v2, a1->f0xc8_32); return;
}
