/* sub_140def580 @ 0x140def580
 * 269 bytes, 3 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140def5c1 (indirect)
 *   0x140def5ea (indirect)
 *   0x140def615 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140def580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140def580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def580_1) == 48, "");

struct s_140def580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def580_0) == 104, "");

// 0x140def580 sub_140def580 (269 bytes)
// likely: that there is no result (heuristic)
void sub_140def580(struct s_140def580_0 *a1, struct s_140def580_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7;
    uint64_t v2, v3, v5, v8;
    uint128_t v9, v10;
    uint32_t v11;
    float v12, v13;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = shadow_1;
    v10 = v_sitof32x4((uint128_t)shadow_0);
    v11 = a1->f0x60_32 * 0xbb38435 + 0x3619636b;
    a1->f0x60_32 = v11;
    a1->f0x64_32 = v11;
    v12 = as_f32((v11 & 0x7fffff) | 0x3f800000);
    v13 = (v12 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v12)))) * (as_f32((uint32_t)v_sitof32x4(v9)) - as_f32((uint32_t)v10)) + as_f32((uint32_t)v10);
    *(uint32_u *)a3 = (int32_t)f32_to_i32_nearest(v13 + v13 + 0.5f) >> 1;
    return;
}
