/* sub_1408d2e80 @ 0x1408d2e80
 * 205 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d2ec9 (indirect)
 *   0x1408d2ef4 (indirect)
 *   0x1408d2f04 sub_1408dc670
 *   0x1408d2f28 sub_1408e2160
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408d2e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d2e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d2e80_1) == 48, "");

struct s_1408dc670_0; /* likely: accessed elsewhere (types.h) */

// 0x1408d2e80 sub_1408d2e80 (205 bytes)
// likely: that there is no result (heuristic)
void sub_1408d2e80(struct s_1408dc670_0 *a1, struct s_1408d2e80_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6;
    float v7, v9;
    uint128_t v8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = as_f32(shadow_1);
    sub_1408dc670(a1, 1);
    if (v7 > 0.0f) {
        v8 = 0;
        do {
            sub_1408e2160(a1, v8);
            v9 = as_f32((uint32_t)v8) + 0.032f;
            v8 = insert128(v8, as_u32(v9), 0, 32);
        } while (v7 > v9);
    }
    return;
}
