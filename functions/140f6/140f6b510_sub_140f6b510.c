/* sub_140f6b510 @ 0x140f6b510
 * 154 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6b55a sub_140f6f060
 * tail calls:
 *   sub_140f6f060
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f6b510(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f6b510_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f6b510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64; /* struct s_140f6b510_32 * */
    uint8_t _pad_0x3f8[20];
    union { uint32_t f0x40c_32; float f0x40c_f32; };
    union { uint32_t f0x410_32; float f0x410_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b510_0) == 1044, "");

struct s_140f6b510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint8_t f0x2e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b510_32) == 737, "");

// 0x140f6b510 sub_140f6b510 (154 bytes)
// likely: that there is no result (heuristic)
void sub_140f6b510(struct s_140f6b510_0 *a1, uint128_t a2)
{
    uint128_t v1, v3;
    float v2, v4;

    if (*(uint8_t *)(a1->f0x3f0_64 + 736) == 0) {
        a1->f0x40c_32 = 0;
        v1 = 0;
    } else {
        v2 = as_f32((uint32_t)a2) + a1->f0x40c_f32;
        a1->f0x40c_f32 = v2;
        v1 = insert128(a2, as_u32(v2), 0, 32);
    }
    sub_140f6f060(a1, (void *)a1 + 928, v1);
    if (*(uint8_t *)(a1->f0x3f0_64 + 736) < 2) {
        a1->f0x410_32 = 0;
        v3 = 0;
    } else {
        v4 = as_f32((uint32_t)a2) + a1->f0x410_f32;
        a1->f0x410_f32 = v4;
        v3 = insert128(a2, as_u32(v4), 0, 32);
    }
    sub_140f6f060(a1, (void *)a1 + 944, v3); return;
}
