/* sub_140d8a730 @ 0x140d8a730
 * 677 bytes, 19 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8a7a1 EOS_ProductUserId_ToString (import)
 *   0x140d8a7af sub_140312940
 *   0x140d8a7f0 sub_140d8b0a0
 *   0x140d8a803 sub_140324820
 *   0x140d8a816 sub_140324820
 *   0x140d8a84c (indirect)
 *   0x140d8a86d sub_1402e5da0
 *   0x140d8a891 sub_140324c10
 *   0x140d8a908 sub_140396550
 *   0x140d8a943 sub_140324c10
 *   0x140d8a960 memcpy (import)
 *   0x140d8a985 (indirect)
 *   0x140d8a996 sub_140324820
 *   0x140d8a9a4 sub_140324820
 *   0x140d8a9b1 __security_check_cookie
 *   0x140d8a9ce void std::_Xbad_function_call(void) (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x141b78d38 u"%s"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140d8a730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8a730_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402e5da0_0 * */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a730_0) == 80, "");

struct s_140d8a730_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a730_1) == 48, "");

struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d8a730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint16_t f0x64_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a730_32) == 102, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d8a730 sub_140d8a730 (677 bytes)
// likely: that there is no result (heuristic)
void sub_140d8a730(struct s_140d8a730_0 *a1, struct s_140d8a730_1 *a2)
{
    struct s_140d8a730_32 *v1;
    uint64_t v2, v3, v6, v7, v9, v10;
    int32_t v4;
    void *v5, *v11;
    struct s_1402e5da0_0 *v8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];

    if (a2->f0x0_32 != 0) {
        sub_1402e5da0(a1->f0x0_64, (void *)a2 + 40);
        *(uint64_u *)local_78 = 0;
        *(uint32_u *)&local_78[8] = 51;
        *(uint32_u *)&local_78[12] = 51;
        v1 = (struct s_140d8a730_32 *)sub_140324c10(0, 102, 8) /* likely */;
        *(ptr_u *)local_78 = v1;
        *(uint64_u *)v1 = 0x6c006900610046;
        *(uint64_u *)((void *)v1 + 8) = 0x74002000640065;
        *(uint64_u *)((void *)v1 + 16) = 0x7200630020006f;
        *(uint64_u *)((void *)v1 + 24) = 0x65007400610065;
        *(uint64_u *)((void *)v1 + 32) = 0x43005400520020;
        *(uint64_u *)((void *)v1 + 40) = 0x63006500720020;
        *(uint64_u *)((void *)v1 + 48) = 0x2c00640072006f;
        *(uint64_u *)((void *)v1 + 56) = 0x73006500720020;
        *(uint64_u *)((void *)v1 + 64) = 0x690072006f0074;
        *(uint64_u *)((void *)v1 + 72) = 0x6600200067006e;
        *(uint64_u *)((void *)v1 + 80) = 0x20006500650072;
        *(uint64_u *)((void *)v1 + 88) = 0x66006600750062;
        v1->f0x60_32 = 0x720065;
        v1->f0x64_16 = 0;
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"%s", v1) /* likely */;
        if (a1->f0x40_64 != 0) {
            v2 = a1->f0x48_64;
            local_80 = (uint64_t)&local_98;
            local_98 = 0;
            *(uint32_u *)local_90 = 51;
            *(uint32_u *)&local_90[4] = 51;
            v3 = sub_140324c10(0, 102, 8) /* likely */;
            local_98 = v3;
            v4 = *(uint32_u *)local_90;
            if (v4 != 0) {
                memcpy(v3, v1, (int64_t)v4 << 1) /* likely */;
            }
            local_80 = (uint64_t)&local_98;
            *(uint64_u *)local_88 = v2;
            v5 = (void *)a1->f0x40_64;
            if (v5 == NULL) {
                std__Xbad_function_call(v5) /* likely */;
                __trap("bp");
            }
            VCALL(v5, 2)(v5, &local_98, local_88) /* likely */;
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
        v7 = a2->f0x10_64;
        *(uint64_u *)local_78 = v7;
        *(uint64_u *)local_68 = a2->f0x20_64;
        *(uint64_u *)&local_78[8] = a2->f0x28_64;
        v8 = (struct s_1402e5da0_0 *)a1->f0x0_64;
        *(uint128_u *)local_58 = 0;
        local_48 = 0;
        *(uint8_t *)local_38 = 0;
        *(uint32_u *)local_88 = 33;
        EOS_ProductUserId_ToString(v7, local_58, local_88) /* likely */;
        sub_140312940(&local_98, local_58);
        *(uint64_u *)local_58 = local_98;
        local_98 = 0;
        *(uint32_u *)&local_58[8] = *(uint32_u *)local_90;
        *(uint32_u *)&local_58[12] = *(uint32_u *)&local_90[4];
        *(uint64_u *)local_90 = 0;
        local_48 = *(uint128_u *)local_78;
        *(uint128_u *)local_38 = *(uint128_u *)local_68;
        sub_140d8b0a0((void *)v8 + 96, local_88, local_58, 0);
        *(uint64_u *)&local_58[8] = 0;
        v9 = *(uint64_u *)local_58;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        *(uint64_u *)local_90 = 0;
        v10 = local_98;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v11 = (void *)a1->f0x40_64;
        if (v11 == NULL) {
            return;
        }
        *(uint64_u *)local_88 = a1->f0x48_64;
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        local_80 = (uint64_t)&local_98;
        VCALL(v11, 2)(v11, &local_98, local_88) /* likely */;
        *(uint64_u *)local_90 = 0;
        v1 = (struct s_140d8a730_32 *)local_98;
        if (v1 == NULL) {
            return;
        }
    }
    sub_140324820(v1) /* likely */;
    return;
}
