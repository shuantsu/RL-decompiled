/* sub_1409e62f0 @ 0x1409e62f0
 * 615 bytes, 15 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e6337 (indirect)
 *   0x1409e6362 (indirect)
 *   0x1409e637e (indirect)
 *   0x1409e63c1 (indirect)
 *   0x1409e63dd (indirect)
 *   0x1409e6420 (indirect)
 *   0x1409e644e (indirect)
 *   0x1409e6479 (indirect)
 *   0x1409e648e sub_1403963c0
 *   0x1409e650f sub_1409cb3e0
 *   0x1409e6542 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d07d40 u"TextSize: No font"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c423c g_1422c423c read 4
 *   0x1422c4240 g_1422c4240 read 4
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409e62f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e62f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e62f0_1) == 48, "");

struct s_1409e62f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e62f0_0) == 104, "");

// 0x1409e62f0 sub_1409e62f0 (615 bytes)
// likely: that there is no result (heuristic)
void sub_1409e62f0(struct s_1409e62f0_0 *a1, struct s_1409e62f0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v16, *v21;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v17, v23;
    float v18, v20;
    uint32_t v19;
    int32_t v22;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_80) /* likely */;
    shadow_0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v9 = *(ptr_u *)&g_1423b0dd8;
    if (v9 != NULL) {
        VCALL(v9, 52)(v9, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v10 = *(uint64_u *)&g_1423b0dd0;
    shadow_3 = 0x3f800000;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_88 = 0x3f800000;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v15 = (void *)a2->f0x28_64;
    v16 = v15 + 1;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 == 65) {
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v17 = a1->f0x60_64;
    if (v17 != 0) {
        v18 = as_f32(shadow_3);
        v19 = local_88;
        if (*(uint32_u *)&g_1422c4240 == 0) {
            v20 = *(float_u *)&g_1422c423c;
            if (100.0f > v20) {
                v18 = v20 * 0.01f;
                v19 = as_u32(v18);
            }
        }
        v21 = (void *)(*(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0);
        *(uint128_u *)local_70 = 0;
        local_60 = as_u32(v18);
        local_5c = v19;
        local_58 = v17;
        local_50 = 0;
        local_48 = 0;
        sub_1409cb3e0(local_70, v21, 0, 1);
        v22 = f32_to_i32_trunc(*(float_u *)&local_70[12]);
        *(uint32_u *)(v6 != 0 ? v6 : (uint64_t)&shadow_0) = v_sitof32x4((uint128_t)f32_to_i32_trunc(*(float_u *)&local_70[8]));
        *(uint32_u *)(v10 != 0 ? v10 : (uint64_t)&shadow_1) = v_sitof32x4((uint128_t)(uint32_t)v22);
    } else {
        sub_1403963c0(a2, u"TextSize: No font") /* likely */;
    }
    *(uint64_u *)local_78 = 0;
    v23 = local_80;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
