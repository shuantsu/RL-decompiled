/* sub_140df3040 @ 0x140df3040
 * 598 bytes, 18 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df308f (indirect)
 *   0x140df30c5 (indirect)
 *   0x140df3111 (indirect)
 *   0x140df313e (indirect)
 *   0x140df3169 (indirect)
 *   0x140df3225 sub_1407025f0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df3040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df3040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df3040_1) == 48, "");

struct s_140df3040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df3040_0) == 132, "");

struct s_140df3040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df3040_32) == 8, "");

// 0x140df3040 sub_140df3040 (598 bytes)
// likely: that there is no result (heuristic)
void sub_140df3040(struct s_140df3040_0 *a1, struct s_140df3040_1 *a2)
{
    void *v1, *v4, *v7, *v9, *v11, *v12;
    uint64_t v2, v3, v5, v8, v10, v13, v15, v21, v23, v24, v26, v27, v28;
    uint32_t v6, v16, v20;
    struct s_140df3040_0 *v14, *v18;
    float v17;
    struct s_140df3040_32 *v19;
    int32_t v22, v25;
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
    v14 = (struct s_140df3040_0 *)local_58;
    v15 = shadow_3;
    v16 = shadow_0;
    v17 = as_f32(shadow_1);
    v18 = v14 == NULL ? a1 : v14;
    if ((int32_t)a1->f0x80_32 < 1) {
        v19 = (void *)a1 + 120;
    } else {
        v20 = 0;
        v21 = 0;
        v22 = 0;
        do {
            if (v20 != 0) {
                return;
            }
            v23 = v21 + a1->f0x78_64;
            if (*(uint64_u *)(v23 + 4) != v15 || *(uint64_u *)(v23 + 24) != (uint64_t)v18) goto continue_b12;
            if (f32_unordered(v17, 0.0f) || f32_lessgreater(v17, 0.0f)) {
                *(uint32_u *)v23 = *(uint32_u *)v23 ^ ((*(uint32_u *)v23 ^ v16) & 1);
                *(float_u *)(v21 + a1->f0x78_64 + 12) = v17;
                *(uint32_u *)(v21 + a1->f0x78_64 + 16) = 0;
            } else {
                *(uint32_u *)(v23 + 12) = 0;
            }
            v24 = a1->f0x78_64 + (int64_t)v22 * 40;
            *(uint32_u *)v24 = *(uint32_u *)v24 & 0xfffffffd;
            v20 = 1;
        continue_b12:
            v25 = v22 + 1;
            v21 = v21 + 40;
            v22 = v25;
        } while (v22 < (int32_t)a1->f0x80_32);
        if (v20 != 0) {
            return;
        }
        v19 = (void *)a1 + 120;
    }
    v26 = (int64_t)(int32_t)sub_1407025f0(v19, 1) * 40;
    *(ptr_u *)(v19->f0x0_64 + v26 + 24) = v18;
    *(uint64_u *)(v19->f0x0_64 + v26 + 4) = v15;
    v27 = v19->f0x0_64 + v26;
    *(uint32_u *)v27 = *(uint32_u *)v27 ^ ((*(uint32_u *)v27 ^ v16) & 1);
    *(float_u *)(v19->f0x0_64 + v26 + 12) = v17;
    *(uint32_u *)(v19->f0x0_64 + v26 + 16) = 0;
    v28 = v19->f0x0_64 + v26;
    *(uint32_u *)v28 = *(uint32_u *)v28 & 0xfffffffd;
    *(uint32_u *)(v19->f0x0_64 + v26 + 20) = 0x3f800000;
    return;
}
