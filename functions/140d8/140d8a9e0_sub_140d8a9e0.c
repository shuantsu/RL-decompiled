/* sub_140d8a9e0 @ 0x140d8a9e0
 * 775 bytes, 25 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8aa31 sub_14038f5c0
 *   0x140d8aa88 sub_140d87340
 *   0x140d8aaa3 (indirect)
 *   0x140d8aacb EOS_RTCAudioModeration_DestroyBuffer (import)
 *   0x140d8aadc sub_140d8c800
 *   0x140d8ab07 EOS_ProductUserId_ToString (import)
 *   0x140d8ab15 sub_140312940
 *   0x140d8ab23 sub_140d8be50
 *   0x140d8ab46 sub_140d8c9a0
 *   0x140d8ab59 sub_140324820
 *   0x140d8ab8f (indirect)
 *   0x140d8abc8 sub_140324c10
 *   0x140d8ac15 sub_140396550
 *   0x140d8ac50 sub_140324c10
 *   0x140d8ac6d memcpy (import)
 *   0x140d8ac92 (indirect)
 *   0x140d8aca3 sub_140324820
 *   0x140d8acb1 sub_140324820
 *   0x140d8acbe __security_check_cookie
 *   0x140d8ace0 void std::_Xbad_function_call(void) (import)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b78d38 u"%s"
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2f3f0 g_141e2f3f0 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140d8a9e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8a9e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d8a9e0_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140d8a9e0_32 * */
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a9e0_0) == 104, "");

struct s_140d8a9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a9e0_32) == 24, "");

struct s_140d8a9e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a9e0_33) == 200, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d8a9e0 sub_140d8a9e0 (775 bytes)
// likely: that there is no result (heuristic)
void sub_140d8a9e0(struct s_140d8a9e0_0 *a1, void *a2)
{
    void *v1, *v5, *v10, *v12, *v15;
    uint64_t v2, v3, v6, v13, v14, v16;
    int32_t v4;
    struct s_140d8a9e0_33 *v7, *v11;
    struct s_140d8a9e0_32 *v8;
    struct class_141e2a168 *v9;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28;

    if (*(uint32_u *)a2 != 0) {
        local_a8 = 0;
        local_a0 = 32;
        local_9c = 32;
        v1 = (void *)sub_140324c10(0, 64, 8) /* likely */;
        local_a8 = (uint64_t)v1;
        *(uint64_u *)v1 = 0x6c006900610046;
        *(uint64_u *)(v1 + 8) = 0x74002000640065;
        *(uint64_u *)(v1 + 16) = 0x6500720020006f;
        *(uint64_u *)(v1 + 24) = 0x650076006f006d;
        *(uint64_u *)(v1 + 32) = 0x63006500720020;
        *(uint64_u *)(v1 + 40) = 0x6900640072006f;
        *(uint64_u *)(v1 + 48) = 0x6400200067006e;
        *(uint64_u *)(v1 + 56) = 0x6100740061;
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"%s", v1) /* likely */;
        if (a1->f0x60_64 != 0) {
            v2 = a1->f0x8_64;
            local_b0 = (uint64_t)&local_98;
            local_98 = 0;
            *(uint32_u *)local_90 = 32;
            *(uint32_u *)&local_90[4] = 32;
            v3 = sub_140324c10(0, 64, 8) /* likely */;
            local_98 = v3;
            v4 = *(uint32_u *)local_90;
            if (v4 != 0) {
                memcpy(v3, v1, (int64_t)v4 << 1) /* likely */;
            }
            v5 = (void *)a1->f0x60_64;
            if (v5 == NULL) {
                std__Xbad_function_call(v5, __noarg, __noarg, __noarg, v2, &local_98) /* likely */;
                __trap("bp");
            }
            VCALL(v5, 2)(v5, &local_98, local_b8, __noarg, v2, &local_98) /* likely */;
            *(uint64_u *)local_90 = 0;
            v6 = local_98;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
        }
        if (v1 == NULL) {
            return;
        }
    } else {
        *(uint64_u *)(a1->f0x10_64 + 16) = 0;
        v7 = (struct s_140d8a9e0_33 *)a1->f0x0_64;
        v8 = (struct s_140d8a9e0_32 *)a1->f0x10_64;
        v9 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v9 != NULL) {
            v9->f0x8_64 = 0;
            v9->f0x10_64 = 0;
            v9->f0x18_64 = 0;
            v9->f0x20_64 = 0;
            v9->f0x28_64 = 0;
            v9->f0x30_64 = 0;
            v9->f0x38_64 = 0;
            v9->vt = (void *)&g_141e2a168;
            v9->f0x40_64 = 0;
        }
        local_88 = (uint64_t)&g_141e2f3f0;
        local_50 = (uint64_t)&local_88;
        sub_140d87340(&local_88, (void *)v9 + 8);
        v10 = (void *)local_50;
        if (v10 != NULL) {
            VCALL(v10, 4)(v10, (void *)v10 != &local_88) /* likely */;
        }
        local_98 = 1;
        *(uint64_u *)local_90 = v8->f0x8_64;
        EOS_RTCAudioModeration_DestroyBuffer(v7->f0xc0_64, &local_98, v9, sub_140d68e10) /* likely */;
        sub_140d8c800(a1->f0x0_64 + 96, (void *)a1 + 24);
        v11 = (struct s_140d8a9e0_33 *)a1->f0x0_64;
        local_48 = 0;
        local_38 = 0;
        local_28 = 0;
        EOS_ProductUserId_ToString(a1->f0x8_64, &local_48, local_b8, __noarg, 33) /* likely */;
        sub_140312940(&local_98, &local_48);
        v12 = (void *)v11 + 16;
        v13 = sub_140d8be50(v12, &local_98);
        if ((v13 == 0 ? 0 : v13 + 16) != 0) {
            sub_140d8c9a0(v12, &local_98);
            *(uint64_u *)local_90 = 0;
        } else {
            *(uint64_u *)local_90 = 0;
        }
        v14 = local_98;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        v15 = (void *)a1->f0x60_64;
        if (v15 == NULL) {
            return;
        }
        v16 = a1->f0x8_64;
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        VCALL(v15, 2)(v15, &local_98, local_b8, __noarg, v16, &local_98) /* likely */;
        *(uint64_u *)local_90 = 0;
        v1 = (void *)local_98;
        if (v1 == NULL) {
            return;
        }
    }
    sub_140324820(v1) /* likely */;
    return;
}
