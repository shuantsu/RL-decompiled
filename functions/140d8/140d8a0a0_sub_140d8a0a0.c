/* sub_140d8a0a0 @ 0x140d8a0a0
 * 779 bytes, 36 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8a100 (indirect)
 *   0x140d8a111 sub_140324820
 *   0x140d8a11a EOS_EResult_ToString (import)
 *   0x140d8a127 sub_14038eaa0
 *   0x140d8a142 sub_1403963c0
 *   0x140d8a16f sub_14038f780
 *   0x140d8a19a EOS_Crypto_GetPublicKeyAsPEM (import)
 *   0x140d8a1d4 __chkstk
 *   0x140d8a1f2 EOS_Crypto_GetPublicKeyAsPEM (import)
 *   0x140d8a203 sub_140312940
 *   0x140d8a213 sub_140312940
 *   0x140d8a22d sub_140324820
 *   0x140d8a259 sub_140324820
 *   0x140d8a297 sub_140324c10
 *   0x140d8a2b4 memcpy (import)
 *   0x140d8a2d0 sub_140d8aec0
 *   0x140d8a2e3 sub_140324820
 *   0x140d8a317 sub_140324c10
 *   0x140d8a334 memcpy (import)
 *   0x140d8a351 (indirect)
 *   0x140d8a362 sub_140324820
 *   0x140d8a375 sub_140324820
 *   0x140d8a385 __security_check_cookie
 *   0x140d8a3a4 void std::_Xbad_function_call(void) (import)
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2ed10 u"GenerateCryptoKey failed with error: %s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140d8a0a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8a0a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a0a0_1) == 24, "");

struct s_140d8a0a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a0a0_0) == 80, "");

struct s_140d8a0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a0a0_32) == 264, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d8a0a0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d8a0a0_33) == 16, "");

// 0x140d8a0a0 sub_140d8a0a0 (779 bytes)
// likely: that there is no result (heuristic)
void sub_140d8a0a0(struct s_140d8a0a0_0 *a1, struct s_140d8a0a0_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7, v11, v12, v15, v17, v18, v20;
    struct s_140d8a0a0_33 *v5;
    void *v8, *v16, *v19, *v22;
    int32_t v9, v10, v13, v14;
    struct s_140d8a0a0_32 *v21;
    uint8_t local_1b8[32];
    uint64_t local_198;
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_138[256];
    uint64_t local_38;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = rdi;
    local_18 = r14;
    shadow_2 = rbx;
    shadow_3 = rsi;
    if (a2->f0x0_32 == 0) {
        local_150 = 1;
        local_148 = a2->f0x10_64;
        EOS_Crypto_GetPublicKeyAsPEM(*(uint64_u *)a1->f0x0_64, &local_150, 0, &local_178) /* likely */;
        v1 = local_178;
        if (v1 != -1) {
            v2 = (uint64_t)(v1 + 8) & 0xfffffff8;
            v3 = v2 + 15;
            if (v3 <= v2) {
                v3 = 0xffffffffffffff0;
            }
            __chkstk();
            v4 = (uint64_t)local_1b8 - (v3 & 0xfffffffffffffff0) + 32;
        } else {
            v4 = 0;
        }
        EOS_Crypto_GetPublicKeyAsPEM(*(uint64_u *)a1->f0x0_64, &local_150, v4, &local_178) /* likely */;
        sub_140312940(&local_168, &g_141d8c2b8);
        local_158 = 0;
        v5 = (struct s_140d8a0a0_33 *)sub_140312940(&local_198, v4);
        if ((void *)&local_168 != v5) {
            v6 = local_168;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
            local_168 = v5->f0x0_64;
            v5->f0x0_64 = 0;
            *(uint32_u *)local_160 = v5->f0x8_32;
            *(uint32_u *)&local_160[4] = v5->f0xc_32;
            v5->f0x8_64 = 0;
        }
        *(uint64_u *)local_190 = 0;
        v7 = local_198;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        local_158 = a2->f0x10_64;
        v8 = (void *)a1->f0x0_64;
        local_198 = a1->f0x8_64;
        local_170 = (uint64_t)local_190;
        *(uint64_u *)local_190 = 0;
        v9 = *(uint32_u *)local_160;
        *(uint32_u *)local_188 = v9;
        *(uint32_u *)&local_188[4] = v9;
        if (v9 < 1) {
            v10 = v9;
            v11 = 0;
        } else {
            v11 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
            *(uint64_u *)local_190 = v11;
            v10 = *(uint32_u *)local_188;
        }
        if (v10 != 0) {
            memcpy(v11, local_168, (int64_t)v10 << 1) /* likely */;
        }
        local_180 = local_158;
        sub_140d8aec0(v8 + 8, &local_170, &local_198, 0);
        *(uint64_u *)local_188 = 0;
        v12 = *(uint64_u *)local_190;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        if (a1->f0x48_64 != 0) {
            local_170 = (uint64_t)&local_198;
            local_198 = 0;
            v13 = *(uint32_u *)local_160;
            *(uint32_u *)local_190 = v13;
            *(uint32_u *)&local_190[4] = v13;
            if (v13 < 1) {
                v14 = v13;
                v15 = 0;
            } else {
                v15 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                local_198 = v15;
                v14 = *(uint32_u *)local_190;
            }
            if (v14 != 0) {
                memcpy(v15, local_168, (int64_t)v14 << 1) /* likely */;
            }
            local_170 = (uint64_t)&local_198;
            v16 = (void *)a1->f0x48_64;
            if (v16 == NULL) {
                std__Xbad_function_call(v16) /* likely */;
                __trap("bp");
            }
            VCALL(v16, 2)(v16, &local_198) /* likely */;
            *(uint64_u *)local_190 = 0;
            v17 = local_198;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
        }
        *(uint64_u *)local_160 = 0;
        v18 = local_168;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
    } else {
        v19 = (void *)a1->f0x48_64;
        if (v19 != NULL) {
            local_198 = 0;
            *(uint64_u *)local_190 = 0;
            local_170 = (uint64_t)&local_198;
            VCALL(v19, 2)(v19, &local_198) /* likely */;
            *(uint64_u *)local_190 = 0;
            v20 = local_198;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
        }
        v21 = (struct s_140d8a0a0_32 *)sub_14038eaa0(local_138, EOS_EResult_ToString(a2->f0x0_32) /* likely */);
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"GenerateCryptoKey failed with error: %s", v21->f0x100_64) /* likely */;
        v22 = (void *)local_38;
        if (v22 != NULL) {
            *(uint16_u *)v22 = 0;
            if (local_38 != (uint64_t)local_138) {
                sub_14038f780();
            }
        }
    }
    return;
}
