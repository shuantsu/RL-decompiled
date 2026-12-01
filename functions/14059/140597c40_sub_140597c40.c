/* sub_140597c40 @ 0x140597c40
 * 1000 bytes, 38 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140597c75 sub_14058f0d0
 *   0x140597cd6 (indirect)
 *   0x140597e24 sub_1402d7bd0
 *   0x140597e47 sub_140324c10
 *   0x140597e92 (indirect)
 *   0x140597ef2 (indirect)
 *   0x140597f6b (indirect)
 *   0x140597f81 sub_140324820
 *   0x140597fd6 (indirect)
 *   0x140597ff2 (indirect)
 *   0x14059800d (indirect)
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2078 g_1422c2078 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140597c40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140597c40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140597c40_1) == 12, "");

struct s_140597c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140597c40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140597c40_0) == 288, "");

struct s_140597c40_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t f0x70_8;
            uint8_t _pad_0x71[3];
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140597c40_32) == 128, "");

struct s_140597c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[40];
    uint64_t f0x118_64; /* struct s_140597c40_34 * */
    uint8_t _pad_0x120[56];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[31];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140597c40_33) == 556, "");

struct s_140597c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[343];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140597c40_34) == 384, "");

struct s_140597c40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140597c40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140597c40_35) == 288, "");

struct s_140597c40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140597c40_36) == 48, "");

// 0x140597c40 sub_140597c40 (1000 bytes)
// likely: that there is no result (heuristic)
void sub_140597c40(struct s_140597c40_0 *a1, struct s_140597c40_1 *a2)
{
    struct s_140597c40_32 *v1;
    bool v2;
    uint32_t v3, v5, v6, v9;
    void *v4, *v15, *v31, *v32, *v34, *v39, *v40, *v42;
    uint64_t v7, v8, v10, v11, v12, v14, v27, v28, v29, v30, v35, v36, v37, v38, v41;
    int32_t v13, v18, v19, v20, v22, v23, v24, v25, v26, v33;
    struct s_140597c40_33 *v16;
    struct s_140597c40_34 *v17;
    uint8_t v21;
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    shadow_2 = 0;
    v1 = (struct s_140597c40_32 *)a1->f0x118_64;
    local_50 = (uint64_t)v1;
    shadow_2 = (uint32_t)sub_14058f0d0(a1, a2);
    v2 = v1->f0x74_32 != 0;
    if (v1->f0x78_32 == 0) {
        v3 = v2;
    } else {
        v3 = (uint32_t)v2 + 1024;
    }
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 34)(v4, &local_60, v1->f0x68_32, v1->f0x6c_32, v1->f0x70_8, v1->f0x7c_32, v3, 0) /* likely */;
    if ((int32_t)v1->f0x7c_32 >= 1) {
        v5 = shadow_2;
        v6 = -v5;
        local_64 = v6;
        v7 = v5;
        v8 = v5;
        v9 = 2;
        v10 = shadow_0;
        v11 = v6;
        do {
            local_88 = 0;
            *(uint64_u *)local_80 = 0;
            if ((int32_t)a2->f0x8_32 >= 1) {
                local_58 = 0;
                v12 = 0;
                v13 = 0;
                do {
                    v14 = a2->f0x0_64 + v12;
                    v15 = (void *)(v14 + 24);
                    v16 = *(ptr_u *)v15;
                    v17 = (struct s_140597c40_34 *)v16->f0x118_64;
                    if (v17 == NULL) goto continue_b26;
                    if ((v17->f0x20_8 & 1) == 0 || ((v16->f0x204_8 & 2) != 0 && (v18 = v16->f0x158_32 - v16->f0xec_32, v19 = *(uint32_u *)&g_1422c2078, v20 = (v18 <= v19 ? v18 : v19), (int32_t)v16->f0x228_32 < (v20 < 2 ? 1 : v20))) || v16->f0x228_32 != v16->f0x224_32) goto continue_b26;
                    if ((int32_t)v7 < 0 || (int32_t)v7 >= (int32_t)v16->f0x158_32) goto continue_b26;
                    v21 = (uint8_t)v7 & 0x1f;
                    shadow_3 = ashr32(*(uint32_u *)v14, v21);
                    local_78 = ashr32(*(uint32_u *)(v14 + 4), v21);
                    local_74 = ashr32(*(uint32_u *)(v14 + 16), v21);
                    local_70 = ashr32(*(uint32_u *)(v14 + 20), v21);
                    v22 = ashr32(*(uint32_u *)(v14 + 8), v21);
                    local_6c = v22 > 0 ? v22 : 1;
                    v23 = ashr32(*(uint32_u *)(v14 + 12), v21);
                    local_68 = v23 > 0 ? v23 : 1;
                    v24 = *(uint32_u *)local_80;
                    v25 = v24 + 1;
                    *(uint32_u *)local_80 = v25;
                    v26 = *(uint32_u *)&local_80[4];
                    if (v25 > v26) {
                        v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 48);
                        *(uint32_u *)&local_80[4] = v27;
                        v28 = local_88;
                        if (v28 != 0 || (int32_t)v27 >= 1) {
                            local_88 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 4, 8) /* likely */;
                        }
                        v8 = shadow_2;
                    }
                    v29 = (int64_t)v24 * 48 + local_88;
                    if (v29 != 0) {
                        v30 = *(uint64_u *)v15;
                        v10 = v17->f0x178_64;
                        if (v10 != 0) {
                            v31 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v31, 199)(v31, v10, v8, 0) /* likely */;
                        }
                        *(uint64_u *)v29 = v10;
                        *(uint64_u *)(v29 + 8) = v30;
                        *(uint32_u *)(v29 + 16) = shadow_3;
                        *(uint32_u *)(v29 + 20) = local_78;
                        *(uint32_u *)(v29 + 24) = local_74;
                        *(uint32_u *)(v29 + 28) = local_70;
                        *(uint32_u *)(v29 + 32) = local_6c;
                        *(uint32_u *)(v29 + 36) = local_68;
                        *(uint32_u *)(v29 + 40) = (int32_t)v8 < 1 ? 0 : (uint32_t)v8;
                        v9 = v9 | 5;
                        v12 = local_58;
                    }
                    if (((uint8_t)v9 & 1) != 0) {
                        v9 = v9 & 0xfffffffe;
                        if (v10 != 0) {
                            v32 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v32, 225)(v32, v10) /* likely */;
                        }
                    }
                continue_b26:
                    v33 = v13 + 1;
                    v12 = v12 + 32;
                    local_58 = v12;
                    a2 = (struct s_140597c40_1 *)shadow_1;
                    v8 = shadow_2;
                    v13 = v33;
                } while (v13 < (int32_t)a2->f0x8_32);
                v11 = local_64;
                v1 = (struct s_140597c40_32 *)local_50;
            }
            v34 = *(ptr_u *)&g_1424f43b0;
            VCALL(v34, 50)(v34, local_60, (uint32_t)(v11 + v7), v1->f0x68_32, v1->f0x6c_32, v1->f0x70_32, &local_88) /* likely */;
            *(uint64_u *)local_80 = 0;
            v35 = local_88;
            if (v35 != 0) {
                sub_140324820(v35) /* likely */;
                local_88 = 0;
            }
            v7 = (uint32_t)v7 + 1;
            v8 = shadow_2;
        } while ((int32_t)(v11 + v7) < (int32_t)v1->f0x7c_32);
    }
    v36 = local_60;
    v37 = *(uint64_u *)(shadow_0 + 280) + 40;
    v38 = *(uint64_u *)v37;
    if (v36 != 0) {
        v39 = *(ptr_u *)&g_1424f43b0;
        VCALL(v39, 200)(v39, v36) /* likely */;
    }
    *(uint64_u *)v37 = v36;
    if (v38 != 0) {
        v40 = *(ptr_u *)&g_1424f43b0;
        VCALL(v40, 226)(v40, v38) /* likely */;
    }
    v41 = local_60;
    if (v41 != 0) {
        v42 = *(ptr_u *)&g_1424f43b0;
        VCALL(v42, 225)(v42, v41) /* likely */;
    }
    return;
}
