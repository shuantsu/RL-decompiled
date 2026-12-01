/* sub_140e07fc0 @ 0x140e07fc0
 * 405 bytes, 14 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e07ffe (indirect)
 *   0x140e0802a (indirect)
 *   0x140e08046 (indirect)
 *   0x140e08087 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e07fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e07fc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07fc0_1) == 48, "");

struct s_140e07fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* struct s_140e07fc0_32 * */
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07fc0_0) == 364, "");

struct s_140e07fc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07fc0_32) == 20, "");

// 0x140e07fc0 sub_140e07fc0 (405 bytes)
// likely: that there is no result (heuristic)
void sub_140e07fc0(struct s_140e07fc0_0 *a1, struct s_140e07fc0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v9, *v10;
    uint64_t v2, v3, v5, v7, v8, v11, v12;
    struct s_140e07fc0_32 *v13;
    int32_t v14, v19;
    uint8_t v15;
    uint32_t v16;
    float v17, v18;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_3) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)&shadow_1;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    v12 = shadow_3;
    if (v12 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    if ((int32_t)a1->f0x168_32 < 1) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v13 = (struct s_140e07fc0_32 *)a1->f0x160_64;
    v14 = 0;
    do {
        if (v13->f0x0_64 != v12) goto continue_140e080be;
        v15 = v13->f0x8_8;
        if (v15 == 1) {
            *(uint32_u *)v8 = v13->f0xc_32;
            *(uint32_u *)a3 = 1;
            return;
        }
        if (v15 == 2) {
            v16 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v16;
            v17 = v13->f0x10_f32 - v13->f0xc_f32;
            shadow_2 = (v16 & 0x7fffff) | 0x3f800000;
            v18 = as_f32(shadow_2);
            *(float_u *)v8 = (v18 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v18)))) * v17 + v13->f0xc_f32;
            *(uint32_u *)a3 = 1;
            return;
        }
    continue_140e080be:
        v19 = v14 + 1;
        v13 = (void *)v13 + 72;
        v14 = v19;
    } while (v14 < (int32_t)a1->f0x168_32);
    *(uint32_u *)a3 = 0;
    return;
}
