/* sub_14103fbe0 @ 0x14103fbe0
 * 719 bytes, 41 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103fc12 sub_140fd8640
 *   0x14103fc22 EnterCriticalSection (import)
 *   0x14103fc2b sub_141040330
 *   0x14103fd1b sub_14103e890
 *   0x14103fd3d sub_140fd8640
 *   0x14103fd74 LeaveCriticalSection (import)
 *   0x14103fdbd sub_14103b7b0
 *   0x14103fe0c sub_14103f5d0
 *   0x14103fe31 sub_14103b7b0
 * structure: 20 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185d8 g_1425185d8 arg
 * interface:
 *   signature: i64@rax sub_14103fbe0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103fbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[132];
    uint16_t f0x140_16;
    uint16_t f0x142_16;
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103fbe0_0) == 325, "");

struct s_14103fbe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14103f5d0_1 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103fbe0_32) == 12, "");

struct s_14103fbe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[1];
    uint8_t f0x4f_8;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103fbe0_33) == 86, "");

struct s_14103f5d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14103fbe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[79];
    uint8_t f0x4f_8;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103fbe0_34) == 86, "");

// 0x14103fbe0 sub_14103fbe0 (719 bytes)
// likely: the result (heuristic)
uint64_t sub_14103fbe0(struct s_14103fbe0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1, v3, v7, v8;
    uint32_t v2, v4, v6, v9, v18, v20, v23;
    uint8_t v5;
    struct s_14103fbe0_32 *v10;
    void *v11, *v14, *v17;
    uint64_t v12, v13, v21, v24;
    struct s_14103fbe0_33 *v15;
    bool v16;
    struct s_14103f5d0_1 *v19;
    struct s_14103fbe0_34 *v22;
    uint16_t local_58;
    uint8_t local_50[16];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint16_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    if ((uint8_t)sub_140fd8640() != 0) {
        EnterCriticalSection(&g_1425185d8) /* likely */;
    }
    sub_141040330(a1);
    v1 = a1->f0x140_16;
    v2 = a1->f0xb8_32 & 0xf00;
    v3 = a1->f0x142_16;
    local_58 = v1;
    shadow_3 = v3;
    shadow_0 = v2 == 768;
    if (a1->f0xb0_32 >= 2) {
        v4 = 1;
        v5 = a3;
        v6 = a2;
        v7 = v1;
        v8 = v3;
        v9 = 0;
        v10 = (void *)a1 + 192;
        for (;;) {
            v11 = (void *)a1->f0xa8_64;
            v12 = v4;
            v13 = v12 * 24;
            v14 = v11 + v13;
            v15 = *(ptr_u *)(v14 + 8);
            v16 = v5 != 0;
            if (!v16) {
                if (*(uint8_t *)(v14 + 16) != v6) {
                    if (v15->f0x4f_8 != v5 || (v7 == v8 && (int16_t)(v15->f0x54_16 ^ v15->f0x52_16) < 1)) goto L_b34;
                    v17 = v11 + (uint64_t)v9 * 24;
                    v18 = *(uint32_u *)v17;
                    if (v15->f0x54_16 != 0 || a1->f0x140_16 != 0) {
                        if (v18 == v4) {
                            *(uint32_u *)v17 = v9;
                        }
                        *(uint32_u *)(a1->f0xa8_64 + v13) = v4;
                    } else {
                        if (v18 > v4) {
                            *(uint32_u *)v17 = v9;
                        }
                        if (v15->f0x4c_8 == 0) break;
                    }
                    shadow_2 = 1;
                    v5 = 1;
                    goto L_b34;
                }
            }
            if (v15->f0x4f_8 == 0 || v16) break;
            sub_14103b7b0(v15);
            v19 = (struct s_14103f5d0_1 *)v10->f0x0_64;
            if ((uint64_t)v19 == ((uint64_t)v10->f0x8_32 << 5) + (uint64_t)v19) {
                v5 = shadow_2;
                v6 = shadow_1;
                v8 = shadow_3;
            } else {
                v20 = 1;
                for (;;) {
                    if (v20 != 1) {
                        sub_14103b7b0(v15);
                        break;
                    }
                    v21 = sub_14103f5d0(v15, v19, local_50, shadow_0, *(uint8_t *)(v14 + 16), a1, 0);
                    v19 = (void *)v19 + 32;
                    v20 = v21;
                    if ((uint64_t)v19 == ((uint64_t)v10->f0x8_32 << 5) + v10->f0x0_64) {
                        if ((uint32_t)v21 == 1) break;
                        sub_14103b7b0(v15);
                        break;
                    }
                }
                if (v20 == 4) break;
                v5 = shadow_2;
                v6 = shadow_1;
                v8 = shadow_3;
            }
        L_b34:
            v22 = *(ptr_u *)(a1->f0xa8_64 + v13 + 8);
            if (v22->f0x4f_8 == 0) {
                if (v22->f0x54_16 == 0 && a1->f0x140_16 == 0) {
                    shadow_0 = v15->f0x4d_8;
                    v9 = v12;
                    v10 = (void *)v15 + 16;
                }
            }
            v23 = v4 + 1;
            if (v23 >= a1->f0xb0_32) goto L_b17;
            v4 = v23;
            v7 = local_58;
        }
        if (v4 != -1) {
            sub_14103e890(a1, v4, v9);
        }
    }
L_b17:
    a1->f0x144_8 = (a1->f0x144_8 & 0xfd) | 1;
    v24 = sub_140fd8640();
    if ((uint8_t)v24 != 0) {
        v24 = LeaveCriticalSection(&g_1425185d8) /* likely */;
    }
    return v24;
}
