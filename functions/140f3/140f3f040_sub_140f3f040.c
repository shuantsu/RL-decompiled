/* sub_140f3f040 @ 0x140f3f040
 * 735 bytes, 35 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3f076 (indirect)
 *   0x140f3f0a2 sub_1402d7bd0
 *   0x140f3f0c3 sub_140324c10
 *   0x140f3f0dd memset (import)
 *   0x140f3f0f4 sub_1402d7bd0
 *   0x140f3f11a sub_140324c10
 *   0x140f3f15a sub_140338f40
 *   0x140f3f166 sub_14033a0d0
 *   0x140f3f184 (indirect)
 *   0x140f3f1be sub_1403ada40
 *   0x140f3f1cd sub_140f50470
 *   0x140f3f1fa sub_1403b9800
 *   0x140f3f21e (indirect)
 *   0x140f3f268 sub_140324c10
 *   0x140f3f289 memcpy (import)
 *   0x140f3f296 (indirect)
 *   0x140f3f2ca sub_140324c10
 *   0x140f3f2eb memcpy (import)
 *   0x140f3f2f8 (indirect)
 *   0x140f3f308 sub_140324820
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e98be0 u"SerializeArrayOfAttributes - could not serialize attribute c..."
 *   0x141e98c90 u"SerializeArrayOfAttributes - could not construct attribute"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de378 g_1423de378 read|write 8
 * interface:
 *   signature: void sub_140f3f040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140f3f040_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f040_2) == 16, "");

struct s_140f3f040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f040_0) == 32, "");

struct s_140f3f040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f040_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9800_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9800_2; /* likely: accessed elsewhere (types.h) */

struct s_1403b9800_0; /* likely: accessed elsewhere (types.h) */

// 0x140f3f040 sub_140f3f040 (735 bytes)
// likely: that there is no result (heuristic)
void sub_140f3f040(struct s_140f3f040_0 *a1, void *a2, struct s_140f3f040_2 *a3)
{
    int32_t v1, v5, v9, v17, v23, v25;
    uint8_t v2;
    uint64_t v3, v4, v6, v7, v8, v10, v12, v13, v15, v16, v19, v21, v22, v24;
    struct s_140f3f040_32 *v11;
    struct s_1403b9800_1 *v14;
    struct s_1403b9800_2 *v18;
    struct s_1403b9800_0 *v20;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = a3->f0x8_8;
    VCALL(a1, 1)(a1, &shadow_0, 1) /* likely */;
    if (a1->f0x18_32 != 0) {
        v1 = a3->f0x8_32;
        v2 = shadow_0;
        if (v2 <= v1) {
            if (v2 < v1) {
                a3->f0x8_32 = v2;
                v3 = sub_1402d7bd0(v2, a3->f0xc_32, 8);
                if ((uint32_t)v3 != a3->f0xc_32) {
                    a3->f0xc_32 = v3;
                    v4 = a3->f0x0_64;
                    if (v4 != 0 || (int32_t)v3 >= 1) {
                        a3->f0x0_64 = sub_140324c10(v4, (uint32_t)(v3 << 3), 8) /* likely */;
                    }
                }
            }
        } else {
            a3->f0x8_32 = v2;
            v5 = a3->f0xc_32;
            if (v2 > v5) {
                v6 = sub_1402d7bd0(v2, (uint32_t)v5, 8);
                a3->f0xc_32 = v6;
                v7 = a3->f0x0_64;
                if (v7 != 0 || (int32_t)v6 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
                }
            }
            memset(a3->f0x0_64 + ((int64_t)v1 << 3), 0, (int64_t)(int32_t)(v2 - (uint32_t)v1) << 3) /* likely */;
        }
    }
    if (shadow_0 == 0) {
        return;
    }
    v8 = 0;
    v9 = 0;
    do {
        if (a1->f0x1c_32 == 0) {
            v10 = 0;
            v11 = NULL;
        } else {
            v11 = *(ptr_u *)(v8 + a3->f0x0_64);
            v10 = v11->f0x50_64;
        }
        v12 = *(uint64_u *)&g_1423de378;
        if (v12 == 0) {
            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
            sub_14033a0d0();
            v12 = *(uint64_u *)&g_1423de378;
        }
        shadow_2 = v10;
        v13 = VCALL(a2, 81)(a2, a1, v12, &shadow_2) /* likely */;
        v14 = (struct s_1403b9800_1 *)shadow_2;
        if ((uint32_t)v13 == 0 || v14 == NULL) {
            v15 = *(uint64_u *)(a1->f0x0_64 + 192);
            local_58 = 0;
            *(uint32_u *)local_50 = 65;
            *(uint32_u *)&local_50[4] = 65;
            v16 = sub_140324c10(0, 130, 8) /* likely */;
            local_58 = v16;
            v17 = *(uint32_u *)local_50;
            if (v17 != 0) {
                memcpy(v16, u"SerializeArrayOfAttributes - could not serialize attribute class", (int64_t)v17 << 1) /* likely */;
            }
            ((fn_t)v15)(a1, &local_58) /* likely */;
            *(uint64_u *)local_50 = 0;
        } else {
            if (a1->f0x18_32 == 0) goto continue_b24;
            v11 = *(ptr_u *)(v8 + a3->f0x0_64);
            if (v11 != NULL && v11->f0x50_64 == (uint64_t)v14) goto continue_b24;
            shadow_3 = 0;
            v18 = (struct s_1403b9800_2 *)sub_1403ada40();
            v19 = *(uint64_u *)&g_1423b8e68;
            v20 = (struct s_1403b9800_0 *)sub_140f50470();
            v11 = (struct s_140f3f040_32 *)sub_1403b9800(v20, v14, v18, shadow_3, 0, 0, v19, 0, 0);
            *(ptr_u *)(v8 + a3->f0x0_64) = v11;
            if (v11 != NULL) goto continue_b24;
            v21 = *(uint64_u *)(a1->f0x0_64 + 192);
            local_58 = 0;
            *(uint32_u *)local_50 = 59;
            *(uint32_u *)&local_50[4] = 59;
            v22 = sub_140324c10(0, 118, 8) /* likely */;
            local_58 = v22;
            v23 = *(uint32_u *)local_50;
            if (v23 != 0) {
                memcpy(v22, u"SerializeArrayOfAttributes - could not construct attribute", (int64_t)v23 << 1) /* likely */;
            }
            ((fn_t)v21)(a1, &local_58) /* likely */;
            *(uint64_u *)local_50 = 0;
        }
        v24 = local_58;
        if (v24 == 0) {
            return;
        }
        sub_140324820(v24) /* likely */;
        return;
    continue_b24:
        a2 = (void *)shadow_1;
        VCALL(v11, 78)(v11, a1, a2) /* likely */;
        v25 = v9 + 1;
        v8 = v8 + 8;
        v9 = v25;
    } while (v9 < shadow_0);
    return;
}
