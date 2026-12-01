/* sub_140df32a0 @ 0x140df32a0
 * 598 bytes, 19 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df32ef (indirect)
 *   0x140df3325 (indirect)
 *   0x140df3371 (indirect)
 *   0x140df339c (indirect)
 *   0x140df343d sub_140371750
 *   0x140df3470 sub_1407025f0
 *   0x140df34bd sub_140371750
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df32a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df32a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df32a0_1) == 48, "");

struct s_140df32a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df32a0_0) == 132, "");

struct s_140df32a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df32a0_32) == 8, "");

// 0x140df32a0 sub_140df32a0 (598 bytes)
// likely: that there is no result (heuristic)
void sub_140df32a0(struct s_140df32a0_0 *a1, struct s_140df32a0_1 *a2)
{
    void *v1, *v4, *v7, *v9, *v10;
    uint64_t v2, v3, v5, v8, v11, v12, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29;
    uint32_t v6, v13, v16;
    float v14;
    struct s_140df32a0_32 *v15;
    int32_t v18, v24;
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
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    v12 = shadow_3;
    v13 = shadow_0;
    v14 = as_f32(shadow_1);
    if ((int32_t)a1->f0x80_32 < 1) {
        v15 = (void *)a1 + 120;
    } else {
        v16 = 0;
        v17 = 0;
        v18 = 0;
        do {
            if (v16 != 0) {
                return;
            }
            v19 = v17 + a1->f0x78_64;
            if (*(uint64_u *)(v19 + 4) != v12 || *(uint64_u *)(v19 + 24) != (uint64_t)a1) goto continue_b12;
            if (f32_unordered(v14, 0.0f) || f32_lessgreater(v14, 0.0f)) {
                *(uint32_u *)v19 = *(uint32_u *)v19 ^ ((*(uint32_u *)v19 ^ v13) & 1);
                *(float_u *)(v17 + a1->f0x78_64 + 12) = v14;
                *(uint32_u *)(v17 + a1->f0x78_64 + 16) = 0;
            } else {
                *(uint32_u *)(v19 + 12) = 0;
            }
            v20 = (int64_t)v18 * 40;
            v21 = a1->f0x78_64 + v20;
            *(uint32_u *)v21 = *(uint32_u *)v21 & 0xfffffffd;
            v22 = a1->f0x78_64 + v20;
            *(uint32_u *)v22 = *(uint32_u *)v22 | 4;
            v23 = sub_140371750(a1);
            *(uint32_u *)(v17 + a1->f0x78_64 + 32) = v23;
            v16 = 1;
        continue_b12:
            v24 = v18 + 1;
            v17 = v17 + 40;
            v18 = v24;
        } while (v18 < (int32_t)a1->f0x80_32);
        if (v16 != 0) {
            return;
        }
        v15 = (void *)a1 + 120;
    }
    v25 = (int64_t)(int32_t)sub_1407025f0(v15, 1) * 40;
    *(ptr_u *)(v15->f0x0_64 + v25 + 24) = a1;
    *(uint64_u *)(v15->f0x0_64 + v25 + 4) = v12;
    v26 = v15->f0x0_64 + v25;
    *(uint32_u *)v26 = *(uint32_u *)v26 ^ ((*(uint32_u *)v26 ^ v13) & 1);
    *(float_u *)(v15->f0x0_64 + v25 + 12) = v14;
    *(uint32_u *)(v15->f0x0_64 + v25 + 16) = 0;
    v27 = v15->f0x0_64 + v25;
    *(uint32_u *)v27 = *(uint32_u *)v27 & 0xfffffffd;
    v28 = v15->f0x0_64 + v25;
    *(uint32_u *)v28 = *(uint32_u *)v28 | 4;
    v29 = sub_140371750(a1);
    *(uint32_u *)(v15->f0x0_64 + v25 + 32) = v29;
    *(uint32_u *)(v15->f0x0_64 + v25 + 20) = 0x3f800000;
    return;
}
