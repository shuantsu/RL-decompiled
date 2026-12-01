/* sub_140d94800 @ 0x140d94800
 * 328 bytes, 8 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9486b (indirect)
 *   0x140d948aa (indirect)
 *   0x140d948d5 (indirect)
 *   0x140d94906 powf (import)
 *   0x140d94928 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d94800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d94800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94800_1) == 48, "");

struct s_140d94800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94800_0) == 124, "");

// 0x140d94800 sub_140d94800 (328 bytes)
// likely: that there is no result (heuristic)
void sub_140d94800(struct s_140d94800_0 *a1, struct s_140d94800_1 *a2, void *a3)
{
    void *v1, *v5, *v7, *v8;
    uint64_t v2, v3, v4, v6, v14;
    int32_t v9, v10, v11;
    uint128_t v12;
    float v13;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_68 = 0;
    local_58 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_68;
    shadow_1 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = *(uint32_u *)(v4 + 48);
    v10 = v9 - 1;
    v11 = shadow_1;
    if (v11 > v10) {
        v12 = powf((uint32_t)v10, v_sitof32x4((uint128_t)(uint32_t)(v11 - v10))) /* likely */;
        v13 = as_f32((uint32_t)v12) * *(float_u *)(*(uint64_u *)(v4 + 40) + ((int64_t)v9 << 2) - 4);
    } else {
        v13 = *(float_u *)(*(uint64_u *)(v4 + 40) + ((int64_t)v11 << 2));
    }
    *(float_u *)a3 = v13;
    *(uint64_u *)local_38 = 0;
    v14 = *(uint64_u *)&local_48[8];
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
