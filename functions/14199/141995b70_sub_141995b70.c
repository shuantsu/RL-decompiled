/* sub_141995b70 @ 0x141995b70
 * 647 bytes, 5 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141995bff sub_141995460
 *   0x141995d5c sub_1419b3e50
 *   0x141995d8b (indirect)
 *   0x141995da7 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1420a69a0 g_1420a69a0 addr
 * interface:
 *   signature: i32@rax sub_141995b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419b3e50_3; /* likely: accessed elsewhere (types.h) */

struct s_141995460_0; /* likely: accessed elsewhere (types.h) */

struct s_141995b70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141995b70_32) == 12, "");

// 0x141995b70 sub_141995b70 (647 bytes)
// likely: the result (heuristic)
int32_t sub_141995b70(void *a1, struct s_1419b3e50_3 *a2, uint64_t a3, struct s_141995460_0 *a4, uint64_t a5)
{
    struct s_141995b70_32 *v1;
    void *v2, *v22;
    uint32_t v3, v20;
    uint64_t v4, v5, v9, v21;
    float v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_1c8[64];
    uint8_t local_188[4];
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[96];

    v1 = (struct s_141995b70_32 *)a5;
    sub_141995460(a4, local_148);
    v2 = (void *)&g_1420a69a0;
    v3 = 0;
    v4 = 12;
    do {
        v5 = (uint64_t)local_1c8 + (uint64_t)*(uint8_t *)v2 * 12;
        v6 = *(float_u *)(v5 + 128);
        v7 = *(float_u *)(v5 + 132);
        v8 = *(float_u *)(v5 + 136);
        v9 = (uint64_t)local_1c8 + (uint64_t)*(uint8_t *)(v2 + 1) * 12;
        v10 = *(float_u *)(v9 + 128);
        v11 = *(float_u *)(v9 + 132);
        v12 = *(float_u *)(v9 + 136);
        v13 = v10 - v6;
        v14 = v11 - v7;
        v15 = v12 - v8;
        local_180 = v1->f0x4_32 ^ 0x80000000;
        v16 = 0.01f / f32_sqrt(v14 * v14 + v13 * v13 + v15 * v15);
        v17 = v13 * v16;
        v18 = v14 * v16;
        v19 = v15 * v16;
        local_184 = v1->f0x0_32 ^ 0x80000000;
        v20 = v1->f0x8_32;
        local_168 = as_u32(v6 - v17);
        local_17c = v20 ^ 0x80000000;
        local_178 = as_u32(v10 + v17);
        local_164 = as_u32(v7 - v18);
        local_160 = as_u32(v8 - v19);
        local_174 = as_u32(v11 + v18);
        local_170 = as_u32(v12 + v19);
        sub_1419b3e50(&local_168, &local_178, &local_184, a2, (void *)a2 + 12, local_188, local_158, /*out rax*/ &v21);
        if ((uint8_t)v21 != 0) {
            v22 = *(ptr_u *)a1;
            VTCALL(v22, 0)(a1, local_158, v1, v22, 0, 0) /* likely */;
            v3 = v3 + 1;
        }
        v2 = v2 + 2;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v3;
}
