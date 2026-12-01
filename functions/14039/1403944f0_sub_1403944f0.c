/* sub_1403944f0 @ 0x1403944f0
 * 610 bytes, 26 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140394563 strlen (import)
 *   0x140394576 strcmp (import)
 *   0x14039459f sub_140324960
 *   0x1403945cf lstrlenA (import)
 *   0x140394608 sub_140324960
 *   0x140394623 MultiByteToWideChar (import)
 *   0x14039464a wcslen (import)
 *   0x140394676 sub_140324c10
 *   0x14039468e memcpy (import)
 *   0x1403946c0 sub_1402d5650
 *   0x1403946d5 sub_140324820
 *   0x140394703 sub_140324820
 *   0x14039472c __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b695b0 "+++"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423efa90 g_1423efa90 addr
 *   0x1423efae0 g_1423efae0 addr
 * interface:
 *   signature: i64@rax sub_1403944f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403944f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403944f0_32) == 20, "");

// 0x1403944f0 sub_1403944f0 (610 bytes)
// likely: the result (heuristic)
uint64_t sub_1403944f0(void *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v5, *v15;
    int32_t v2, v6;
    uint32_t v3, v4, v9, v10;
    struct s_1403944f0_32 *v7, *v8;
    uint64_t v11, v12, v13, v14;
    uint8_t local_1b8[48];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (void *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1b8);
    local_184 = a3;
    local_180 = a2;
    local_188 = 1;
    if (a2 < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = a3;
    v4 = 1;
    do {
        v5 = a1 + v2;
        if (*(uint8_t *)v5 == 0) continue;
        v6 = v2 + ((uint32_t)strlen(v5) /* likely */ + 1);
        v1 = (void *)strcmp(v5, "+++") /* likely */;
        if ((uint32_t)(uint64_t)v1 != 0) {
            v7 = a1 + v6;
            if (v3 == 0) {
                v8 = v7;
            } else {
                v8 = (struct s_1403944f0_32 *)sub_140324960(20, 8) /* likely */;
                *(uint128_u *)v8 = *(uint128_u *)v7;
                v8->f0x10_32 = v7->f0x10_32;
            }
            v9 = (uint32_t)lstrlenA(v5) /* likely */;
            v10 = v9 + 1;
            if (v10 < 129) {
                v11 = (uint64_t)local_148;
            } else {
                v11 = sub_140324960((uint32_t)(mulhi_u64((uint64_t)v10 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v10 << 2), 8) /* likely */;
            }
            MultiByteToWideChar(0, 0, v5, v9, v11, v10) /* likely */;
            *(uint16_u *)(v11 + ((uint64_t)v9 << 1)) = 0;
            local_48 = v11;
            if (v11 == 0 || *(uint16_u *)v11 == 0) {
                v12 = 0;
            } else {
                v12 = (uint32_t)(wcslen(v11) /* likely */ + 1);
            }
            local_178 = 0;
            *(uint32_u *)local_170 = v12;
            *(uint32_u *)&local_170[4] = v12;
            if ((int32_t)v12 < 1) {
                v13 = 0;
            } else {
                v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
            }
            if ((uint32_t)v12 != 0) {
                memcpy(v13, v11, (int64_t)(int32_t)v12 << 1) /* likely */;
            }
            local_168 = v13;
            local_178 = 0;
            *(uint32_u *)local_160 = v12;
            *(uint32_u *)&local_160[4] = v12;
            *(uint64_u *)local_170 = 0;
            local_158 = (uint64_t)v8;
            sub_1402d5650(v4 != 0 ? (uint64_t)&g_1423efa90 : (uint64_t)&g_1423efae0, local_150, &local_168, 0);
            *(uint64_u *)local_160 = 0;
            v14 = local_168;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            *(uint64_u *)local_170 = 0;
            v1 = (void *)local_48;
            if (v1 != NULL) {
                *(uint16_u *)v1 = 0;
                v15 = (void *)local_48;
                if ((void *)v15 == local_148) {
                    v1 = (void *)local_148;
                } else {
                    v1 = (void *)sub_140324820(v15) /* likely */;
                }
            }
            v2 = v6 + 20;
            v3 = local_184;
            v4 = local_188;
        } else {
            local_188 = 0;
            v2 = v6;
            v4 = 0;
        }
    } while (v2 < (int32_t)local_180);
    return (uint64_t)v1;
}
