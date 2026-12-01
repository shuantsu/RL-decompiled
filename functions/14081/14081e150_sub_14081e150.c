/* sub_14081e150 @ 0x14081e150
 * 167 bytes, 5 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14081e150(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm1); result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14081e150_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14081e150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[193];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[1];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[232];
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
    union { uint32_t f0x1b8_32; float f0x1b8_f32; };
    union { uint32_t f0x1bc_32; float f0x1bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081e150_0) == 448, "");

// 0x14081e150 sub_14081e150 (167 bytes)
// likely: that there is no result (heuristic)
void sub_14081e150(struct s_14081e150_0 *a1)
{
    uint8_t v1;
    int32_t v2;
    float v3;

    v1 = a1->f0xc9_8;
    if (v1 != 9 || a1->f0xcb_8 != 3) {
        v2 = f32_to_i32_trunc(a1->f0x1b8_f32 * 10.0f);
        v3 = a1->f0x1bc_f32 * 10.0f;
        a1->f0x1b4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(a1->f0x1b4_f32 * 10.0f))) * 0.1f;
        a1->f0x1b8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2)) * 0.1f;
        a1->f0x1bc_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v3))) * 0.1f;
        if (v1 != 0) {
            VCALL(a1, 121)(a1, v1, 0.1f, 10.0f) /* likely */; return;
        }
    }
    return;
}
