/* __isa_available_init @ 0x141709850
 * name: __isa_available_init (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code
 * 661 bytes, 35 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a8890 g_1423a8890 read|write 8
 *   0x1423a8898 g_1423a8898 write 4
 *   0x1423a889c g_1423a889c read|write 4
 *   0x1423a88a0 g_1423a88a0 write 8
 *   0x1423a88a8 g_1423a88a8 write 8
 *   0x142536b00 g_142536b00 write 4
 *   0x142536b04 g_142536b04 read|write 4
 * interface:
 *   signature: i32@rax __isa_available_init()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709850 __isa_available_init (661 bytes)
// likely: the result (heuristic)
int32_t __isa_available_init(void)
{
    int32_t v1, v18;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v24, v25;
    uint64_t v23, v26, v27, v28;

    cpuid(0, 0, &v1, &v2, &v3, &v4);
    cpuid(1, 0, &v5, (void *)0, &v6, (void *)0);
    if (((v4 ^ 0x49656e69) | (v3 ^ 0x6c65746e) | (v2 ^ 0x756e6547)) != 0) {
        v7 = *(uint32_u *)&g_142536b04;
    } else {
        v8 = v5 & 0xfff3ff0;
        *(uint64_u *)&g_1423a88a0 = 0x8000;
        *(uint64_u *)&g_1423a88a8 = 0xffffffffffffffff;
        if (v8 == 0x106c0) {
            v9 = *(uint32_u *)&g_142536b04 | 1;
            *(uint32_u *)&g_142536b04 = v9;
            v7 = v9;
        } else if (v8 == 0x20660) {
            v10 = *(uint32_u *)&g_142536b04 | 1;
            *(uint32_u *)&g_142536b04 = v10;
            v7 = v10;
        } else if (v8 == 0x20670) {
            v11 = *(uint32_u *)&g_142536b04 | 1;
            *(uint32_u *)&g_142536b04 = v11;
            v7 = v11;
        } else {
            v12 = v8 + 0xfffcf9b0;
            if (v12 > 32) {
                v7 = *(uint32_u *)&g_142536b04;
            } else if (((uint64_t)0x100010001 >> ((uint64_t)v12 & 0x3f)) & 1) {
                v13 = *(uint32_u *)&g_142536b04 | 1;
                *(uint32_u *)&g_142536b04 = v13;
                v7 = v13;
            } else {
                v7 = *(uint32_u *)&g_142536b04;
            }
        }
    }
    if (v1 < 7) {
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 0;
    } else {
        cpuid(7, 0, &v18, &v19, (void *)0, &v20);
        if ((v19 >> 9) & 1) {
            *(uint32_u *)&g_142536b04 = v7 | 2;
        }
        if (v18 < 1) {
            v16 = 0;
        } else {
            cpuid(7, 1, (void *)0, (void *)0, (void *)0, &v21);
            v16 = v21;
        }
        if (v1 < 36) {
            v14 = v19;
            v15 = v20;
            v17 = 0;
        } else {
            cpuid(36, 0, (void *)0, &v22, (void *)0, (void *)0);
            v14 = v19;
            v15 = v20;
            v17 = v22;
        }
    }
    v23 = *(uint64_u *)&g_1423a8890;
    *(uint32_u *)&g_1423a8898 = 1;
    *(uint32_u *)&g_1423a889c = 2;
    *(uint64_u *)&g_1423a8890 = v23 & 0xfffffffffffffffe;
    if ((v6 >> 20) & 1) {
        *(uint32_u *)&g_1423a8898 = 2;
        *(uint64_u *)&g_1423a8890 = v23 & 0xffffffffffffffee;
        *(uint32_u *)&g_1423a889c = 6;
    }
    if (!((v6 >> 27) & 1)) {
        return 0;
    }
    xgetbv(0, &v24, (void *)0);
    if ((v6 >> 28) & 1) {
        if (((uint8_t)v24 & 6) == 6) {
            v25 = *(uint32_u *)&g_1423a889c;
            *(uint32_u *)&g_1423a8898 = 3;
            *(uint32_u *)&g_1423a889c = v25 | 8;
            if (((uint8_t)v14 & 0x20) == 0) {
                v26 = *(uint64_u *)&g_1423a8890;
            } else {
                *(uint32_u *)&g_1423a8898 = 5;
                *(uint32_u *)&g_1423a889c = v25 | 0x28;
                v26 = *(uint64_u *)&g_1423a8890 & 0xfffffffffffffffd;
                *(uint64_u *)&g_1423a8890 = v26;
                if ((v14 & 0xd0030000) == 0xd0030000) {
                    if (((uint8_t)v24 & 0xe0) != 224) {
                        v26 = *(uint64_u *)&g_1423a8890;
                    } else {
                        v27 = *(uint64_u *)&g_1423a8890;
                        *(uint32_u *)&g_1423a889c = *(uint32_u *)&g_1423a889c | 0x40;
                        v26 = v27 & 0xffffffffffffffdb;
                        *(uint32_u *)&g_1423a8898 = 6;
                        *(uint64_u *)&g_1423a8890 = v26;
                    }
                }
            }
            if ((v15 >> 23) & 1) {
                *(uint64_u *)&g_1423a8890 = v26 & 0xfffffffffeffffff;
            }
            if ((v16 >> 19) & 1 && ((uint8_t)v24 & 0xe0) == 224) {
                *(uint32_u *)&g_142536b00 = v17 & 0x400ff;
                v28 = ~((uint64_t)((uint32_t)((uint64_t)v17 >> 16) & 6) | 0x1000029) & *(uint64_u *)&g_1423a8890;
                *(uint64_u *)&g_1423a8890 = v28;
                if ((uint8_t)v17 >= 2) {
                    *(uint64_u *)&g_1423a8890 = v28 & 0xffffffffffffffbf;
                }
            }
        }
    }
    if ((v16 >> 21) & 1 && (v24 >> 19) & 1) {
        *(uint64_u *)&g_1423a8890 = *(uint64_u *)&g_1423a8890 & 0xffffffffffffff7f;
    }
    return 0;
}
