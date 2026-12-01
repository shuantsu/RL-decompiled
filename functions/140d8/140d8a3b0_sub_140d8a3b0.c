/* sub_140d8a3b0 @ 0x140d8a3b0
 * 884 bytes, 33 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8a428 sub_140324c10
 *   0x140d8a43d memcpy (import)
 *   0x140d8a45c sub_140324c10
 *   0x140d8a46e memcpy (import)
 *   0x140d8a47f sub_140312940
 *   0x140d8a4c5 EOS_ProductUserId_ToString (import)
 *   0x140d8a4d4 sub_140312940
 *   0x140d8a502 sub_140d89a60
 *   0x140d8a517 sub_140d8b270
 *   0x140d8a52a sub_140324820
 *   0x140d8a540 sub_140324820
 *   0x140d8a556 sub_140324820
 *   0x140d8a56b sub_140324820
 *   0x140d8a590 (indirect)
 *   0x140d8a5a1 sub_140d8bad0
 *   0x140d8a5af sub_140324820
 *   0x140d8a5be sub_140324820
 *   0x140d8a5f5 sub_140324c10
 *   0x140d8a64b sub_140396550
 *   0x140d8a689 sub_140324c10
 *   0x140d8a6a8 memcpy (import)
 *   0x140d8a6cf (indirect)
 *   0x140d8a6e2 sub_140324820
 *   0x140d8a6f0 sub_140324820
 *   0x140d8a6fd __security_check_cookie
 *   0x140d8a71d void std::_Xbad_function_call(void) (import)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x141b78d38 u"%s"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140d8a3b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8a3b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a3b0_1) == 48, "");

struct s_140d8a3b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d8bad0_0 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a3b0_0) == 80, "");

struct s_140d8bad0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d8a3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a3b0_32) == 68, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d8a3b0 sub_140d8a3b0 (884 bytes)
// likely: that there is no result (heuristic)
void sub_140d8a3b0(struct s_140d8a3b0_0 *a1, struct s_140d8a3b0_1 *a2)
{
    struct s_140d8a3b0_32 *v1;
    uint64_t v2, v3, v6, v8, v10, v11, v12, v14, v15, v16, v17, v20;
    int32_t v4, v7;
    void *v5, *v19;
    uint32_t v9;
    struct s_140d8bad0_0 *v13, *v18;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    if (a2->f0x0_32 != 0) {
        local_98 = 0;
        local_90 = 34;
        local_8c = 34;
        v1 = (struct s_140d8a3b0_32 *)sub_140324c10(0, 68, 8) /* likely */;
        local_98 = (uint64_t)v1;
        *(uint64_u *)v1 = 0x6c006900610046;
        *(uint64_u *)((void *)v1 + 8) = 0x74002000640065;
        *(uint64_u *)((void *)v1 + 16) = 0x6500670020006f;
        *(uint64_u *)((void *)v1 + 24) = 0x6100720065006e;
        *(uint64_u *)((void *)v1 + 32) = 0x6d002000650074;
        *(uint64_u *)((void *)v1 + 40) = 0x7200650064006f;
        *(uint64_u *)((void *)v1 + 48) = 0x6f006900740061;
        *(uint64_u *)((void *)v1 + 56) = 0x65006b0020006e;
        v1->f0x40_32 = 121;
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"%s", v1) /* likely */;
        if (a1->f0x48_64 != 0) {
            v2 = a1->f0x8_64;
            *(ptr_u *)local_d8 = &local_e8;
            local_e8 = 0;
            *(uint32_u *)local_e0 = 34;
            *(uint32_u *)&local_e0[4] = 34;
            v3 = sub_140324c10(0, 68, 8) /* likely */;
            local_e8 = v3;
            v4 = *(uint32_u *)local_e0;
            if (v4 != 0) {
                memcpy(v3, v1, (int64_t)v4 << 1) /* likely */;
            }
            local_a8 = (uint64_t)&local_e8;
            *(uint64_u *)local_d8 = v2;
            v5 = (void *)a1->f0x48_64;
            if (v5 == NULL) {
                std__Xbad_function_call(v5) /* likely */;
                __trap("bp");
            }
            VCALL(v5, 2)(v5, &local_e8, local_d8) /* likely */;
            *(uint64_u *)local_e0 = 0;
            v6 = local_e8;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
        }
        if (v1 == NULL) {
            return;
        }
    } else {
        local_c8 = 0;
        *(uint64_u *)local_c0 = 0;
        local_b8 = 0;
        *(uint64_u *)local_b0 = 0;
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        v7 = a2->f0x20_32;
        v8 = a2->f0x18_64;
        if (v7 < 1 || v8 == 0) {
            v9 = 0;
            v10 = 0;
        } else {
            *(uint32_u *)&local_a0[4] = v7;
            v10 = sub_140324c10(0, (uint32_t)v7, 8) /* likely */;
            local_a8 = v10;
            memcpy(v10, v8, (int64_t)v7) /* likely */;
            *(uint32_u *)local_a0 = v7;
            v9 = v7;
        }
        *(uint32_u *)local_c0 = 0;
        if ((int32_t)v9 >= 1) {
            *(uint32_u *)&local_c0[4] = v9;
            v11 = sub_140324c10(0, v9, 8) /* likely */;
            local_c8 = v11;
            memcpy(v11, v10, (int64_t)(int32_t)v9) /* likely */;
            *(uint32_u *)local_c0 = v9;
        }
        sub_140312940(&local_e8, a2->f0x28_64);
        local_b8 = local_e8;
        *(uint32_u *)local_b0 = *(uint32_u *)local_e0;
        *(uint32_u *)&local_b0[4] = *(uint32_u *)&local_e0[4];
        v12 = a2->f0x10_64;
        local_d0 = v12;
        v13 = (struct s_140d8bad0_0 *)a1->f0x0_64;
        *(uint128_u *)local_88 = 0;
        *(uint128_u *)local_78 = 0;
        *(uint8_t *)local_68 = 0;
        *(uint32_u *)local_d8 = 33;
        EOS_ProductUserId_ToString(v12, local_88, local_d8) /* likely */;
        sub_140312940(&local_e8, local_88);
        *(uint64_u *)local_88 = local_e8;
        local_e8 = 0;
        *(uint32_u *)&local_88[8] = *(uint32_u *)local_e0;
        *(uint32_u *)&local_88[12] = *(uint32_u *)&local_e0[4];
        *(uint64_u *)local_e0 = 0;
        sub_140d89a60(local_78, &local_d0);
        sub_140d8b270((void *)v13 + 16, local_d8, local_88, 0);
        local_58 = 0;
        v14 = local_60;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_60 = 0;
        }
        *(uint64_u *)local_68 = 0;
        v15 = *(uint64_u *)&local_78[8];
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            *(uint64_u *)&local_78[8] = 0;
        }
        *(uint64_u *)&local_88[8] = 0;
        v16 = *(uint64_u *)local_88;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        *(uint64_u *)local_e0 = 0;
        v17 = local_e8;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        v18 = (struct s_140d8bad0_0 *)a1->f0x0_64;
        *(ptr_u *)local_d8 = local_88;
        local_50 = 0;
        v19 = (void *)a1->f0x48_64;
        if (v19 != NULL) {
            local_50 = VCALL(v19, 0)(v19, local_88) /* likely */;
        }
        sub_140d8bad0(v18, a2->f0x10_64, local_88);
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v20 = local_b8;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        v1 = (struct s_140d8a3b0_32 *)local_c8;
        if (v1 == NULL) {
            return;
        }
    }
    sub_140324820(v1) /* likely */;
    return;
}
