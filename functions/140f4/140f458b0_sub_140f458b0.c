/* sub_140f458b0 @ 0x140f458b0
 * 504 bytes, 27 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f4590b sub_1403a6150
 *   0x140f45919 sub_1402f1df0
 *   0x140f45939 sub_140f0b490
 *   0x140f45947 sub_140f050a0
 *   0x140f45953 sub_1403c4d50
 *   0x140f45997 sub_140324820
 *   0x140f459b3 sub_140324820
 *   0x140f459ed (indirect)
 *   0x140f45a26 sub_140396550
 *   0x140f45a3c sub_140324820
 *   0x140f45a51 sub_140324820
 *   0x140f45a78 sub_14031dd10
 *   0x140f45a8e sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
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
 *   signature: void sub_140f458b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f458b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140f458b0_33 * */
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f458b0_1) == 49, "");

struct s_140f458b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f458b0_0) == 100, "");

struct s_140f458b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402f1df0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f458b0_32) == 104, "");

struct s_1402f1df0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f458b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f458b0_33) == 60, "");

struct s_140f458b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f458b0_34) == 8, "");

struct s_140f458b0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f458b0_35) == 16, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f458b0 sub_140f458b0 (504 bytes)
// likely: that there is no result (heuristic)
void sub_140f458b0(struct s_140f458b0_0 *a1, struct s_140f458b0_1 *a2)
{
    struct s_1402f1df0_0 *v1;
    struct s_140f458b0_33 *v2, *v4;
    struct s_140f458b0_34 *v3;
    struct s_140f458b0_35 *v5;
    uint32_t v6, v7, v11;
    uint64_t v8, v9, v12, v13, v14;
    struct class_141b6a350 *v10;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(uint32_u *)shadow_1 = 0;
    if (a2->f0x2c_8 != 1) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_1423d20c8 + 96);
    v2 = (struct s_140f458b0_33 *)a2->f0x20_64;
    if (v2->f0x38_32 == -1) {
        v3 = (struct s_140f458b0_34 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    } else {
        v3 = (void *)v2 + 72;
    }
    if ((uint32_t)sub_1402f1df0(v1, v3->f0x0_64) != 0) {
        v4 = (struct s_140f458b0_33 *)a2->f0x20_64;
        if ((a2->f0x30_8 & 1) == 0) {
            v5 = (struct s_140f458b0_35 *)sub_1403c4d50(sub_140f050a0(v4, shadow_2), &local_48);
            v6 = 2;
        } else {
            v5 = (struct s_140f458b0_35 *)sub_140f0b490(v4, &local_38);
            v6 = 1;
        }
        local_68 = 0;
        local_68 = v5->f0x0_64;
        v5->f0x0_64 = 0;
        *(uint32_u *)local_60 = v5->f0x8_32;
        *(uint32_u *)&local_60[4] = v5->f0xc_32;
        v5->f0x8_64 = 0;
        if (((uint8_t)v6 & 2) != 0) {
            v7 = v6 & 0xfffffffd;
            *(uint32_u *)shadow_1 = v7;
            local_40 = 0;
            v8 = local_48;
            if (v8 == 0) {
                v6 = v7;
            } else {
                sub_140324820(v8) /* likely */;
                local_48 = 0;
                v6 = v7;
            }
        }
        if (((uint8_t)v6 & 1) != 0) {
            local_30 = 0;
            v9 = local_38;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                local_38 = 0;
            }
        }
        local_58 = 0;
        local_50 = 0;
        v10 = *(ptr_u *)&g_1423e7a08;
        v11 = (uint32_t)v10->vt->vf2(v10, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 0, &local_58, 0) /* likely */;
        if (v11 != 0) {
            local_50 = 0;
            v12 = local_58;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            a2->f0x2c_8 = 2;
            *(uint64_u *)shadow_1 = 0;
            sub_14031dd10(&local_68, sub_140ec5ab0, a1, 0, 0);
            a1->f0x60_32 = a1->f0x60_32 | 2;
        } else {
            if (*(uint32_u *)&g_1423b8e30 == v11) {
                sub_140396550(*(uint64_u *)&g_1423b8e70, (a2->f0x30_8 & 1) != 0 ? (uint32_t)1242 : 789, u"Could not find package for asset %s", *(uint32_u *)local_60 != v11 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
            }
            a2->f0x2c_8 = 3;
            local_50 = 0;
            v13 = local_58;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
        }
        *(uint64_u *)local_60 = 0;
        v14 = local_68;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
    } else {
        a2->f0x2c_8 = 3;
    }
    return;
}
