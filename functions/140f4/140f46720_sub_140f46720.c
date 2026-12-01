/* sub_140f46720 @ 0x140f46720
 * 589 bytes, 32 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f97e0, unwind sub_1419f9810
 * calls:
 *   0x140f4679a sub_1403a6150
 *   0x140f467a8 sub_1402f1df0
 *   0x140f467c8 sub_140f0b490
 *   0x140f467d9 sub_140f050a0
 *   0x140f467e5 sub_1403c4d50
 *   0x140f46829 sub_140324820
 *   0x140f4684a sub_140324820
 *   0x140f46881 (indirect)
 *   0x140f468be sub_140396550
 *   0x140f468d4 sub_140324820
 *   0x140f468ea sub_140324820
 *   0x140f46902 sub_140324820
 *   0x140f4692c sub_14031dd10
 *   0x140f46942 sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e84250 u"Could not find package for asset %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: void sub_140f46720(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef74f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f46720_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            uint64_t f0x68_64; /* pointer */
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46720_0) == 116, "");

struct s_140f46720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402f1df0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46720_32) == 104, "");

struct s_1402f1df0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f46720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46720_33) == 60, "");

struct s_140f46720_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46720_34) == 8, "");

struct s_140f050a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f46720_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46720_35) == 16, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f46720 sub_140f46720 (589 bytes)
// likely: that there is no result (heuristic)
void sub_140f46720(struct s_140f46720_0 *a1)
{
    uint64_t v1, v4, v14, v16, v19, v20, v21, v22;
    uint32_t v2, v13, v15, v18;
    int32_t v3, v23;
    void *v5, *v7, *v11;
    struct s_1402f1df0_0 *v6;
    struct s_140f46720_33 *v8;
    struct s_140f46720_34 *v9;
    struct s_140f050a0_0 *v10;
    struct s_140f46720_35 *v12;
    struct class_141b6a350 *v17;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    if ((int32_t)a1->f0x70_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        if ((a1->f0x60_8 & 2) != 0) break;
        v4 = a1->f0x68_64 + v1;
        v5 = (void *)(v4 + 44);
        if (*(uint8_t *)v5 != 1) goto continue_b30;
        v6 = *(ptr_u *)(*(uint64_u *)&g_1423d20c8 + 96);
        v7 = (void *)(v4 + 32);
        v8 = *(ptr_u *)v7;
        if (v8->f0x38_32 == -1) {
            v9 = (struct s_140f46720_34 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
        } else {
            v9 = (void *)v8 + 72;
        }
        if ((uint32_t)sub_1402f1df0(v6, v9->f0x0_64) != 0) {
            v10 = *(ptr_u *)v7;
            v11 = (void *)(v4 + 48);
            if ((*(uint8_t *)v11 & 1) == 0) {
                v12 = (struct s_140f46720_35 *)sub_1403c4d50(sub_140f050a0(v10, shadow_3), &local_68);
                v2 = v2 | 2;
            } else {
                v12 = (struct s_140f46720_35 *)sub_140f0b490(v10, &local_58);
                v2 = v2 | 1;
            }
            shadow_0 = v2;
            local_88 = 0;
            local_88 = v12->f0x0_64;
            v12->f0x0_64 = 0;
            *(uint32_u *)local_80 = v12->f0x8_32;
            *(uint32_u *)&local_80[4] = v12->f0xc_32;
            v12->f0x8_64 = 0;
            if (((uint8_t)v2 & 2) != 0) {
                v13 = v2 & 0xfffffffd;
                shadow_0 = v13;
                local_60 = 0;
                v14 = local_68;
                if (v14 == 0) {
                    v2 = v13;
                } else {
                    sub_140324820(v14) /* likely */;
                    local_68 = 0;
                    v2 = v13;
                }
            }
            if (((uint8_t)v2 & 1) != 0) {
                v15 = v2 & 0xfffffffe;
                shadow_0 = v15;
                local_50 = 0;
                v16 = local_58;
                if (v16 == 0) {
                    v2 = v15;
                } else {
                    sub_140324820(v16) /* likely */;
                    local_58 = 0;
                    v2 = v15;
                }
            }
            local_78 = 0;
            local_70 = 0;
            v17 = *(ptr_u *)&g_1423e7a08;
            v18 = (uint32_t)v17->vt->vf2(v17, *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, 0, &local_78, 0) /* likely */;
            if (v18 != 0) {
                local_70 = 0;
                v19 = local_78;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    local_78 = 0;
                }
                *(uint8_t *)v5 = 2;
                shadow_1 = 0;
                sub_14031dd10(&local_88, sub_140ec5ab0, a1, 0, 0);
                a1->f0x60_32 = a1->f0x60_32 | 2;
                *(uint64_u *)local_80 = 0;
                v20 = local_88;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                    local_88 = 0;
                }
            } else {
                if (*(uint32_u *)&g_1423b8e30 == v18) {
                    sub_140396550(*(uint64_u *)&g_1423b8e70, (*(uint8_t *)v11 & 1) != 0 ? (uint32_t)1242 : 789, u"Could not find package for asset %s", *(uint32_u *)local_80 != v18 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
                }
                *(uint8_t *)v5 = 3;
                local_70 = 0;
                v21 = local_78;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                    local_78 = 0;
                }
                *(uint64_u *)local_80 = 0;
                v22 = local_88;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    local_88 = 0;
                }
            }
        } else {
            *(uint8_t *)v5 = 3;
        }
    continue_b30:
        v23 = v3 + 1;
        v1 = v1 + 88;
        v3 = v23;
    } while (v3 < (int32_t)a1->f0x70_32);
    return;
}
