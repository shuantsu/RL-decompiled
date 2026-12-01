/* class_141e7b868::vf2 @ 0x140e50330
 * name: class_141e7b868::vf2 (vtable); C name class_141e7b868__vf2
 * 815 bytes, 41 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e50383 sub_14038eaa0
 *   0x140e5039e wcslen (import)
 *   0x140e503c7 sub_140324c10
 *   0x140e503e5 memcpy (import)
 *   0x140e50406 sub_14038f780
 *   0x140e50419 sub_140e62620
 *   0x140e50429 sub_1403c4830
 *   0x140e5045e sub_1402d7bd0
 *   0x140e50486 sub_140324c10
 *   0x140e504d8 sub_1403ad960
 *   0x140e50504 _wcsicmp (import)
 *   0x140e5052d sub_140324820
 *   0x140e50589 sub_1403a9c70
 *   0x140e5059c (indirect)
 *   0x140e505ca memmove (import)
 *   0x140e505e7 sub_1402d7bd0
 *   0x140e50617 sub_140324c10
 *   0x140e50632 sub_140324820
 *   0x140e5063f __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1425128b8 g_1425128b8 read 8
 * class: class_141e7b868 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e7b868 vtable_141e7b868 [code]
 * interface:
 *   signature: void class_141e7b868__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e50330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140e50330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50330_1) == 40, "");

struct class_141e7b868; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140e50330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[40];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50330_32) == 81, "");

struct s_140e50330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50330_33) == 264, "");

struct s_140e50330_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[736];
    uint64_t f0x2e8_64; /* pointer */
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50330_34) == 760, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x140e50330 class_141e7b868__vf2 (815 bytes)
// likely: that there is no result (heuristic)
void class_141e7b868__vf2(struct class_141e7b868 *this, struct s_140e50330_1 *a2)
{
    uint64_t r14; // = r14 at entry
    struct s_140e50330_32 *v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5, v8, v10, v12, v13, v14, v17, v18, v19, v21, v26, v27, v28;
    struct s_140e50330_34 *v7, *v15, *v22;
    uint32_t v9;
    struct s_1403ad810_0 *v11;
    int32_t v16, v20, v23, v24, v25;
    uint64_t local_178;
    uint8_t local_170[8];
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint8_t local_158[256];
    uint64_t local_58;

    *(uint32_u *)local_168 = 0;
    v1 = (struct s_140e50330_32 *)a2->f0x20_64;
    if ((v1->f0x18_8 & 0x40) == 0) {
        v2 = (void *)v1 + 32;
    } else {
        v2 = (void *)v1->f0x20_64;
    }
    v3 = *(ptr_u *)(sub_14038eaa0(local_158, *(uint64_u *)v2) + 256);
    if (v3 == NULL || *(uint16_u *)v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)wcslen(v3) /* likely */ + 1;
    }
    local_178 = 0;
    *(uint32_u *)local_170 = v4;
    *(uint32_u *)&local_170[4] = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_178 = v5;
        v4 = *(uint32_u *)local_170;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    v6 = (void *)local_58;
    if (v6 != NULL) {
        *(uint16_u *)v6 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    if (*(uint8_t *)(a2->f0x20_64 + 80) == 0) {
        v7 = (struct s_140e50330_34 *)this->f0x10_64;
        if ((int32_t)v7->f0x2f0_32 >= 1) {
            v8 = 0;
            v9 = 0;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v8 + v7->f0x2e8_64);
                if (v11 == NULL) {
                    r14 = (r14 & 0xffffffffffffff00) | 0;
                } else {
                    sub_1403ad960(v11, local_168, 0);
                    v9 = v9 | 3;
                    if ((uint32_t)_wcsicmp(*(uint32_u *)local_160 != 0 ? *(uint64_u *)local_168 : (uint64_t)&g_141a682c0, *(uint32_u *)local_170 != 0 ? local_178 : (uint64_t)&g_141a682c0) /* likely */ != 0) {
                        r14 = (r14 & 0xffffffffffffff00) | 0;
                    } else {
                        r14 = (r14 & 0xffffffffffffff00) | 1;
                    }
                }
                if (((uint8_t)v9 & 1) != 0) {
                    v9 = v9 & 0xfffffffe;
                    *(uint64_u *)local_160 = 0;
                    v12 = *(uint64_u *)local_168;
                    if (v12 != 0) {
                        sub_140324820(v12) /* likely */;
                        *(uint64_u *)local_168 = 0;
                    }
                }
                v7 = (struct s_140e50330_34 *)this->f0x10_64;
                if ((uint8_t)r14 == 0) goto continue_140e50540;
                v13 = (int64_t)(int32_t)v10 << 3;
                *(uint64_u *)local_168 = *(uint64_u *)(v13 + v7->f0x2e8_64);
                v14 = *(uint64_u *)(v7->f0x0_64 + 536);
                ((fn_t)v14)(v7, sub_1403a9c70(v7, *(uint64_u *)&g_1425128b8, 0), local_168, 0) /* likely */;
                v15 = (struct s_140e50330_34 *)this->f0x10_64;
                v16 = ~(uint32_t)v10 + v15->f0x2f0_32;
                if (v16 != 0) {
                    v17 = v15->f0x2e8_64;
                    memmove(v17 + v13, v17 + ((int64_t)(int32_t)(v10 + 1) << 3), (int64_t)v16 << 3, v17) /* likely */;
                }
                v15->f0x2f0_32 = v15->f0x2f0_32 - 1;
                v18 = sub_1402d7bd0(v15->f0x2f0_32, v15->f0x2f4_32, 8);
                if ((uint32_t)v18 == v15->f0x2f4_32) goto L_b38;
                v15->f0x2f4_32 = v18;
                v19 = v15->f0x2e8_64;
                if (v19 == 0 && (int32_t)v18 < 1) goto L_b38;
                v15->f0x2e8_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
                goto L_b38;
            continue_140e50540:
                v20 = (uint32_t)v10 + 1;
                v8 = v8 + 8;
                v10 = (uint32_t)v20;
            } while (v20 < (int32_t)v7->f0x2f0_32);
        }
    } else {
        v21 = sub_1403c4830(sub_140e62620(), &local_178, 0);
        if (v21 != 0) {
            v22 = (struct s_140e50330_34 *)this->f0x10_64;
            v23 = v22->f0x2f0_32;
            v24 = v23 + 1;
            v22->f0x2f0_32 = v24;
            v25 = v22->f0x2f4_32;
            if (v24 <= v25) {
                *(uint64_u *)(v22->f0x2e8_64 + ((int64_t)v23 << 3)) = v21;
            } else {
                v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 8);
                v22->f0x2f4_32 = v26;
                v27 = v22->f0x2e8_64;
                if (v27 != 0 || (int32_t)v26 >= 1) {
                    v22->f0x2e8_64 = sub_140324c10(v27, (uint32_t)(v26 << 3), 8) /* likely */;
                    *(uint64_u *)(v22->f0x2e8_64 + ((int64_t)v23 << 3)) = v21;
                } else {
                    *(uint64_u *)(v22->f0x2e8_64 + ((int64_t)v23 << 3)) = v21;
                }
            }
        }
    }
L_b38:
    *(uint64_u *)local_170 = 0;
    v28 = local_178;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return;
}
