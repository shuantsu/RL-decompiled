/* sub_140c44a70 @ 0x140c44a70
 * 844 bytes, 35 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c44b05 sub_140c34cf0
 *   0x140c44b37 sub_140c2f7b0
 *   0x140c44b49 (indirect)
 *   0x140c44b5a (indirect)
 *   0x140c44b85 (indirect)
 *   0x140c44ba5 (indirect)
 *   0x140c44bc1 (indirect)
 *   0x140c44bd8 ordinal_15 (import)
 *   0x140c44bff sub_140398300
 *   0x140c44c1c sub_1403c4d50
 *   0x140c44c4d sub_140396550
 *   0x140c44c64 sub_140324820
 *   0x140c44c7d sub_140324820
 *   0x140c44cce sub_1403c4d50
 *   0x140c44cf3 sub_140396550
 *   0x140c44d0c sub_140324820
 *   0x140c44d16 sub_140c12120
 *   0x140c44d40 (indirect)
 *   0x140c44d72 sub_1403a9c70
 *   0x140c44d84 (indirect)
 *   0x140c44d91 __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d77e90 u"Beacon (%s) timeout waiting for host to accept our connectio..."
 *   0x141d77f10 u"Beacon (%s) error connecting to host (%s) with error (%s)"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250b2b0 g_14250b2b0 read 8
 *   0x14250b2c8 g_14250b2c8 read 8
 * interface:
 *   signature: i64@rax sub_140c44a70(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c44a70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[156];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[3];
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            union { uint32_t f0xc8_32; float f0xc8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44a70_0) == 204, "");

struct s_140c44a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44a70_32) == 8, "");

struct s_140c44a70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44a70_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c44a70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44a70_34) == 12, "");

// 0x140c44a70 sub_140c44a70 (844 bytes)
// likely: the result (heuristic)
uint64_t sub_140c44a70(struct s_140c44a70_0 *a1, float a2)
{
    void *v1, *v6, *v7, *v9, *v21, *v22, *v30, *v31;
    uint64_t v2, v8, v16, v18, v19, v20, v28, v29, v32;
    uint32_t v3, v15, v23;
    uint8_t v4, v5, v11, v12, v13, v14, v24;
    struct s_140c44a70_32 *v10;
    struct s_140c44a70_33 *v17;
    float v25, v26;
    struct s_140c44a70_34 *v27;
    uint8_t local_c8[64];
    uint8_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_58[16];

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_c8;
    } else {
        v3 = a1->f0x18_32;
        v4 = (uint8_t)v3 & 6;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        if (v4 == 4) {
            a1->f0x18_32 = v3 | 1;
            v5 = a1->f0xc0_8;
            if (v5 == 1) {
                v2 = VCALL(v1, 16)(v1) /* likely */;
                if ((uint32_t)v2 != 1) {
                    if ((uint32_t)v2 == 2) {
                        v6 = *(ptr_u *)&g_14250ade0;
                        v2 = VCALL(v6, 19)(v6) /* likely */;
                        if ((uint32_t)v2 != 0x2733) {
                            v7 = *(ptr_u *)&g_14250ade0;
                            v8 = VCALL(v7, 18)(v7, 0xffffffff) /* likely */;
                            v9 = (void *)a1->f0x10_64;
                            v10 = (struct s_140c44a70_32 *)VCALL(v9, 17)(v9, local_58) /* likely */;
                            v11 = v10->f0x4_8;
                            v12 = v10->f0x5_8;
                            v13 = v10->f0x6_8;
                            v14 = v10->f0x7_8;
                            v15 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v10->f0x2_16) /* likely */;
                            sub_140398300(&local_70, u"%i.%i.%i.%i:%i", v11, v12, v13, v14, v15) /* likely */;
                            v16 = *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0;
                            v17 = (struct s_140c44a70_33 *)sub_1403c4d50((void *)a1 + 36, &local_80);
                            if (v17->f0x8_32 == 0) {
                                v18 = (uint64_t)&g_141a682c0;
                            } else {
                                v18 = v17->f0x0_64;
                            }
                            v2 = sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) error connecting to host (%s) with error (%s)", v18, v16, v8) /* likely */;
                            local_78 = 0;
                            v19 = local_80;
                            if (v19 != 0) {
                                v2 = sub_140324820(v19) /* likely */;
                                local_80 = 0;
                            }
                            *(uint64_u *)local_68 = 0;
                            v20 = local_70;
                            if (v20 != 0) {
                                v2 = sub_140324820(v20) /* likely */;
                            }
                            a1->f0xc0_8 = 3;
                        }
                    }
                } else {
                    a1->f0xc0_8 = 2;
                }
            } else if (v5 == 2) {
                v21 = (void *)a1 - 96;
                v2 = VCALL(v21, 80)(v21, v1) /* likely */;
            } else if (v5 == 4) {
                a1->f0x20_f32 = a2 + a1->f0x20_f32;
                v22 = (void *)a1 - 96;
                sub_140c34cf0(v22);
                v23 = a1->f0x18_32;
                v24 = (uint8_t)v23 & 6;
                v2 = ((uint64_t)v23 & 0xffffffffffffff00) | v24;
                if (v24 == 4) {
                    if (a1->f0x20_f32 > a1->f0x1c_f32 || a1->f0xc0_8 == 3) {
                        v2 = sub_140c2f7b0(v22);
                    }
                }
            }
            v25 = a1->f0xc8_f32;
            if (v25 >= 0.0f) {
                v26 = v25 + a2;
                a1->f0xc8_f32 = v26;
                if (v26 > a1->f0xc4_f32 || a1->f0xc0_8 == 3) {
                    v27 = (struct s_140c44a70_34 *)sub_1403c4d50((void *)a1 + 36, &local_80);
                    if (v27->f0x8_32 == 0) {
                        v28 = (uint64_t)&g_141a682c0;
                    } else {
                        v28 = v27->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) timeout waiting for host to accept our connection", v28) /* likely */;
                    local_78 = 0;
                    v29 = local_80;
                    if (v29 != 0) {
                        sub_140324820(v29) /* likely */;
                    }
                    v30 = (void *)a1 - 96;
                    sub_140c12120(v30);
                    local_88 = 3;
                    v2 = VCALL(v30, 69)(v30, *(uint64_u *)&g_14250b2b0, (void *)a1 + 240, &local_88, 0) /* likely */;
                }
            }
            a1->f0x18_32 = a1->f0x18_32 & 0xfffffffe;
        }
    }
    if (a1->f0x10_64 != 0 && (a1->f0x18_8 & 2) != 0) {
        v31 = (void *)a1 - 96;
        v32 = *(uint64_u *)(*(uint64_u *)v31 + 536);
        v2 = ((fn_t)v32)(v31, sub_1403a9c70(v31, *(uint64_u *)&g_14250b2c8, 0), 0, 0) /* likely */;
    }
    return v2;
}
