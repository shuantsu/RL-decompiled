/* sub_140fd2ed0 @ 0x140fd2ed0
 * 1181 bytes, 48 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd2eee sub_140fcfb40
 *   0x140fd2f01 sub_140fd0280
 *   0x140fd2f20 sub_140fcfe00
 *   0x140fd2f3f sub_141024b10
 *   0x140fd2fb6 sub_140fd0280
 *   0x140fd2fe3 (indirect)
 *   0x140fd3018 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd3090 (indirect)
 *   0x140fd30b4 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd311f sub_140fb8bb0
 *   0x140fd314e (indirect)
 *   0x140fd3210 sub_1410245c0
 *   0x140fd3255 (indirect)
 *   0x140fd3264 (indirect)
 *   0x140fd326c sub_141026190
 *   0x140fd327e sub_141026090
 *   0x140fd3291 (indirect)
 *   0x140fd32b9 sub_141026190
 *   0x140fd32db sub_1410261d0
 *   0x140fd32ee void AK::MemoryMgr::Free(int, void*)
 *   0x140fd32ff class_141f172e8::~class_141f172e8
 *   0x140fd3323 sub_140fcfb40
 *   0x140fd3358 (indirect)
 * structure: 21 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60828 g_141a60828 stored
 *   0x141f1a1c0 g_141f1a1c0 stored
 *   0x141f1a1d8 g_141f1a1d8 stored
 *   0x141f1a200 g_141f1a200 stored
 *   0x141f1a2b0 g_141f1a2b0 stored
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: i32@rax sub_140fd2ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd2ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[340];
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[28];
    uint64_t f0x1d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2ed0_0) == 472, "");

struct s_140fd2ed0_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct class_3390 * */
    uint64_t f0x10_64; /* struct class_3391 * */
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2ed0_1) == 26, "");

struct s_140fd2ed0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2ed0_32) == 52, "");

struct s_140fd2ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2ed0_33) == 32, "");

struct s_140fd2ed0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2ed0_34) == 52, "");

struct class_141f1a200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x20_32, f0x28_8, f0x30_8, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, … (20 in all) */

struct class_141f1a2b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64 */

// 0x140fd2ed0 sub_140fd2ed0 (1181 bytes)
// likely: the result (heuristic)
int32_t sub_140fd2ed0(struct s_140fd2ed0_0 *a1, struct s_140fd2ed0_1 *a2)
{
    struct s_140fd2ed0_32 *v1;
    uint8_t v2, v8;
    struct s_140fd2ed0_33 *v3;
    uint32_t v4, v6, v7, v10, v11, v12, v13, v18, v19, v20, v21, v27;
    void *v5, *v17, *v23, *v26;
    struct s_140fd2ed0_34 *v9;
    struct class_141f1a200 *v14, *v22, *v25;
    struct class_141f1a2b0 *v15;
    uint64_t v16, v24;
    uint8_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_12c[2];
    uint8_t local_12a;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_f8;
    uint8_t local_f0;
    uint8_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_140fcfb40(a2);
    sub_140fd0280(a1, &shadow_2, a2->f0x0_8);
    v1 = (struct s_140fd2ed0_32 *)shadow_2;
    if (v1 == NULL) {
        v2 = a2->f0x0_8;
        v3 = (struct s_140fd2ed0_33 *)sub_140fcfe00((void *)a1 + 424, v2);
        if (v3 != NULL) {
            v4 = v3->f0x1c_32;
            if (v4 != 0) {
                return v4 == 0 ? (uint32_t)1 : 15;
            }
        }
        v5 = (void *)a1->f0x1d0_64;
        if (v5 == NULL) {
            return (uint32_t)0 == 0 ? (uint32_t)1 : 15;
        }
        v6 = (uint32_t)sub_141024b10(v5, v2);
        return v6 == 0 ? (uint32_t)1 : 15;
    }
    if (a1->f0x1b0_32 != 0) {
        v7 = 0;
        do {
            v8 = *(uint8_t *)(((uint64_t)v7 << 5) + a1->f0x1a8_64);
            if (v8 == a2->f0x0_8) goto continue_b15;
            sub_140fd0280(a1, &shadow_2, v8);
            v9 = (struct s_140fd2ed0_34 *)shadow_2;
            if (v9 == NULL) goto continue_b15;
            if (v9->f0x30_32 == v1->f0x30_32) {
                v10 = v9->f0x14_32;
                v9->f0x14_32 = v10 - 1;
                if (v10 == 1) {
                    VCALL(v9, 3)(v9) /* likely */;
                }
                v11 = 9;
                goto L_b43;
            }
            v12 = v9->f0x14_32;
            v9->f0x14_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v9, 3)(v9) /* likely */;
            }
            shadow_2 = 0;
        continue_b15:
            v13 = v7 + 1;
            v7 = v13;
        } while (v7 < a1->f0x1b0_32);
    }
    if (a2->f0x8_64 == 0) {
        v14 = (struct class_141f1a200 *)AK__MemoryMgr__Malloc(0, 168) /* likely */;
        if (v14 != NULL) {
            v14->f0x10_64 = 0;
            v14->f0x18_32 = 0;
            v14->f0x20_32 = 0;
            v14->f0x28_8 = 255;
            v14->f0x30_8 = 255;
            v14->f0x38_64 = 0;
            v14->f0x40_64 = 0;
            v14->f0x48_64 = 0;
            v14->f0x50_64 = 0;
            v14->f0x58_64 = 0;
            v14->f0x60_64 = 0;
            v14->f0x68_64 = 0;
            v14->f0x70_64 = 0;
            v14->f0x78_64 = 0;
            v14->f0x80_64 = 0;
            v14->f0x88_64 = 0;
            v14->f0x90_64 = 0;
            v14->vt = (void *)&g_141f1a200;
            v14->f0x8_64 = (uint64_t)&g_141f1a1d8;
            v14->f0x98_64 = 0;
            v14->f0xa0_32 = 0;
        }
        a2->f0x8_64 = (uint64_t)v14;
    }
    v15 = (struct class_141f1a2b0 *)a2->f0x10_64;
    if (v15 == NULL) {
        v15 = (struct class_141f1a2b0 *)AK__MemoryMgr__Malloc(0, 24) /* likely */;
        if (v15 != NULL) {
            v15->f0x8_32 = 0;
            v15->vt = (void *)&g_141f1a2b0;
            v15->f0xc_32 = 0xffffffff;
            v15->f0x10_64 = (uint64_t)a1;
        }
        a2->f0x10_64 = (uint64_t)v15;
    }
    if (a2->f0x8_64 != 0 && v15 != NULL) {
        shadow_1 = 0;
        local_138 = 0;
        local_134 = 0;
        local_130 = 1;
        *(uint16_u *)local_12c = 256;
        local_12a = 0;
        v16 = sub_140fb8bb0(v1->f0x30_32, &shadow_1, &local_138) /* likely */;
        v17 = (void *)shadow_1;
        if ((uint32_t)v16 != 1 || v17 == NULL) {
            v18 = v17 == NULL ? 52 : (uint32_t)v16;
            goto L_b44;
        }
        if (*(uint8_t *)local_12c == 0) {
            VCALL(v17, 1)(v17, &g_14238fea0) /* likely */;
            v18 = 4;
            goto L_b44;
        }
        v19 = *(uint32_u *)&g_14238fe74;
        v20 = a1->f0x50_32;
        local_124 = v20;
        local_128 = v19;
        v21 = local_120 & 0xfffd0020;
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0;
        local_120 = ((v20 << 8) & 0xffc0) | v21 | 0x50020;
        local_f0 = 255;
        local_e8 = 255;
        local_e0 = 0;
        local_d8 = 0;
        local_d0 = 0;
        *(uint128_u *)local_c8 = 0;
        local_b8 = 0;
        local_b0 = 0;
        local_a8 = 0;
        local_a0 = 0;
        *(uint128_u *)local_98 = 0;
        *(uint64_u *)local_88 = 0;
        local_118 = (uint64_t)&g_141f1a200;
        local_110 = (uint64_t)&g_141f1a1d8;
        local_80 = 0;
        local_78 = 0;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        local_50 = 255;
        local_48 = 255;
        local_40 = 0;
        sub_1410245c0(&local_118, v1, &local_68, 0, 0);
        v22 = (struct class_141f1a200 *)a2->f0x8_64;
        local_80 = shadow_1;
        v22->f0x58_64 = *(uint64_u *)&local_c8[8];
        v23 = (void *)local_80;
        v24 = VCALL(v23, 6)(v23, &g_14238fea0, a2->f0x10_64, *(uint64_u *)local_c8, &local_128, (void *)a1 + 128) /* likely */;
        v25 = (struct class_141f1a200 *)a2->f0x8_64;
        if ((uint32_t)v24 == 1) {
            sub_141026090(v25, &local_118);
            v26 = *(ptr_u *)(a2->f0x8_64 + 152);
            VCALL(v26, 2)(v26) /* likely */;
            a2->f0x19_8 = a2->f0x18_8;
            v18 = 1;
        } else {
            v25->vt->vf2(v25) /* likely */;
            sub_141026190(&local_118);
            v18 = 2;
        }
        local_118 = (uint64_t)&g_141f1a200;
        local_110 = (uint64_t)&g_141f1a1d8;
        sub_141026190(&local_118);
        local_118 = (uint64_t)&g_141f1a1c0;
        local_110 = (uint64_t)&g_141f1a1d8;
        sub_1410261d0(&local_118);
        if (*(uint64_u *)&local_98[8] != 0) {
            *(uint32_u *)local_88 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            *(uint64_u *)&local_98[8] = 0;
            *(uint32_u *)&local_88[4] = 0;
        }
        class_141f172e8__dtor((struct class_141f172e8 *)&local_110);
        local_118 = (uint64_t)&g_141a60828;
        goto L_b44;
    }
    sub_140fcfb40(a2);
    v11 = 52;
L_b43:
    v18 = v11;
L_b44:
    v27 = v1->f0x14_32;
    v1->f0x14_32 = v27 - 1;
    if (v27 == 1) {
        VCALL(v1, 3)(v1) /* likely */;
    }
    return v18;
}
