/* sub_140e94b20 @ 0x140e94b20
 * 381 bytes, 7 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e94b64 (indirect)
 *   0x140e94b9e (indirect)
 *   0x140e94bba (indirect)
 *   0x140e94bfb (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: f32@xmm0 sub_140e94b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e94b20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94b20_1) == 48, "");

struct s_140e94b20_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94b20_2) == 12, "");

struct s_140e94b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1460];
    union { uint32_t f0x5b4_32; float f0x5b4_f32; };
    union { uint32_t f0x5b8_32; float f0x5b8_f32; };
    union { uint32_t f0x5bc_32; float f0x5bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94b20_0) == 1472, "");

// 0x140e94b20 sub_140e94b20 (381 bytes)
// likely: the result (heuristic)
float sub_140e94b20(struct s_140e94b20_0 *a1, struct s_140e94b20_1 *a2, struct s_140e94b20_2 *a3)
{
    void *v1, *v4, *v6, *v8, *v10;
    uint64_t v2, v3, v5, v7, v11, v14;
    bool v9;
    float v12, v13, v15, v16, v17, v18;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_28) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = (void *)a2->f0x28_64;
    v9 = v7 != 0;
    v10 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    v12 = as_f32(local_28);
    v13 = as_f32(local_24);
    v14 = v9 ? (v9 ? v7 : (uint64_t)&shadow_0) : 0;
    v15 = as_f32(local_20);
    v16 = v12 * a1->f0x5b4_f32 + v13 * a1->f0x5b8_f32 + v15 * a1->f0x5bc_f32;
    if (v14 != 0) {
        *(float_u *)v14 = v16;
    }
    v17 = v16 * a1->f0x5b8_f32;
    v18 = v15 - v16 * a1->f0x5bc_f32;
    a3->f0x0_f32 = v12 - v16 * a1->f0x5b4_f32;
    a3->f0x4_f32 = v13 - v17;
    a3->f0x8_f32 = v18;
    return v17;
}
