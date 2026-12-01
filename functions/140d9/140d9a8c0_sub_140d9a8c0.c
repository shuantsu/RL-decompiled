/* sub_140d9a8c0 @ 0x140d9a8c0
 * 820 bytes, 29 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9a8fe (indirect)
 *   0x140d9a9ad ReadFileEx (import)
 *   0x140d9a9e6 GetLastError (import)
 *   0x140d9a9ff (indirect)
 *   0x140d9aa12 (indirect)
 *   0x140d9aa43 sub_140324c10
 *   0x140d9aa60 memcpy (import)
 *   0x140d9aa78 sub_140d949d0
 *   0x140d9aa8d sub_140324820
 *   0x140d9aacd (indirect)
 *   0x140d9aae1 (indirect)
 *   0x140d9aafd sub_1402ed780
 *   0x140d9ab0c sub_1402dc8c0
 *   0x140d9ab2a memcpy (import)
 *   0x140d9ab32 sub_140324820
 *   0x140d9ab46 (indirect)
 *   0x140d9ab63 sub_1402ed780
 *   0x140d9ab72 sub_1402dc8c0
 *   0x140d9ab90 memcpy (import)
 *   0x140d9ab98 sub_140324820
 *   0x140d9abaa (indirect)
 *   0x140d9abd4 __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423c1740 g_1423c1740 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 * interface:
 *   signature: void sub_140d9a8c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9a8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9a8c0_0) == 88, "");

struct class_141b6a340; /* likely: a class, its layout is in types.h */

struct s_140d9a8c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9a8c0_32) == 48, "");

struct s_140d9a8c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9a8c0_33) == 32, "");

struct s_140d9a8c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ed780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9a8c0_34) == 104, "");

struct s_1402ed780_0; /* likely: accessed elsewhere (types.h) */

struct s_140d9a8c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ed780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9a8c0_35) == 104, "");

// 0x140d9a8c0 sub_140d9a8c0 (820 bytes)
// likely: that there is no result (heuristic)
void sub_140d9a8c0(struct s_140d9a8c0_0 *a1, uint32_t a2, void *a3)
{
    struct class_141b6a340 *v1;
    uint64_t v2, v3, v7, v8, v10, v11, v15, v22, v23, v24;
    int32_t v4, v9;
    struct s_140d9a8c0_33 *v5;
    uint32_t v6, v14, v20;
    void *v12, *v13, *v16, *v17, *v18, *v21;
    struct s_140d9a8c0_32 *v19;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;

    v1 = *(ptr_u *)&g_1423c1740;
    local_a0 = v1->vt->vf1(v1, 0) /* likely */;
    if (a2 == 0) {
        return;
    }
    local_a8 = a2;
    do {
        v2 = *(uint128_u *)a3;
        v3 = *(uint64_u *)(a3 + 16);
        local_50 = v3;
        v4 = *(uint32_u *)(v2 + 40);
        if ((v4 == 0 ? 0 : v4 - 1) != 0) {
            v5 = (struct s_140d9a8c0_33 *)local_50;
            v6 = v5->f0xc_32;
            v7 = v5->f0x0_64;
            v8 = v5->f0x10_64;
            local_b8 = 0;
            *(uint32_u *)local_b0 = v4;
            *(uint32_u *)&local_b0[4] = v4;
            if (v4 < 1) {
                v9 = v4;
                v10 = 0;
            } else {
                v10 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
                local_b8 = v10;
                v9 = *(uint32_u *)local_b0;
            }
            if (v9 != 0) {
                memcpy(v10, *(uint64_u *)(v2 + 32), (int64_t)v9 << 1) /* likely */;
            }
            sub_140d949d0(&local_98, &local_b8, v8, v7, v6);
            *(uint64_u *)local_b0 = 0;
            v11 = local_b8;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                local_b8 = 0;
            }
            v12 = (void *)local_a0;
            v13 = (void *)local_98;
            v14 = local_88;
            v15 = local_90;
            if (VCALL(v12, 3)(v12, v2 + 32, v15, v14, v13, a1->f0x50_64, 4) /* likely */ != 0) {
                v16 = (void *)a1->f0x50_64;
                VCALL(v16, 5)(v16, 0xffffffff) /* likely */;
                if (local_6c != 0) {
                    sub_1402ed780(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), local_68, local_60);
                    sub_1402dc8c0(v13, v14, local_60);
                    v17 = (void *)local_80;
                    if (v13 != v17) {
                        memcpy(v17, v13 + (int32_t)(local_78 - (uint32_t)v15), local_70) /* likely */;
                        sub_140324820(v13) /* likely */;
                    }
                }
                ((fn_t)v5->f0x18_64)(v5, 1) /* likely */;
            } else {
                ((fn_t)v5->f0x18_64)(v5, 2) /* likely */;
                if (local_6c != 0) {
                    sub_1402ed780(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), local_68, local_60);
                    sub_1402dc8c0(v13, v14, local_60);
                    v18 = (void *)local_80;
                    if (v13 != v18) {
                        memcpy(v18, v13 + (int32_t)(local_78 - (uint32_t)v15), local_70) /* likely */;
                        sub_140324820(v13) /* likely */;
                    }
                }
            }
        } else {
            local_50 = v3;
            v19 = (struct s_140d9a8c0_32 *)local_50;
            v19->f0x28_64 = (uint64_t)a1 - 8;
            v20 = a1->f0x44_32;
            if (v20 < a1->f0x40_32) {
                v21 = (void *)(((uint64_t)a1->f0x48_32 << 5) + a1->f0x38_64);
                a1->f0x48_32 = *(uint32_u *)v21;
                a1->f0x44_32 = v20 + 1;
                if (v21 != NULL) {
                    *(ptr_u *)(v21 + 24) = v19;
                    *(uint32_u *)(v21 + 16) = v19->f0x0_32;
                    *(uint32_u *)(v21 + 20) = (uint32_t)(v19->f0x0_64 >> 32);
                    if ((uint32_t)ReadFileEx(*(uint64_u *)(v2 + 16), v19->f0x10_64, v19->f0x8_32, v21, sub_140d9ca60) /* likely */ != 0) goto continue_b27;
                    v22 = a1->f0x38_64;
                    if ((uint64_t)v21 >= v22 && (uint64_t)v21 < ((uint64_t)a1->f0x40_32 << 5) + v22) {
                        a1->f0x44_32 = a1->f0x44_32 - 1;
                        *(uint32_u *)v21 = a1->f0x48_32;
                        a1->f0x48_32 = (uint32_t)(((uint64_t)v21 - a1->f0x38_64) >> 5);
                    }
                    v23 = GetLastError(v22) /* likely */;
                    ((fn_t)v19->f0x18_64)(v19, (uint32_t)v23 == 5 ? (uint32_t)103 : 2) /* likely */;
                    goto continue_b27;
                }
            }
            ((fn_t)v19->f0x18_64)(v19, 52, sub_140d9ca60) /* likely */;
        }
    continue_b27:
        v24 = local_a8;
        local_a8 = v24 - 1;
        a3 = a3 + 24;
    } while (v24 != 1);
    return;
}
