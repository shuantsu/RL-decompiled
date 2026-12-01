/* sub_1403c5000 @ 0x1403c5000
 * 1012 bytes, 24 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bd6a0
 * calls:
 *   0x1403c505b sub_14032afe0
 *   0x1403c5140 (indirect)
 *   0x1403c517e sub_140324c10
 *   0x1403c51a5 memcpy (import)
 *   0x1403c51d4 sub_140324c10
 *   0x1403c51f7 memcpy (import)
 *   0x1403c5219 sub_1403c4d90
 *   0x1403c5244 (indirect)
 *   0x1403c5258 sub_140324820
 *   0x1403c5285 sub_14033a9e0
 *   0x1403c52a6 sub_14033fd50
 *   0x1403c52d6 sub_140337b80
 *   0x1403c52fe sub_14033a9e0
 *   0x1403c5325 sub_140324820
 *   0x1403c533c sub_140324820
 *   0x1403c5349 sub_1402d3ad0
 *   0x1403c5369 sub_140324820
 *   0x1403c5386 sub_140324820
 *   0x1403c5399 sub_140313030
 *   0x1403c53b1 sub_140324820
 *   0x1403c53c4 sub_140313030
 *   0x1403c53d3 __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b5f048 g_141b5f048 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b0de8 g_1423b0de8 read|write 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 60, class_141a68688 slot 60, class_141a8a730 slot 60, class_141a8a9a8 slot 60, class_141a8acf0 slot 60, class_141a8afa0 slot 60, class_141a8b210 slot 60, class_141a8b488 slot 60, … (1895 in all)
 * vtable slots:
 *   slot 60 of 0x141a68418 vtable_141a68418 [code]
 *   slot 60 of 0x141a68688 vtable_141a68688 [code]
 *   slot 60 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 60 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 60 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 60 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 60 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 60 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 60 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 60 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 60 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 60 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 60 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 60 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 60 of 0x141b51718 vtable_141b51718 [code]
 *   slot 60 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403c5000(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c5000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403c5000_34 * */
    uint64_t f0x58_64; /* struct s_1403c5000_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5000_0) == 96, "");

struct s_1403c5000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5000_32) == 96, "");

struct s_1403c5000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14033a9e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5000_33) == 88, "");

struct s_1403c5000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5000_34) == 148, "");

struct s_14033a9e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c5000_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14033a9e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5000_35) == 88, "");

struct s_1403c5000_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403c5000_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5000_36) == 88, "");

struct s_1403c5000_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c5000_37) == 148, "");

// 0x1403c5000 sub_1403c5000 (1012 bytes)
// likely: that there is no result (heuristic)
void sub_1403c5000(struct s_1403c5000_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v5, v7, v9, v12, v13, v18, v19, v20, v21, v22;
    struct s_1403c5000_32 *v3;
    int32_t v8, v10, v14, v17;
    struct s_1403c5000_33 *v11;
    struct s_1403c5000_35 *v15;
    struct s_1403c5000_36 *v16;
    uint64_t local_248;
    uint8_t local_240[8];
    uint64_t local_238;
    uint8_t local_230[8];
    uint8_t local_228[8];
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint64_t local_1cc;
    uint64_t local_1c4;
    uint64_t local_1bc;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint64_t local_1ac;
    uint64_t local_1a4;
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_108[40];
    uint8_t local_e0[64];
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_90[64];
    uint64_t local_50;
    uint32_t local_48;

    *(uint32_u *)local_228 = 0;
    v1 = *(uint32_u *)&g_1423b0de8;
    *(uint32_u *)&g_1423b0de8 = v1 | 4;
    sub_14032afe0(local_108, a1->f0x58_64, a1);
    local_220 = 0;
    local_218 = 0;
    local_200 = *(uint32_u *)&g_1422b5170;
    local_1fc = 0;
    local_1f8 = *(uint32_u *)&g_1422b5178;
    local_1f4 = *(uint32_u *)&g_1424f20d8;
    local_1f0 = 0;
    local_1e8 = 0;
    local_1e0 = 0;
    local_1cc = 0;
    local_1d8 = 1;
    local_1d4 = 1;
    local_1d0 = 1;
    local_1c4 = 0;
    local_1bc = 0;
    local_1b4 = 0;
    local_1ac = 0;
    local_1a4 = 1;
    local_198 = 0;
    local_190 = 0;
    local_188 = 0;
    local_180 = 0;
    local_178 = (uint64_t)&local_220;
    *(ptr_u *)local_228 = &local_170;
    local_170 = 0;
    local_168 = 0;
    local_150 = 0;
    local_148 = 0;
    local_140 = 0;
    local_130 = 0;
    local_128 = 0;
    local_120 = (uint64_t)a1;
    local_118 = 0;
    local_19c = 1;
    local_1b0 = 1;
    local_114 = a1 != NULL;
    local_208 = (uint64_t)&g_141b5f048;
    VCALL(a1, 13)(a1, &local_208) /* likely */;
    v2 = *(uint64_u *)(a1->f0x0_64 + 472);
    v3 = (struct s_1403c5000_32 *)a1->f0x58_64;
    v4 = v3->f0x58_64;
    v5 = v3->f0x40_64;
    if (v3 != NULL) {
        if (v3->f0x38_32 != -1) {
            local_248 = 0;
            *(uint64_u *)local_240 = 0;
            *(uint32_u *)local_228 = 4;
            sub_1403c4d90((void *)v3 + 72, &local_248);
            v6 = *(uint32_u *)local_240;
        } else {
            local_248 = 0;
            *(uint32_u *)local_240 = 16;
            *(uint32_u *)&local_240[4] = 16;
            v7 = sub_140324c10(0, 32, 8) /* likely */;
            local_248 = v7;
            v8 = *(uint32_u *)local_240;
            if (v8 == 0) {
                v6 = v8;
            } else {
                memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                v6 = *(uint32_u *)local_240;
            }
        }
    } else {
        local_248 = 0;
        *(uint32_u *)local_240 = 5;
        *(uint32_u *)&local_240[4] = 5;
        v9 = sub_140324c10(v3, 10, 8) /* likely */;
        local_248 = v9;
        v10 = *(uint32_u *)local_240;
        if (v10 == 0) {
            v6 = v10;
        } else {
            memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
            v6 = *(uint32_u *)local_240;
        }
    }
    v11 = (struct s_1403c5000_33 *)((fn_t)v2)(a1, v6 != 0 ? local_248 : (uint64_t)&g_141a682c0, v5, v4, local_108) /* likely */;
    *(uint64_u *)local_240 = 0;
    v12 = local_248;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_248 = 0;
    }
    sub_14033a9e0(v11->f0x50_64, v11, a1, *(uint32_u *)(a1->f0x50_64 + 144), v11, local_108);
    local_238 = 0;
    *(uint64_u *)local_230 = 0;
    sub_14033fd50(local_108, v11, &local_238, 1);
    if (*(int32_u *)local_230 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13 + local_238);
            v16 = (struct s_1403c5000_36 *)sub_140337b80(local_108, v15, 1);
            sub_14033a9e0(v15->f0x50_64, v15, v16, *(uint32_u *)(v16->f0x50_64 + 144), v15, local_108);
            v17 = v14 + 1;
            v13 = v13 + 8;
            v14 = v17;
        } while (v14 < *(int32_u *)local_230);
    }
    *(uint32_u *)&g_1423b0de8 = v1;
    *(uint64_u *)local_230 = 0;
    v18 = local_238;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_238 = 0;
    }
    local_128 = 0;
    v19 = local_130;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_130 = 0;
    }
    sub_1402d3ad0(&local_170);
    local_208 = (uint64_t)&g_141a681c8;
    local_218 = 0;
    v20 = local_220;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_220 = 0;
    }
    local_48 = 0;
    v21 = local_50;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_50 = 0;
    }
    sub_140313030(local_90);
    local_98 = 0;
    v22 = local_a0;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_a0 = 0;
    }
    sub_140313030(local_e0);
    return;
}
