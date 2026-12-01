/* sub_1416eafe0 @ 0x1416eafe0
 * 841 bytes, 42 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416eb026 sub_1416ea5b0
 *   0x1416eb063 sub_1417009c0
 *   0x1416eb07e ordinal_15 (import)
 *   0x1416eb09a sub_1416e9160
 *   0x1416eb0ce sub_1416eb450
 *   0x1416eb0d6 sub_1416ea4f0
 *   0x1416eb0ef sub_1416eb330
 *   0x1416eb103 sub_1416da070
 *   0x1416eb115 (indirect)
 *   0x1416eb123 sub_1416da070
 *   0x1416eb141 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1416eb154 sub_1416eaa20
 *   0x1416eb165 sub_1416e9b50
 *   0x1416eb192 __security_check_cookie
 *   0x1416eb1b1 sub_1416e9b50
 *   0x1416eb1c5 sub_141700990
 *   0x1416eb1cf sub_1416ef210
 *   0x1416eb1f7 sub_1416d9b90
 *   0x1416eb228 ordinal_4 (import)
 *   0x1416eb247 ordinal_111 (import)
 *   0x1416eb26f sub_1416fffd0
 *   0x1416eb289 sub_1416e9160
 *   0x1416eb29a sub_1416e9b50
 *   0x1416eb2cd _errno (import)
 *   0x1416eb2d9 _errno (import)
 *   0x1416eb2e2 _errno (import)
 *   0x1416eb2fb sub_1416fffd0
 *   0x1416eb310 sub_1416e8fe0
 *   0x1416eb31d sub_1416e9b50
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142061390 "sa_addr inet_ntop() failed with errno %d: %s"
 *   0x1420613c0 "  Trying %s:%ld...\n"
 *   0x1420613d8 "Immediate connect fail for %s: %s\n"
 * interface:
 *   signature: i32@rax sub_1416eafe0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416eafe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416eafe0_32 * */
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[837];
    uint8_t f0x405_8;
    uint8_t _pad_0x406[26];
    uint32_t f0x420_32;
    uint8_t _pad_0x424[4];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eafe0_0) == 1072, "");

struct s_1416ea5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416eafe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1832];
    uint64_t f0x728_64;
    uint64_t f0x730_64;
    uint8_t _pad_0x738[1902];
    uint8_t f0xea6_8;
    uint8_t _pad_0xea7[8];
    uint8_t f0xeaf_8;
    uint8_t _pad_0xeb0[640];
    uint32_t f0x1130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eafe0_32) == 4404, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416eafe0 sub_1416eafe0 (841 bytes)
// likely: the result (heuristic)
int32_t sub_1416eafe0(struct s_1416eafe0_0 *a1, struct s_1416ea5b0_1 *a2, int32_t a3)
{
    struct s_1416eafe0_32 *v1;
    uint8_t v2, v5;
    uint64_t v3, v6, v8, v10, v14;
    uint32_t v4, v9, v11;
    bool v7;
    struct s_1416ef210_0 *v12;
    int32_t v13;
    void *v15, *v16, *v17;
    uint64_t local_198;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_17c;
    uint16_t local_178;
    uint16_t local_176;
    uint8_t local_174[124];
    uint8_t local_f8;
    uint8_t local_c8[128];

    v1 = (struct s_1416eafe0_32 *)a1->f0x0_64;
    v2 = 0;
    v3 = (uint64_t)a1 + ((int64_t)a3 << 3) + 616;
    *(uint64_u *)v3 = 0xffffffffffffffff;
    v4 = (uint32_t)sub_1416ea5b0(a1, a2, &local_188, &local_198);
    if (v4 == 0) {
        if (local_178 == 2) {
            if (sub_1417009c0(2, local_174, &local_f8, 46) != 0) {
                sub_1416e9160(v1, "  Trying %s:%ld...\n", &local_f8, (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(local_176) /* likely */) /* likely */;
                if (local_188 != 2 || local_184 != 1) {
                    v5 = 0;
                } else {
                    v5 = 1;
                }
                v6 = local_198;
                v7 = v5 == 0;
                if (!v7 && v1->f0xea6_8 != 0) {
                    sub_1416eb450(a1, v6) /* likely */;
                }
                sub_1416ea4f0(v6) /* likely */;
                if (!v7 && v1->f0xeaf_8 != 0) {
                    sub_1416eb330(v1, v6) /* likely */;
                }
                if (v1->f0x728_64 != 0) {
                    sub_1416da070(v1, 1);
                    v8 = ((fn_t)v1->f0x728_64)(v1->f0x730_64, v6, 0) /* likely */;
                    sub_1416da070(v1, 0);
                    if ((uint32_t)v8 != 2) {
                        if ((uint32_t)v8 != 0) {
                            sub_1416e9b50(a1, v6);
                            return 42;
                        }
                    } else {
                        v2 = 1;
                    }
                }
                if (local_188 != 2) {
                    v9 = v4;
                } else {
                    v10 = AK__WriteBytesCount__Bytes();
                    v11 = (uint32_t)sub_1416eaa20(a1, v6, local_188, (uint32_t)v10);
                    if (v11 != 0) {
                        sub_1416e9b50(a1, v6);
                        v9 = v11 == 1 ? 7 : v11;
                        return v9;
                    }
                    v9 = v11;
                }
                sub_141700990(v6, 1);
                v12 = (struct s_1416ef210_0 *)sub_1416ef210(&local_198);
                v13 = a1->f0x420_32;
                *(uint128_u *)((void *)a1 + 1040) = *(uint128_u *)v12;
                if (v13 >= 2) {
                    sub_1416d9b90(v1, a1->f0x428_64, 3);
                }
                if (v2 != 0 || a1->f0xbc_32 == 4) {
                    *(uint64_u *)v3 = v6;
                    return 0;
                }
                if (a1->f0x405_8 == v2) {
                    if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4be10)(v6, &local_178, local_17c) /* likely */ != -1) {
                        if (v9 != 0) {
                            return v9;
                        }
                        *(uint64_u *)v3 = v6;
                        return v9;
                    }
                }
                v14 = ((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
                if ((uint32_t)v14 == 11 || (uint32_t)(v14 - 0x2733) < 2) {
                    *(uint64_u *)v3 = v6;
                    v9 = 0;
                    return v9;
                }
                sub_1416e9160(v1, "Immediate connect fail for %s: %s\n", &local_f8, sub_1416fffd0((uint32_t)v14, local_c8, 128)) /* likely */;
                v1->f0x1130_32 = v14;
                sub_1416e9b50(a1, v6);
                v9 = 7;
                return v9;
            }
        }
        local_f8 = 0;
        *(uint32_u *)_errno() /* likely */ = 0x273f;
        v15 = (void *)_errno() /* likely */;
        v16 = (void *)_errno() /* likely */;
        v17 = (void *)sub_1416fffd0(*(uint32_u *)v15, local_c8, 128);
        sub_1416e8fe0(v1, "sa_addr inet_ntop() failed with errno %d: %s", *(uint32_u *)v16, v17) /* likely */;
        sub_1416e9b50(a1, local_198);
        return 0;
    }
    return 0;
}
