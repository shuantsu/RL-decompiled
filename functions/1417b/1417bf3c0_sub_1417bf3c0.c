/* sub_1417bf3c0 @ 0x1417bf3c0
 * 288 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bf453 sub_1417bb230
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417bf3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417bf3c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bf3c0_2) == 12, "");

struct s_1417bb230_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bb230_1; /* likely: accessed elsewhere (types.h) */

struct s_1417bf3c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bf3c0_32) == 12, "");

struct s_1417bf3c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bf3c0_33) == 12, "");

// 0x1417bf3c0 sub_1417bf3c0 (288 bytes)
// likely: the result (heuristic)
int8_t sub_1417bf3c0(struct s_1417bb230_0 *a1, struct s_1417bb230_1 *a2, struct s_1417bf3c0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5;
    uint64_t v6;
    struct s_1417bf3c0_32 *v7;
    uint32_t v8, v10;
    struct s_1417bf3c0_33 *v9;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3->f0x4_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x8_f32;
    v4 = f32_sqrt(v2 * v2 + v1 * v1 + v3 * v3);
    v5 = 1.0f / v4;
    local_58 = as_u32(v2 * v5);
    local_54 = as_u32(v1 * v5);
    local_50 = as_u32(v3 * v5);
    v6 = sub_1417bb230(a1, a2, &local_58, v4, &shadow_2, &local_38, &local_48);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    if (a4 != NULL) {
        *(float_u *)a4 = v5 * as_f32(shadow_2);
    }
    v7 = (struct s_1417bf3c0_32 *)a5;
    if (v7 != NULL) {
        v8 = local_44;
        v7->f0x0_32 = local_48;
        v7->f0x8_32 = local_40;
        v7->f0x4_32 = v8;
    }
    v9 = (struct s_1417bf3c0_33 *)a6;
    if (v9 != NULL) {
        v10 = local_34;
        v9->f0x0_32 = local_38;
        v9->f0x8_32 = local_30;
        v9->f0x4_32 = v10;
    }
    return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
}
