/* sub_141004d90 @ 0x141004d90
 * 974 bytes, 60 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141004eef EnterCriticalSection (import)
 *   0x141004f06 LeaveCriticalSection (import)
 *   0x141004f45 LeaveCriticalSection (import)
 *   0x1410050ac (indirect)
 *   0x141005101 SetEvent (import)
 * structure: 33 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_141004d90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141004d90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004d90_1) == 56, "");

struct s_141004d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141004d90_0 * */
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
    uint8_t _pad_0x98[48];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[4];
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004d90_0) == 206, "");

struct s_141004d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[44];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64; /* pointer */
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004d90_32) == 516, "");

struct s_141004d90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141004d90_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[460];
    uint8_t f0x1f8_8;
    uint8_t f0x1f9_8;
    uint8_t f0x1fa_8;
    uint8_t f0x1fb_8;
    uint8_t f0x1fc_8;
    uint8_t _pad_0x1fd[14];
    uint8_t f0x20b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004d90_33) == 524, "");

// 0x141004d90 sub_141004d90 (974 bytes)
// likely: the result (heuristic)
int32_t sub_141004d90(struct s_141004d90_0 *a1, struct s_141004d90_1 *a2)
{
    struct s_141004d90_0 *v1;
    uint8_t v2, v5, v21, v25, v28, v31, v34, v40;
    void *v3, *v11, *v22, *v23, *v24, *v26, *v27, *v29, *v30, *v32, *v33, *v35, *v36, *v38;
    uint64_t v4, v6, v16, v39, v41;
    uint32_t v7, v9, v12, v13, v17, v18, v37, v42;
    struct s_141004d90_32 *v8;
    int32_t v10, v15, v20;
    struct s_141004d90_33 *v14;
    bool v19;
    uint32_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint128_u *)a2 = 0;
    *(uint128_u *)&a2->f0x10_32 = 0;
    *(uint128_u *)&a2->f0x20_32 = 0;
    a2->f0x30_64 = 0;
    if (a1 == NULL) {
        return 15;
    }
    for (;;) {
        v1 = (struct s_141004d90_0 *)a1->f0x70_64;
        if ((a1->f0x90_64 & 0xfff800000000) != 0 || v1 == NULL) {
            break;
        } else {
            a1 = v1;
        }
    }
    v2 = (a1->f0xcd_8 >> 1) & 7;
    local_38 = 0;
    a2->f0x4_8 = v2;
    a2->f0x5_8 = a1->f0xc8_8 & 7;
    a2->f0x6_8 = a1->f0xc8_8 >> 7;
    a2->f0x7_8 = (a1->f0xc8_8 >> 3) & 7;
    v3 = (void *)a1->f0x88_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = *(uint8_t *)v3;
        v6 = 0;
        for (;;) {
            v7 = v6 + 1;
            if (*(uint8_t *)(v3 + v7) == 85) break;
            if (v7 >= v5) {
                v4 = 0;
                goto L_b9;
            }
            v6 = v7;
        }
        v4 = (((uint64_t)v5 + 4) & 0xfffffffc) + (uint64_t)v3 + (v6 << 2);
    }
L_b9:
    v8 = *(ptr_u *)&g_142517bf8;
    v9 = *(uint32_u *)(v4 != 0 ? v4 : (uint64_t)&local_38);
    for (;;) {
        v10 = v8->f0x1b8_32;
        if (v10 < 0) {
            v11 = (void *)v8 + 448;
            EnterCriticalSection(v11) /* likely */;
            if ((int32_t)v8->f0x1b8_32 < 0) break;
            LeaveCriticalSection(v11) /* likely */;
        } else {
            v12 = v8->f0x1b8_32;
            v8->f0x1b8_32 = (uint32_t)v10 == v12 ? (uint32_t)(v10 + 1) : v12;
            if ((uint32_t)v10 == v12) break;
        }
    }
    v13 = v8->f0x200_32;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v14 = *(ptr_u *)(v8->f0x1f8_64 + ((uint64_t)(v9 % v13) << 3));
        if (v14 != NULL) {
            while (v14->f0x10_32 != v9) {
                v14 = (struct s_141004d90_33 *)v14->f0x8_64;
                if (v14 == NULL) break;
            }
        }
        if (v14 != NULL) {
            v14->f0x14_32 = v14->f0x14_32 + 1;
        }
    }
    v15 = v8->f0x1b8_32;
    if (v15 < 0) {
        LeaveCriticalSection((void *)v8 + 448) /* likely */;
    } else {
        v16 = (uint32_t)v15;
        for (;;) {
            v17 = v16 - 1;
            v18 = v8->f0x1b8_32;
            v19 = (uint32_t)v16 == v18;
            v8->f0x1b8_32 = v19 ? v17 : v18;
            if (v19) break;
            v20 = v8->f0x1b8_32;
            if (v20 <= -1) {
                LeaveCriticalSection((void *)v8 + 448) /* likely */;
                goto L_b27;
            }
            v16 = (uint32_t)v20;
        }
        if (v17 == 0 && (int32_t)v8->f0x1e8_32 >= 1) {
            SetEvent(v8->f0x1f0_64) /* likely */;
        }
    }
L_b27:
    if (v14 != NULL) {
        a2->f0x8_8 = (a1->f0xc8_8 >> 6) & 1;
        a2->f0x9_8 = v14->f0x20b_8 & 1;
        if ((v14->f0x20b_8 & 1) != 0) {
            a2->f0xc_32 = v14->f0x18_32;
            a2->f0x10_32 = v14->f0x1c_32;
            a2->f0x14_32 = v14->f0x20_32;
            a2->f0x18_32 = v14->f0x24_32;
            a2->f0x1c_32 = v14->f0x28_32;
        }
        v21 = v14->f0x1f8_8;
        if (v21 != 255) {
            v22 = (void *)v14 + ((uint64_t)v21 + 2) * 24;
            v23 = *(ptr_u *)v22;
            if (v23 != NULL) {
                v24 = v22 + 8;
                a2->f0x20_32 = *(uint32_u *)(v23 + (uint64_t)(*(uint32_u *)v24 - 2) * 12);
                a2->f0x24_32 = *(uint32_u *)(*(uint64_u *)v22 + (uint64_t)(*(uint32_u *)v24 - 2) * 12 + 4);
            }
        }
        v25 = v14->f0x1f9_8;
        if (v25 != 255) {
            v26 = (void *)v14 + ((uint64_t)v25 + 2) * 24;
            v27 = *(ptr_u *)v26;
            if (v27 != NULL) {
                a2->f0x28_32 = *(uint32_u *)(v27 + (uint64_t)(*(uint32_u *)(v26 + 8) - 2) * 12 + 4);
            }
        }
        v28 = v14->f0x1fa_8;
        if (v28 != 255) {
            v29 = (void *)v14 + ((uint64_t)v28 + 2) * 24;
            v30 = *(ptr_u *)v29;
            if (v30 != NULL) {
                a2->f0x2c_32 = *(uint32_u *)(v30 + (uint64_t)(*(uint32_u *)(v29 + 8) - 2) * 12 + 4);
            }
        }
        v31 = v14->f0x1fb_8;
        if (v31 != 255) {
            v32 = (void *)v14 + ((uint64_t)v31 + 2) * 24;
            v33 = *(ptr_u *)v32;
            if (v33 != NULL) {
                a2->f0x30_32 = *(uint32_u *)(v33 + (uint64_t)(*(uint32_u *)(v32 + 8) - 2) * 12 + 4);
            }
        }
        v34 = v14->f0x1fc_8;
        if (v34 != 255) {
            v35 = (void *)v14 + ((uint64_t)v34 + 2) * 24;
            v36 = *(ptr_u *)v35;
            if (v36 != NULL) {
                a2->f0x34_32 = *(uint32_u *)(v36 + (uint64_t)(*(uint32_u *)(v35 + 8) - 2) * 12 + 4);
            }
        }
        v37 = v14->f0x14_32;
        v14->f0x14_32 = v37 - 1;
        if (v37 == 1) {
            VCALL(v14, 3)(v14) /* likely */;
        }
    }
    v38 = (void *)a1->f0x88_64;
    shadow_0 = 0;
    if (v38 == NULL) {
        v39 = 0;
    } else {
        v40 = *(uint8_t *)v38;
        v41 = 0;
        for (;;) {
            v42 = v41 + 1;
            if (*(uint8_t *)(v38 + v42) == 41) break;
            if (v42 >= v40) {
                v39 = 0;
                goto L_b56;
            }
            v41 = v42;
        }
        v39 = (((uint64_t)v40 + 4) & 0xfffffffc) + (uint64_t)v38 + (v41 << 2);
    }
L_b56:
    shadow_0 = *(uint32_u *)(v39 != 0 ? v39 : (uint64_t)&shadow_0);
    a2->f0x0_f32 = as_f32(shadow_0) * 0.01f;
    return 1;
}
