/* sub_1409829c0 @ 0x1409829c0
 * 286 bytes, 4 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140982abe sub_140982ae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1409829c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140982ae0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1409829c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409829c0_3) == 12, "");

struct s_140982ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_140982ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_14097d8b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409829c0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409829c0_32) == 12, "");

// 0x1409829c0 sub_1409829c0 (286 bytes)
// likely: the result (heuristic)
int32_t sub_1409829c0(struct s_140982ae0_0 *a1, struct s_140982ae0_1 *a2, struct s_14097d8b0_0 *a3, struct s_1409829c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_1409829c0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v10;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    v1 = (struct s_1409829c0_32 *)a5;
    v2 = a4->f0x8_f32;
    v3 = a4->f0x4_f32;
    v4 = a4->f0x0_f32;
    v5 = v1->f0x0_f32;
    v6 = v3 * v1->f0x8_f32 - v2 * v1->f0x4_f32;
    v7 = v4 * v1->f0x8_f32;
    v8 = v4 * v1->f0x4_f32 - v5 * v3;
    local_48 = as_u32(v6);
    v9 = v5 * v2 - v7;
    local_40 = as_u32(v8);
    local_44 = as_u32(v9);
    if (!(1e-5f > v9 * v9 + v6 * v6 + v8 * v8)) {
        v10 = sub_140982ae0(a1, a2, a3, &local_48, a6, a7, a8, a9, a10, a11);
    } else {
        v10 = 1;
    }
    return v10;
}
