/* sub_141788a80 @ 0x141788a80
 * 110 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141788a9b sub_141789870
 *   0x141788ad2 sub_141789300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_141788a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417889a0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141789870_2; /* likely: accessed elsewhere (types.h) */

struct s_141788a80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141789300_1 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788a80_2) == 48, "");

struct s_141788a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788a80_0) == 56, "");

struct s_141789870_1; /* likely: accessed elsewhere (types.h) */

struct s_141789300_1; /* likely: accessed elsewhere (types.h) */

// 0x141788a80 sub_141788a80 (110 bytes)
// likely: the result (heuristic)
float sub_141788a80(struct s_141788a80_0 *a1, struct s_141789870_1 *a2, struct s_141788a80_2 *a3, struct s_141789870_2 *a4, uint64_t a5)
{
    struct s_141789300_1 *v1;
    float v2;

    sub_141789870(a1, a2, a4, a5);
    a1->f0x10_64 = a3->f0x18_64;
    a1->f0x18_32 = a3->f0x20_32;
    a1->f0x1c_64 = a3->f0x24_64;
    a1->f0x24_32 = a3->f0x2c_32;
    v1 = (struct s_141789300_1 *)a3->f0x10_64;
    sub_141789300(a1, v1, (void *)v1 + (uint64_t)a3->f0x8_32 * 20);
    v2 = f32_sqrt(a1->f0x34_f32);
    a1->f0x34_f32 = v2;
    return v2;
}
