/* sub_1409e3390 @ 0x1409e3390
 * 428 bytes, 3 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e33d6 (indirect)
 *   0x1409e33fd (indirect)
 *   0x1409e3424 (indirect)
 *   0x1409e344b (indirect)
 *   0x1409e346b (indirect)
 *   0x1409e3496 (indirect)
 *   0x1409e34dc sub_1402d2e70
 *   0x1409e3522 sub_1409cc530
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409e3390(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e3390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3390_1) == 48, "");

struct s_1409e3390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[40];
    uint64_t f0x98_64; /* struct s_1409cc530_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e3390_0) == 160, "");

struct s_1409cc530_0; /* likely: accessed elsewhere (types.h) */

// 0x1409e3390 sub_1409e3390 (428 bytes)
// likely: that there is no result (heuristic)
void sub_1409e3390(struct s_1409e3390_0 *a1, struct s_1409e3390_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v13;
    uint64_t v2, v3, v5, v7, v9, v11, v14;
    float v15, v16, v17;
    uint32_t v18, v20, v21;
    struct s_1409cc530_0 *v19;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_3) /* likely */;
    v4 = (void *)a2->f0x28_64;
    local_58 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v6 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v8 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, local_54) /* likely */;
    v12 = (void *)a2->f0x28_64;
    v13 = v12 + 1;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 == 65) {
        v14 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v14, a2, 0) /* likely */;
    }
    v15 = as_f32(shadow_0) + a1->f0x68_f32;
    shadow_3 = as_u32(as_f32(shadow_3) + a1->f0x68_f32);
    v16 = as_f32(local_58) + a1->f0x6c_f32;
    shadow_0 = as_u32(v15);
    v17 = as_f32(shadow_1) + a1->f0x6c_f32;
    local_58 = as_u32(v16);
    shadow_1 = as_u32(v17);
    sub_1402d2e70(local_40, local_54);
    v18 = shadow_1;
    v19 = (struct s_1409cc530_0 *)a1->f0x98_64;
    local_50 = shadow_0;
    v20 = shadow_3;
    local_4c = v18;
    v21 = local_58;
    local_48 = v20;
    local_44 = v21;
    sub_1409cc530(v19, &local_48, &local_50, local_40, 0);
    return;
}
