/* sub_1418b4a10 @ 0x1418b4a10
 * 224 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b4ab5 sub_14186db60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418b4a10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm2); result likely]
 *   summary: reads {rcx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1418b4a10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4a10_2) == 12, "");

struct s_1418b4a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[12];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[107];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b4a10_0) == 448, "");

// 0x1418b4a10 sub_1418b4a10 (224 bytes)
// likely: that there is no result (heuristic)
void sub_1418b4a10(struct s_1418b4a10_0 *a1, uint64_t a2, struct s_1418b4a10_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a3->f0x4_f32;
    v2 = a3->f0x0_f32;
    v3 = a1->f0x138_f32;
    v4 = a1->f0x13c_f32;
    v5 = a1->f0x140_f32;
    v6 = v2 * v3 + v1 * v4 + a3->f0x8_f32 * v5;
    if (!(v6 >= 0.0f)) {
        v3 = v3 - v2 * v6;
        v5 = v5 - a3->f0x8_f32 * v6;
        v4 = v4 - v1 * v6;
    }
    v7 = v5 + a3->f0x8_f32;
    if ((a1->f0x1bc_32 & 0x8000) == 0) {
        sub_14186db60(a1);
    }
    a1->f0x150_8 = 1;
    a1->f0x138_f32 = v3 + v2;
    a1->f0x13c_f32 = v4 + v1;
    a1->f0x140_f32 = v7;
    return;
}
