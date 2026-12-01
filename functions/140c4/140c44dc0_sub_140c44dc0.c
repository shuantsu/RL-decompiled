/* sub_140c44dc0 @ 0x140c44dc0
 * 799 bytes, 44 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c44e06 sub_140be2210
 *   0x140c44e7a sub_140c33640
 *   0x140c44e92 sub_140c3a490
 *   0x140c44eb9 sub_1403c4d50
 *   0x140c44ee9 sub_140396550
 *   0x140c44f00 sub_140324820
 *   0x140c44f18 sub_1403c4d50
 *   0x140c44f48 sub_140396550
 *   0x140c44f5f sub_140324820
 *   0x140c44f7f (indirect)
 *   0x140c44f92 sub_140c11370
 *   0x140c44faa (indirect)
 *   0x140c44fd7 sub_140324820
 *   0x140c45013 memmove (import)
 *   0x140c45027 sub_1402d7bd0
 *   0x140c4504a sub_140324c10
 *   0x140c450af sub_1403a9c70
 *   0x140c450c0 (indirect)
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d750a0 u"Beacon (%s) client timed out. Leader 0x%016I64X"
 *   0x141d75100 u"Beacon (%s) reading from client failed. Leader 0x%016I64X"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250b2c8 g_14250b2c8 read 8
 * interface:
 *   signature: void sub_140c44dc0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c44dc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[44];
            uint64_t f0x50_64; /* pointer */
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44dc0_0) == 96, "");

struct s_140c44dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44dc0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c44dc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44dc0_33) == 12, "");

// 0x140c44dc0 sub_140c44dc0 (799 bytes)
// likely: that there is no result (heuristic)
void sub_140c44dc0(struct s_140c44dc0_0 *a1, float a2)
{
    void *v1, *v11, *v12, *v21, *v26;
    uint32_t v2, v7, v33;
    int32_t v3, v8, v10, v28, v30, v32;
    float v4;
    bool v5;
    uint64_t v6, v13, v15, v16, v17, v19, v20, v23, v24, v25, v27, v29, v31, v34;
    int64_t v9, v22;
    struct s_140c44dc0_33 *v14;
    struct s_140c44dc0_32 *v18;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1 - 96;
    if (a1->f0x10_64 != 0) {
        v2 = a1->f0x18_32;
        if (((uint8_t)v2 & 6) == 4) {
            a1->f0x18_32 = v2 | 1;
            sub_140be2210(v1);
            v3 = a1->f0x58_32;
            if (v3 != 0) {
                v4 = a2 + a1->f0x20_f32;
                a1->f0x20_f32 = v4;
                v5 = v4 > a1->f0x1c_f32 * 0.5f;
                shadow_0 = v5;
                if (v3 >= 1) {
                    shadow_2 = 1;
                    v6 = 0;
                    v7 = v5;
                    v8 = 1;
                    v9 = 0;
                    v10 = 0;
                    do {
                        v11 = (void *)(a1->f0x50_64 + v6);
                        v12 = v11 + 72;
                        *(float_u *)v12 = a2 + *(float_u *)v12;
                        if ((uint32_t)sub_140c33640(v1, v11) == 0) {
                            v13 = *(uint64_u *)v11;
                            v14 = (struct s_140c44dc0_33 *)sub_1403c4d50((void *)a1 + 36, &local_58);
                            if (v14->f0x8_32 == 0) {
                                v15 = (uint64_t)&g_141a682c0;
                            } else {
                                v15 = v14->f0x0_64;
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) reading from client failed. Leader 0x%016I64X", v15, v13) /* likely */;
                            local_50 = 0;
                            v16 = local_58;
                            if (v16 != 0) {
                                sub_140324820(v16) /* likely */;
                                local_58 = 0;
                            }
                        } else {
                            if (v7 != 0) {
                                sub_140c3a490(v1, *(uint64_u *)(v11 + 80));
                                a1->f0x20_32 = 0;
                            }
                            if (!(*(float_u *)v12 > a1->f0x1c_f32)) goto continue_b38;
                            v17 = *(uint64_u *)v11;
                            v18 = (struct s_140c44dc0_32 *)sub_1403c4d50((void *)a1 + 36, &local_68);
                            if (v18->f0x8_32 == 0) {
                                v19 = (uint64_t)&g_141a682c0;
                            } else {
                                v19 = v18->f0x0_64;
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) client timed out. Leader 0x%016I64X", v19, v17) /* likely */;
                            local_60 = 0;
                            v20 = local_68;
                            if (v20 != 0) {
                                sub_140324820(v20) /* likely */;
                                local_68 = 0;
                            }
                        }
                        if (((uint8_t)a1->f0x18_32 & 6) == 4) {
                            if ((uint32_t)VCALL(v1, 86)(v1, v11) /* likely */ == 0) {
                                *(uint64_u *)v11 = 0;
                            } else {
                                sub_140c11370(v1, v11, v11);
                            }
                            v21 = *(ptr_u *)&g_14250ade0;
                            VCALL(v21, 9)(v21, *(uint64_u *)(v11 + 80)) /* likely */;
                            v22 = v8;
                            if (v9 < v22) {
                                v23 = v6;
                                v24 = v22 - v9;
                                do {
                                    v25 = a1->f0x50_64 + v23;
                                    *(uint64_u *)(v25 + 56) = 0;
                                    v26 = (void *)(v25 + 48);
                                    v27 = *(uint64_u *)v26;
                                    if (v27 != 0) {
                                        sub_140324820(v27) /* likely */;
                                        *(uint64_u *)v26 = 0;
                                    }
                                    v23 = v23 + 88;
                                    v24 = v24 - 1;
                                } while (v24 != 0);
                                v8 = shadow_2;
                            }
                            v28 = ~v10 + a1->f0x58_32;
                            if (v28 != 0) {
                                v29 = a1->f0x50_64;
                                memmove(v29 + v6, v22 * 88 + v29, (int64_t)v28 * 88) /* likely */;
                            }
                            a1->f0x58_32 = a1->f0x58_32 - 1;
                            v30 = (uint32_t)sub_1402d7bd0(a1->f0x58_32, a1->f0x5c_32, 88);
                            if ((uint32_t)v30 != a1->f0x5c_32) {
                                a1->f0x5c_32 = v30;
                                v31 = a1->f0x50_64;
                                if (v31 != 0 || v30 >= 1) {
                                    a1->f0x50_64 = sub_140324c10(v31, (uint32_t)(v30 * 88), 8) /* likely */;
                                }
                            }
                            v10 = v10 - 1;
                            v8 = v8 - 1;
                            v9 = v9 - 1;
                            v6 = v6 - 88;
                        }
                        v7 = shadow_0;
                    continue_b38:
                        v32 = v10 + 1;
                        v33 = v8 + 1;
                        shadow_2 = v33;
                        v6 = v6 + 88;
                        v8 = v33;
                        v9 = v9 + 1;
                        v10 = v32;
                    } while (v10 < (int32_t)a1->f0x58_32);
                }
            }
            a1->f0x18_32 = a1->f0x18_32 & 0xfffffffe;
        }
    }
    if (a1->f0x10_64 != 0 && (a1->f0x18_8 & 2) != 0) {
        v34 = *(uint64_u *)(*(uint64_u *)v1 + 536);
        ((fn_t)v34)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_14250b2c8, 0), 0, 0) /* likely */;
    }
    return;
}
