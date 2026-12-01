/* sub_140fbb960 @ 0x140fbb960
 * 889 bytes, 54 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbb987 sub_1410049d0
 *   0x140fbb9a7 sub_141002360
 *   0x140fbb9bd void AK::MemoryMgr::Free(int, void*)
 *   0x140fbba10 sub_140fbca30
 *   0x140fbba2a sub_140fb96e0
 *   0x140fbba4c sub_140fbb960
 *   0x140fbbab0 sub_140fbdf00
 *   0x140fbbb3c sub_140fbdf00
 *   0x140fbbb83 sub_140fbaa50
 *   0x140fbbbe3 sub_140fbdf00
 *   0x140fbbc6f sub_140fbdf00
 *   0x140fbbcb7 void AK::MemoryMgr::Free(int, void*)
 * structure: 26 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x142517b90 g_142517b90 read 4
 * interface:
 *   signature: i64@rax sub_140fbb960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_140fbb960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[24];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[7];
    uint8_t f0xa3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb960_1) == 164, "");

struct s_140fbb960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fbca30_0 * */
    uint8_t _pad_0x80[136];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[84];
    uint64_t f0x160_64; /* struct s_140fbb960_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb960_0) == 360, "");

struct s_140fbb960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fbb960_32 * */
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb960_32) == 44, "");

struct s_140fbca30_0; /* likely: accessed elsewhere (types.h) */

struct s_140fbb960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb960_33) == 16, "");

struct s_140fbb960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb960_34) == 16, "");

struct s_140fbb960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb960_35) == 16, "");

struct s_140fbb960_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb960_36) == 16, "");

// 0x140fbb960 sub_140fbb960 (889 bytes)
// likely: the result (heuristic)
uint64_t sub_140fbb960(struct s_140fbb960_0 *a1, struct s_140fbb960_1 *a2, void *a3)
{
    struct s_140fbb960_32 *v1;
    float v2, v5, v7, v10, v12;
    struct s_140fbca30_0 *v3;
    uint64_t v4;
    struct s_140fbb960_33 *v6;
    uint32_t v8, v11, v13;
    bool v9;
    uint8_t local_108[4];
    uint64_t local_104;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_58;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1410049d0(a1, a2, a3);
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    sub_141002360(a1, a2, &local_f8, a3);
    if (local_f8 != 0) {
        *(uint32_u *)local_f0 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        local_f8 = 0;
        *(uint32_u *)&local_f0[4] = 0;
    }
    v1 = (struct s_140fbb960_32 *)a1->f0x160_64;
    v2 = 0.0f;
    while (v1 != NULL) {
        v2 = v2 + v1->f0x28_f32;
        v1 = (struct s_140fbb960_32 *)v1->f0x0_64;
    }
    a2->f0x10_f32 = f32_max_x86(a1->f0x108_f32, v2) + a2->f0x10_f32;
    v3 = (struct s_140fbca30_0 *)a1->f0x78_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140fbb960_32 *)sub_140fbca30(v3);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    sub_140fb96e0(local_e8);
    v4 = a1->f0x78_64;
    local_58 = a2->f0x90_64 & 0xfffffffffc00e0ff;
    sub_140fbb960(v4, local_e8, a3) /* likely */;
    v5 = as_f32(local_d8);
    if (*(uint32_u *)&g_142517b90 != 1 || !((a2->f0x98_32 >> 13) & 1)) {
        a2->f0x2c_f32 = v5 + a2->f0x2c_f32;
    } else if (f32_lessgreater(v5, 0.0f)) {
        *(uint32_u *)local_108 = 0;
        *(uint16_u *)local_108 = 13;
        *(uint8_t *)&local_108[2] = 0;
        *(uint32_u *)local_108 = *(uint32_u *)local_108;
        shadow_0 = 0;
        local_104 = 0;
        v6 = (struct s_140fbb960_33 *)sub_140fbdf00((void *)a2 + 104, local_108, &shadow_0);
        if (v6 != NULL) {
            if (shadow_0 == 0) {
                v6->f0xc_32 = 0;
            }
            v6->f0xc_f32 = v5 + v6->f0xc_f32;
        }
        a2->f0xa3_8 = a2->f0xa3_8 | 4;
    }
    v7 = as_f32(local_bc);
    if (*(uint32_u *)&g_142517b90 != 1) {
        a2->f0x2c_f32 = v7 + a2->f0x2c_f32;
        v1 = (struct s_140fbb960_32 *)11;
    } else {
        v8 = a2->f0x98_32;
        if ((v8 >> 13) & 1) {
            if (!f32_lessgreater(v7, 0.0f)) {
                v1 = (struct s_140fbb960_32 *)(uint64_t)v8;
            } else {
                *(uint32_u *)local_108 = 0;
                *(uint16_u *)local_108 = 13;
                *(uint8_t *)&local_108[2] = 0;
                *(uint32_u *)local_108 = *(uint32_u *)local_108;
                shadow_0 = 0;
                local_104 = 0;
                v1 = (struct s_140fbb960_32 *)sub_140fbdf00((void *)a2 + 104, local_108, &shadow_0);
                if (v1 != NULL) {
                    if (shadow_0 == 0) {
                        *(uint32_u *)((void *)v1 + 12) = 0;
                    }
                    *(float_u *)((void *)v1 + 12) = v7 + *(float_u *)((void *)v1 + 12);
                }
                a2->f0xa3_8 = a2->f0xa3_8 | 4;
            }
        } else {
            a2->f0x2c_f32 = v7 + a2->f0x2c_f32;
            v1 = (struct s_140fbb960_32 *)11;
        }
    }
    v9 = *(uint32_u *)&g_142517b90 != 1;
    if (v9) {
        v10 = as_f32(local_b4);
        if (v9) {
            a2->f0x34_f32 = v10 + a2->f0x34_f32;
        } else {
            v11 = a2->f0x98_32;
            if ((v11 >> 15) & 1) {
                if (!f32_lessgreater(v10, 0.0f)) {
                    v1 = (struct s_140fbb960_32 *)(uint64_t)v11;
                } else {
                    *(uint32_u *)local_108 = 0;
                    *(uint16_u *)local_108 = 15;
                    *(uint8_t *)&local_108[2] = 0;
                    *(uint32_u *)local_108 = *(uint32_u *)local_108;
                    shadow_0 = 0;
                    local_104 = 0;
                    v1 = (struct s_140fbb960_32 *)sub_140fbdf00((void *)a2 + 104, local_108, &shadow_0);
                    if (v1 != NULL) {
                        if (shadow_0 == 0) {
                            *(uint32_u *)((void *)v1 + 12) = 0;
                        }
                        *(float_u *)((void *)v1 + 12) = v10 + *(float_u *)((void *)v1 + 12);
                    }
                    a2->f0xa3_8 = a2->f0xa3_8 | 4;
                }
            } else {
                v1 = (struct s_140fbb960_32 *)(uint64_t)v11;
                a2->f0x34_f32 = v10 + a2->f0x34_f32;
            }
        }
        v12 = as_f32(local_b8);
        if (*(uint32_u *)&g_142517b90 != 1) {
            a2->f0x30_f32 = v12 + a2->f0x30_f32;
        } else {
            v13 = a2->f0x98_32;
            if ((v13 >> 14) & 1) {
                if (!f32_lessgreater(v12, 0.0f)) {
                    v1 = (struct s_140fbb960_32 *)(uint64_t)v13;
                } else {
                    *(uint32_u *)local_108 = 0;
                    *(uint16_u *)local_108 = 14;
                    *(uint8_t *)&local_108[2] = 0;
                    *(uint32_u *)local_108 = *(uint32_u *)local_108;
                    shadow_0 = 0;
                    local_104 = 0;
                    v1 = (struct s_140fbb960_32 *)sub_140fbdf00((void *)a2 + 104, local_108, &shadow_0);
                    if (v1 != NULL) {
                        if (shadow_0 == 0) {
                            *(uint32_u *)((void *)v1 + 12) = 0;
                        }
                        *(float_u *)((void *)v1 + 12) = v12 + *(float_u *)((void *)v1 + 12);
                    }
                    a2->f0xa3_8 = a2->f0xa3_8 | 4;
                }
            } else {
                v1 = (struct s_140fbb960_32 *)(uint64_t)v13;
                a2->f0x30_f32 = v12 + a2->f0x30_f32;
            }
        }
    } else {
        v1 = (struct s_140fbb960_32 *)sub_140fbaa50(a2, local_e8);
    }
    if (local_80 != 0) {
        local_78 = 0;
        v1 = (struct s_140fbb960_32 *)AK__MemoryMgr__Free(0) /* likely */;
    }
    return (uint64_t)v1;
}
