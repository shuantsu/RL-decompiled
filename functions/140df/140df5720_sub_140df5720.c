/* sub_140df5720 @ 0x140df5720
 * 605 bytes, 20 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df576f (indirect)
 *   0x140df57a5 (indirect)
 *   0x140df57f1 (indirect)
 *   0x140df581e (indirect)
 *   0x140df5849 (indirect)
 *   0x140df590c sub_1407025f0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df5720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df5720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5720_1) == 48, "");

struct s_140df5720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[88];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5720_0) == 172, "");

struct s_140df5720_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5720_32) == 8, "");

// 0x140df5720 sub_140df5720 (605 bytes)
// likely: that there is no result (heuristic)
void sub_140df5720(struct s_140df5720_0 *a1, struct s_140df5720_1 *a2)
{
    void *v1, *v4, *v7, *v9, *v11, *v12;
    uint64_t v2, v3, v5, v8, v10, v13, v14, v15, v20, v22, v23, v25, v26, v27;
    uint32_t v6, v16, v19;
    float v17;
    struct s_140df5720_32 *v18;
    int32_t v21, v24;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v6 = shadow_0;
    shadow_3 = 1210;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_0 = v6 != 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    local_58 = 0;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0) /* likely */;
    }
    v14 = local_58;
    v15 = shadow_3;
    v16 = shadow_0;
    v17 = as_f32(shadow_1);
    if (v14 == 0) {
        v14 = a1->f0x40_64;
    }
    if ((int32_t)a1->f0xa8_32 < 1) {
        v18 = (void *)a1 + 160;
    } else {
        v19 = 0;
        v20 = 0;
        v21 = 0;
        do {
            if (v19 != 0) {
                return;
            }
            v22 = v20 + a1->f0xa0_64;
            if (*(uint64_u *)(v22 + 4) != v15 || *(uint64_u *)(v22 + 24) != v14) goto continue_b14;
            if (f32_unordered(v17, 0.0f) || f32_lessgreater(v17, 0.0f)) {
                *(uint32_u *)v22 = *(uint32_u *)v22 ^ ((*(uint32_u *)v22 ^ v16) & 1);
                *(float_u *)(v20 + a1->f0xa0_64 + 12) = v17;
                *(uint32_u *)(v20 + a1->f0xa0_64 + 16) = 0;
            } else {
                *(uint32_u *)(v22 + 12) = 0;
            }
            v23 = a1->f0xa0_64 + (int64_t)v21 * 40;
            *(uint32_u *)v23 = *(uint32_u *)v23 & 0xfffffffd;
            v19 = 1;
        continue_b14:
            v24 = v21 + 1;
            v20 = v20 + 40;
            v21 = v24;
        } while (v21 < (int32_t)a1->f0xa8_32);
        if (v19 != 0) {
            return;
        }
        v18 = (void *)a1 + 160;
    }
    v25 = (int64_t)(int32_t)sub_1407025f0(v18, 1) * 40;
    *(uint64_u *)(v18->f0x0_64 + v25 + 24) = v14;
    *(uint64_u *)(v18->f0x0_64 + v25 + 4) = v15;
    v26 = v18->f0x0_64 + v25;
    *(uint32_u *)v26 = *(uint32_u *)v26 ^ ((*(uint32_u *)v26 ^ v16) & 1);
    *(float_u *)(v18->f0x0_64 + v25 + 12) = v17;
    *(uint32_u *)(v18->f0x0_64 + v25 + 16) = 0;
    v27 = v18->f0x0_64 + v25;
    *(uint32_u *)v27 = *(uint32_u *)v27 & 0xfffffffd;
    *(uint32_u *)(v18->f0x0_64 + v25 + 20) = 0x3f800000;
    return;
}
