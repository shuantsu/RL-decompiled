/* sub_140368070 @ 0x140368070
 * 385 bytes, 3 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403680af (indirect)
 *   0x1403680d0 (indirect)
 *   0x1403680fb (indirect)
 *   0x14036810e sub_14036c520
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: f32@xmm0 sub_140368070(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140368070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368070_1) == 48, "");

struct s_140368070_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368070_2) == 12, "");

// 0x140368070 sub_140368070 (385 bytes)
// likely: the result (heuristic)
float sub_140368070(uint64_t a1, struct s_140368070_1 *a2, struct s_140368070_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7;
    float v8, v9, v10, v11, v12;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_68[16];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_68) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    sub_14036c520(&local_58, local_68, &g_1423e7980);
    v8 = as_f32(local_70);
    v9 = as_f32(local_30) * v8;
    v10 = as_f32(local_40) * as_f32(local_74) + as_f32(local_50) * as_f32(local_78);
    v11 = as_f32(local_20);
    a3->f0x0_64 = ((uint64_t)as_u32(as_f32(local_44) * as_f32(local_74) + as_f32(local_54) * as_f32(local_78) + as_f32(local_34) * v8 + as_f32(local_24) * 0.0f) << 32) | as_u32(as_f32(local_48) * as_f32(local_74) + as_f32(local_58) * as_f32(local_78) + as_f32(local_38) * v8 + as_f32(local_28) * 0.0f);
    v12 = v11 * 0.0f;
    a3->f0x8_f32 = v10 + v9 + v12;
    return v12;
}
