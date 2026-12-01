/* sub_140d70a10 @ 0x140d70a10
 * 555 bytes, 26 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d70a46 sub_140d6fb30
 *   0x140d70abd __security_check_cookie
 *   0x140d70b07 EOS_Auth_CopyUserAuthToken (import)
 *   0x140d70b22 lstrlenA (import)
 *   0x140d70b57 sub_14038f5c0
 *   0x140d70b72 MultiByteToWideChar (import)
 *   0x140d70ba7 wcslen (import)
 *   0x140d70bd4 sub_140324c10
 *   0x140d70bf4 memcpy (import)
 *   0x140d70c1c sub_14038f780
 *   0x140d70c26 EOS_Auth_Token_Release (import)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * interface:
 *   signature: i64@rax sub_140d70a10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d70a10_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d70a10_1) == 16, "");

struct s_140d70a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d70a10_0) == 104, "");

struct s_140d70a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d70a10_32) == 40, "");

// 0x140d70a10 sub_140d70a10 (555 bytes)
// likely: the result (heuristic)
struct s_140d70a10_1 *sub_140d70a10(struct s_140d70a10_0 *a1, struct s_140d70a10_1 *a2, void *a3)
{
    uint8_t v1;
    int32_t v2, v6;
    uint64_t v3, v8, v9, v10, v11, v14, v15, v16;
    uint32_t v4, v12, v13, v17;
    void *v5, *v7;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[256];
    uint64_t local_48;

    local_168 = (uint64_t)a2;
    v1 = (uint8_t)sub_140d6fb30(__noarg, a3);
    v2 = *(uint64_u *)&g_14250f3c8;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14250f3c0;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v3) + ((((int64_t)v2 - 1) & (uint64_t)v1) << 2));
        v5 = *(ptr_u *)&g_14250f380;
        v6 = v4;
        while (v6 != -1) {
            v7 = v5 + (int64_t)v6 * 24;
            if (*(uint32_u *)v7 != v1) goto continue_140d70aa0;
            v8 = v7 == NULL ? 0 : (uint64_t)v7 + 8;
            if (v8 == 0) break;
            local_168 = 0;
            local_160 = 1;
            if ((uint32_t)EOS_Auth_CopyUserAuthToken(a1->f0x60_64, &local_160, *(uint64_u *)v8, &local_168) /* likely */ != 0) break;
            v9 = *(uint64_u *)(local_168 + 32);
            if (v9 == 0) {
                local_48 = 0;
                v10 = 0;
                v11 = 0;
            } else {
                v12 = (uint32_t)lstrlenA(v9) /* likely */;
                v13 = v12 + 1;
                if (v13 < 129) {
                    v10 = (uint64_t)local_148;
                } else {
                    v10 = sub_14038f5c0(mulhi_u64((uint64_t)v13 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v13 << 2) /* likely */;
                }
                MultiByteToWideChar(0, 0, v9, v12, v10, v13) /* likely */;
                *(uint16_u *)(v10 + ((uint64_t)v12 << 1)) = 0;
                local_48 = v10;
                v11 = v10;
            }
            if (v10 == 0 || *(uint16_u *)v10 == 0) {
                v14 = 0;
            } else {
                v14 = (uint32_t)(wcslen(v10) /* likely */ + 1);
            }
            local_158 = 0;
            local_150 = v14;
            local_14c = v14;
            if ((int32_t)v14 < 1) {
                v15 = 0;
                v16 = 0;
            } else {
                v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                v11 = local_48;
                v16 = v15;
            }
            if ((uint32_t)v14 != 0) {
                memcpy(v15, v10, (int64_t)(int32_t)v14 << 1) /* likely */;
                v11 = local_48;
            }
            if (v11 != 0) {
                *(uint16_u *)v11 = 0;
                if (local_48 != (uint64_t)local_148) {
                    sub_14038f780();
                }
            }
            EOS_Auth_Token_Release(local_168) /* likely */;
            a2->f0x0_64 = v16;
            a2->f0x8_32 = v14;
            a2->f0xc_32 = v14;
            return a2;
        continue_140d70aa0:
            v17 = *(uint32_u *)(v7 + 16);
            v6 = v17;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
