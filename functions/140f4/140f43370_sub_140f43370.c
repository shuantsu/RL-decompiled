/* sub_140f43370 @ 0x140f43370
 * 284 bytes, 4 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f433ef sub_140993490
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f43370(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f43370_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f43370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43370_0) == 104, "");

struct s_140f43370_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64; /* struct s_140993490_0 * */
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43370_2) == 48, "");

struct s_140993490_0; /* likely: accessed elsewhere (types.h) */

// 0x140f43370 sub_140f43370 (284 bytes)
// likely: that there is no result (heuristic)
void sub_140f43370(struct s_140f43370_0 *a1, int32_t a2, struct s_140f43370_2 *a3)
{
    struct s_140993490_0 *v1;
    uint32_t v2, v3, v4;
    float v5, v6, v7;
    uint64_t v8, v9, v10, v11;

    v1 = (struct s_140993490_0 *)a3->f0x10_64;
    v2 = a3->f0x24_32;
    v3 = a3->f0x28_32;
    v4 = a3->f0x2c_32;
    v5 = a3->f0x18_f32 * 0.02f;
    v6 = a3->f0x1c_f32 * 0.02f;
    v7 = a3->f0x20_f32 * 0.02f;
    if (v1 == NULL) {
        v8 = 0;
    } else {
        v8 = sub_140993490(v1, 0xffffffff);
    }
    v9 = (int64_t)a2 * 240;
    *(uint8_t *)(a1->f0x60_64 + v9 + 64) = a3->f0x0_8 & 1;
    *(uint64_u *)(a1->f0x60_64 + v9 + 72) = v8;
    v10 = a1->f0x60_64 + v9;
    *(float_u *)(v10 + 16) = v5;
    *(float_u *)(v10 + 20) = v6;
    *(float_u *)(v10 + 24) = v7;
    *(uint32_u *)(v10 + 28) = 0;
    v11 = a1->f0x60_64 + v9;
    *(uint32_u *)v11 = v2;
    *(uint32_u *)(v11 + 4) = v3;
    *(uint32_u *)(v11 + 8) = v4;
    *(uint32_u *)(v11 + 12) = 0;
    return;
}
