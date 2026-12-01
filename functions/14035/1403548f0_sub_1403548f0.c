/* sub_1403548f0 @ 0x1403548f0
 * 357 bytes, 8 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140354931 (indirect)
 *   0x140354952 (indirect)
 *   0x140354982 (indirect)
 *   0x1403549ad (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: f32@xmm0 sub_1403548f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403548f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403548f0_1) == 48, "");

struct s_1403548f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403548f0_2) == 12, "");

// 0x1403548f0 sub_1403548f0 (357 bytes)
// likely: the result (heuristic)
float sub_1403548f0(uint64_t a1, struct s_1403548f0_1 *a2, struct s_1403548f0_2 *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v9;
    float v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v18;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    shadow_1 = 0x3f8147ae;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        v9 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v9, a2, 0) /* likely */;
    }
    v10 = as_f32(local_44);
    v11 = as_f32(local_38);
    v12 = as_f32(local_34);
    v13 = as_f32(local_40);
    v14 = as_f32(local_30);
    v15 = v10 * v12;
    v16 = as_f32(local_48) * v11 + v15 + v13 * v14;
    v17 = as_f32(shadow_1);
    if (f32_unordered(v17, 1.0f) || f32_lessgreater(v17, 1.0f)) {
        if (!(0.0f > v16)) {
            v16 = v16 / v17;
            v18 = 0;
        } else {
            v16 = v16 * v17;
            v18 = 0;
        }
    } else {
        v18 = as_u32(v15);
    }
    a3->f0x0_f32 = v11 - v16 * as_f32(local_48);
    a3->f0x4_f32 = v12 - v10 * v16;
    a3->f0x8_f32 = v14 - v13 * v16;
    return as_f32(v18);
}
