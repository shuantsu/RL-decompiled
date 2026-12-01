/* sub_140cf3860 @ 0x140cf3860
 * 1358 bytes, 53 blocks, 337 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140cf38d4 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x140cf38e0 sub_141378790
 *   0x140cf38f4 sub_14058ff30
 *   0x140cf3904 sub_141378390
 *   0x140cf399f sub_140324c10
 *   0x140cf39e6 sub_140324c10
 *   0x140cf3a07 memcpy (import)
 *   0x140cf3a33 sub_140324c10
 *   0x140cf3a54 memcpy (import)
 *   0x140cf3a63 sub_1403c4d50
 *   0x140cf3a80 sub_1402d2f70
 *   0x140cf3a9b sub_1402d7bd0
 *   0x140cf3abd sub_140324c10
 *   0x140cf3adb memcpy (import)
 *   0x140cf3b1f sub_140324c10
 *   0x140cf3b58 sub_140dc2060
 *   0x140cf3b6e sub_140324820
 *   0x140cf3b88 sub_140324820
 *   0x140cf3ba1 sub_140324820
 *   0x140cf3be5 (indirect)
 *   0x140cf3c13 sub_140cd8f10
 *   0x140cf3c85 (indirect)
 *   0x140cf3c97 (indirect)
 *   0x140cf3d07 sub_141378390
 *   0x140cf3d12 sub_14135f560
 *   0x140cf3d23 (indirect)
 *   0x140cf3d42 sub_140dc2070
 *   0x140cf3d81 (indirect)
 *   0x140cf3d8e __security_check_cookie
 * structure: 25 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140cf3860: likely: the text leaves out a computation its likely facts hide: select at 0x140cf3b42 from icmp at 0x140cf3b42 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140cf3b58
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1784 g_1423c1784 read 4
 * interface:
 *   signature: void sub_140cf3860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf3860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3860_1) == 24, "");

struct s_140cf3860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_140cf3860_40 * */
    uint64_t f0x108_64; /* struct s_14028ea40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3860_0) == 272, "");

struct s_140cf3860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[24];
    uint64_t f0x78_64; /* struct s_140cf3860_34 * */
    uint64_t f0x80_64; /* struct s_14058ff30_0 * */
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3860_32) == 148, "");

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_14058ff30_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf3860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3860_33) == 18, "");

struct s_140cf3860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3860_34) == 60, "");

struct s_140cf3860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3860_35) == 18, "");

struct s_140cf3860_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140cf3860_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3860_36) == 40, "");

struct s_140cf3860_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3860_37) == 264, "");

struct s_140cf3860_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140cd8f10_2 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3860_38) == 136, "");

struct s_140cd8f10_2; /* likely: accessed elsewhere (types.h) */

struct s_140cf3860_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3860_39) == 264, "");

struct s_140cf3860_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_140cf3860_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3860_40) == 48, "");

struct s_140cf3860_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[176];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf3860_41) == 641, "");

struct s_14139e650_1; /* likely: accessed elsewhere (types.h) */

// 0x140cf3860 sub_140cf3860 (1358 bytes)
// likely: that there is no result (heuristic)
void sub_140cf3860(struct s_140cf3860_0 *a1, struct s_140cf3860_1 *a2)
{
    uint64_t r12; // = r12 at entry
    struct s_140cf3860_40 *v1, *v43;
    uint64_t v2, v5, v7, v8, v9, v13, v15, v23, v26, v40;
    struct s_140cf3860_32 *v3;
    void *v4, *v6, *v30, *v31, *v35;
    struct s_140cf3860_33 *v10;
    struct s_140cf3860_34 *v11;
    uint32_t v12, v19, v20, v25, v27, v33, v34, v36, v37, v38, v39;
    int32_t v14, v16, v21, v22, v24, v44;
    struct s_140cf3860_35 *v17;
    uint128_t v18;
    struct s_140cf3860_36 *v28, *v29;
    struct s_140cf3860_38 *v32;
    struct s_140cf3860_41 *v41;
    struct s_14028ea40_0 *v42;
    uint8_t local_c8;
    uint16_t local_c7;
    uint8_t local_c5;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    local_60 = (uint64_t)a2;
    local_98 = (uint64_t)a1;
    local_b0 = 0;
    if ((int32_t)a2->f0x8_32 < 1) {
        v1 = (struct s_140cf3860_40 *)a1->f0x100_64;
        VCALL(v1, 30)(v1, 2) /* likely */;
        return;
    }
    local_68 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v2 + a2->f0x0_64);
        if (a2->f0x14_32 != 0) {
            v4 = (void *)AK__WriteBytesMem__Bytes(a1->f0x108_64);
            if ((uint8_t)sub_141378790((void *)v3 + 72, v4) == 0) goto continue_b51;
        }
        v5 = sub_14058ff30(v3->f0x80_64);
        local_80 = v5;
        v6 = (void *)v3 + 72;
        v7 = sub_141378390(v6);
        v8 = v7 & 0xfffffffffffff000;
        v9 = *(uint64_u *)(*(uint64_u *)(v8 + 40) + ((uint64_t)(uint32_t)((int64_t)(v7 - v8 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
        if (*(uint32_u *)(v9 + 160) == 0 || *(uint32_u *)(v9 + 164) == 0) {
            r12 = (r12 & 0xffffffffffffff00) | 0;
        } else {
            r12 = (r12 & 0xffffffffffffff00) | 1;
        }
        if (v5 != 0 || (uint8_t)r12 != 0) {
            if (*(uint32_u *)&g_1423c1784 != 0) {
                local_78 = 0;
                *(uint32_u *)local_70 = 9;
                *(uint32_u *)&local_70[4] = 9;
                v10 = (struct s_140cf3860_33 *)sub_140324c10(0, 18, 8) /* likely */;
                local_78 = (uint64_t)v10;
                *(uint64_u *)v10 = 0x74007800650054;
                *(uint64_u *)((void *)v10 + 8) = 0x20006500720075;
                v10->f0x10_16 = 0;
                v11 = (struct s_140cf3860_34 *)v3->f0x78_64;
                if (v11 != NULL) {
                    if (v11->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v11 + 72, &local_c0);
                        v12 = *(uint32_u *)local_b8;
                    } else {
                        local_c0 = 0;
                        *(uint32_u *)local_b8 = 16;
                        *(uint32_u *)&local_b8[4] = 16;
                        v13 = sub_140324c10(0, 32, 8) /* likely */;
                        local_c0 = v13;
                        v14 = *(uint32_u *)local_b8;
                        if (v14 == 0) {
                            v12 = v14;
                        } else {
                            memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                            v12 = *(uint32_u *)local_b8;
                        }
                    }
                } else {
                    local_c0 = 0;
                    *(uint32_u *)local_b8 = 5;
                    *(uint32_u *)&local_b8[4] = 5;
                    v15 = sub_140324c10(v11, 10, 8) /* likely */;
                    local_c0 = v15;
                    v16 = *(uint32_u *)local_b8;
                    if (v16 == 0) {
                        v12 = v16;
                    } else {
                        memcpy(v15, u"None", (int64_t)v16 << 1) /* likely */;
                        v12 = *(uint32_u *)local_b8;
                    }
                }
                if (v12 == 0) {
                    local_90 = 0;
                    *(uint32_u *)local_88 = 9;
                    *(uint32_u *)&local_88[4] = 9;
                    v17 = (struct s_140cf3860_35 *)sub_140324c10(0, 18, 8) /* likely */;
                    local_90 = (uint64_t)v17;
                    v18 = *(uint128_u *)v10;
                    *(uint128_u *)v17 = v18;
                    v17->f0x10_16 = v10->f0x10_16;
                    v19 = 9;
                } else {
                    v20 = v12 - 1;
                    sub_1402d2f70(&local_a8, &local_78, v20);
                    v21 = *(uint32_u *)local_a0 + v20;
                    *(uint32_u *)local_a0 = v21;
                    v22 = *(uint32_u *)&local_a0[4];
                    if (v21 <= v22) {
                        v23 = local_a8;
                    } else {
                        v24 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 2);
                        *(uint32_u *)&local_a0[4] = v24;
                        v23 = local_a8;
                        if (v23 != 0 || v24 >= 1) {
                            v23 = sub_140324c10(v23, (uint32_t)(v24 << 1), 8) /* likely */;
                            local_a8 = v23;
                        }
                    }
                    memcpy(v23 + 16, local_c0, (int64_t)*(int32_u *)local_b8 << 1, /*out xmm0*/ &v18) /* likely */;
                    v17 = (struct s_140cf3860_35 *)local_a8;
                    local_90 = (uint64_t)v17;
                    local_a8 = 0;
                    v25 = *(uint32_u *)local_a0;
                    *(uint32_u *)local_88 = v25;
                    *(uint32_u *)&local_88[4] = *(uint32_u *)&local_a0[4];
                    *(uint64_u *)local_a0 = 0;
                    v19 = v25;
                }
                local_c7 = 0x8080;
                local_c8 = 128;
                local_c5 = 255;
                sub_140dc2060(v19 != 0 ? (uint64_t)v17 : (uint64_t)&g_141a682c0, v18);
                *(uint64_u *)local_88 = 0;
                if (v17 != NULL) {
                    sub_140324820(v17) /* likely */;
                    local_90 = 0;
                }
                *(uint64_u *)local_b8 = 0;
                v26 = local_c0;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                    local_c0 = 0;
                }
                *(uint64_u *)local_70 = 0;
                if (v10 != NULL) {
                    sub_140324820(v10) /* likely */;
                    local_78 = 0;
                }
                v5 = local_80;
            }
            v27 = v3->f0x5c_32;
            if (v5 != 0) {
                v28 = *(ptr_u *)v3->f0x88_64;
                local_80 = 0;
                if (v28 != NULL) {
                    v29 = NULL;
                } else {
                    v30 = *(ptr_u *)(local_98 + 256);
                    v31 = (void *)(v5 + 104);
                    v28 = (struct s_140cf3860_36 *)VCALL(v30, 80)(v30, v31, 0) /* likely */;
                    local_80 = (uint64_t)v28;
                    v32 = (struct s_140cf3860_38 *)v28->f0x20_64;
                    sub_140cd8f10(v28, v31, v32->f0x68_64, 0, v32->f0x80_64);
                    v29 = v28;
                }
                if (v27 != 0) {
                    v33 = *(uint32_u *)(v9 + 172);
                    v34 = *(uint32_u *)(v9 + 168);
                    local_58 = v_sitof32x4((uint128_t)v34);
                    local_54 = v_sitof32x4((uint128_t)v33);
                    local_50 = v_sitof32x4((uint128_t)(*(uint32_u *)(v9 + 176) + v34));
                    local_4c = v_sitof32x4((uint128_t)(*(uint32_u *)(v9 + 180) + v33));
                    v35 = *(ptr_u *)(local_98 + 256);
                    VCALL(v35, 24)(v35, &local_58, v28, 0) /* likely */;
                }
                if (v29 != NULL) {
                    VCALL(v29, 2)(v29) /* likely */;
                }
            }
            a1 = (struct s_140cf3860_0 *)local_98;
            if ((uint8_t)r12 != 0) {
                v36 = *(uint32_u *)(v9 + 168);
                v37 = *(uint32_u *)(v9 + 172);
                v38 = *(uint32_u *)(v9 + 176) + v36;
                v39 = *(uint32_u *)(v9 + 180) + v37;
                v40 = a1->f0x100_64 + 40;
                v41 = *(ptr_u *)v40;
                v41->f0x1c0_32 = v36;
                v41->f0x1c4_32 = v37;
                v41->f0x1c8_32 = v38;
                v41->f0x1cc_32 = v39;
                *(uint8_t *)(*(uint64_u *)v40 + 640) = 1;
            }
            if (v27 != 0) {
                v42 = (struct s_14028ea40_0 *)a1->f0x108_64;
                sub_14135f560(v42, sub_141378390(v6));
                v43 = (struct s_140cf3860_40 *)a1->f0x100_64;
                VCALL(v43, 25)(v43, 0) /* likely */;
            }
            if (v3->f0x90_32 != 0) {
                v3->f0x5c_32 = 0;
            }
            if (*(uint32_u *)&g_1423c1784 != 0) {
                sub_140dc2070();
            }
        } else {
            v3->f0x5c_32 = 0;
            a1 = (struct s_140cf3860_0 *)local_98;
        }
    continue_b51:
        v44 = local_b0 + 1;
        local_b0 = v44;
        v2 = local_68 + 8;
        local_68 = v2;
        a2 = (struct s_140cf3860_1 *)local_60;
    } while (v44 < (int32_t)a2->f0x8_32);
    v1 = (struct s_140cf3860_40 *)a1->f0x100_64;
    VCALL(v1, 30)(v1, 2) /* likely */;
    return;
}
