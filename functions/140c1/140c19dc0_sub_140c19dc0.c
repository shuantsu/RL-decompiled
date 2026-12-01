/* sub_140c19dc0 @ 0x140c19dc0
 * 690 bytes, 35 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c19e3a strstr (import)
 *   0x140c19e69 strlen (import)
 *   0x140c19e96 sub_140324c10
 *   0x140c19eb3 lstrlenA (import)
 *   0x140c19eea sub_14038f5c0
 *   0x140c19f06 MultiByteToWideChar (import)
 *   0x140c19f35 memcpy (import)
 *   0x140c19f5d sub_14038f780
 *   0x140c19f7e sub_1402d7bd0
 *   0x140c19f9e sub_140324c10
 *   0x140c19fcf sub_140324c10
 *   0x140c19feb memcpy (import)
 *   0x140c1a002 sub_140324820
 *   0x140c1a038 sub_140324c10
 *   0x140c1a04c __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d79d60 "\r\n"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140c19dc0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c19dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c19dc0_0) == 48, "");

// 0x140c19dc0 sub_140c19dc0 (690 bytes)
// likely: the result (heuristic)
uint64_t sub_140c19dc0(struct s_140c19dc0_0 *a1)
{
    void *v1, *v2, *v13, *v20;
    uint64_t v3, v4, v5, v7, v9, v10, v18, v19, v21, v23;
    bool v6, v8;
    uint32_t v11, v12;
    int32_t v14, v15, v16, v17, v22;
    uint8_t local_198[48];
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[8];
    uint64_t local_150;
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (void *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_198);
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = (int32_t)a1->f0x18_32 + (uint64_t)v2;
        v4 = *(uint8_t *)v3 != 0 ? v3 : v3 - 1;
        local_168 = v4;
        while ((uint64_t)v2 < v4) {
            v1 = (void *)strstr(v2, "\r\n") /* likely */;
            v5 = v1 == NULL ? v4 : (uint64_t)v1;
            if ((int64_t)(v5 - (uint64_t)v2) < 1) goto continue_b30;
            *(uint8_t *)v5 = 0;
            v6 = v2 == NULL;
            if (v6 || *(uint8_t *)v2 == 0) {
                v7 = 0;
            } else {
                v7 = strlen(v2) /* likely */ + 1;
            }
            local_160 = 0;
            *(uint32_u *)local_158 = v7;
            *(uint32_u *)&local_158[4] = v7;
            v8 = (int32_t)v7 < 1;
            if (v8) {
                v9 = 0;
            } else {
                v9 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
                local_160 = v9;
            }
            if ((uint32_t)v7 != 0) {
                if (v6) {
                    local_48 = 0;
                    v10 = 0;
                } else {
                    v11 = (uint32_t)lstrlenA(v2) /* likely */;
                    v12 = v11 + 1;
                    if (v12 < 129) {
                        v10 = (uint64_t)local_148;
                    } else {
                        v10 = sub_14038f5c0(mulhi_u64((uint64_t)v12 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v12 << 2) /* likely */;
                    }
                    MultiByteToWideChar(0, 0, v2, v11, v10, v12) /* likely */;
                    *(uint16_u *)(v10 + ((uint64_t)v11 << 1)) = 0;
                    local_48 = v10;
                }
                memcpy(v9, v10, (int64_t)(int32_t)v7 << 1) /* likely */;
                v13 = (void *)local_48;
                if (v13 != NULL) {
                    *(uint16_u *)v13 = 0;
                    if (local_48 != (uint64_t)local_148) {
                        sub_14038f780();
                    }
                }
                v4 = local_168;
            }
            v14 = a1->f0x28_32;
            v15 = v14 + 1;
            a1->f0x28_32 = v15;
            v16 = a1->f0x2c_32;
            if (v15 > v16) {
                v17 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 16);
                a1->f0x2c_32 = v17;
                v18 = a1->f0x20_64;
                if (v18 != 0 || v17 >= 1) {
                    a1->f0x20_64 = sub_140324c10(v18, (uint32_t)(v17 << 4), 8) /* likely */;
                }
            }
            v19 = ((int64_t)v14 << 4) + a1->f0x20_64;
            local_150 = v19;
            *(uint64_u *)v19 = 0;
            v20 = (void *)(v19 + 8);
            *(uint32_u *)v20 = v7;
            *(uint32_u *)(v19 + 12) = v7;
            if (v8) {
                v21 = 0;
            } else {
                v21 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
                *(uint64_u *)v19 = v21;
            }
            v22 = *(uint32_u *)v20;
            if (v22 == 0) {
                v1 = (void *)(uint64_t)v22;
            } else {
                v1 = (void *)memcpy(v21, v9, (int64_t)v22 << 1) /* likely */;
            }
            *(uint64_u *)local_158 = 0;
            if (v9 != 0) {
                v1 = (void *)sub_140324820(v9) /* likely */;
                local_160 = 0;
            }
        continue_b30:
            v2 = (void *)(v5 + 2);
        }
    }
    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != 0) {
        a1->f0x1c_32 = 0;
        v23 = a1->f0x10_64;
        if (v23 != 0) {
            v1 = (void *)sub_140324c10(v23, 0, 8) /* likely */;
            a1->f0x10_64 = (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
