/* sub_1406401f0 @ 0x1406401f0
 * 522 bytes, 20 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb7c0
 * calls:
 *   0x140640231 sub_1403a2a10
 *   0x140640239 wcslen (import)
 *   0x14064024e lstrlenW (import)
 *   0x140640273 sub_14038f5c0
 *   0x140640283 memset (import)
 *   0x1406402ab WideCharToMultiByte (import)
 *   0x1406402c8 sub_1403a3350
 *   0x1406402e8 sub_14038f780
 *   0x1406402f5 sub_1403a28f0
 *   0x140640324 sub_140398300
 *   0x140640361 sub_1402d7bd0
 *   0x14064037e sub_140324c10
 *   0x1406403a0 memcpy (import)
 *   0x1406403b9 sub_140324820
 *   0x1406403da __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141c4a550 u"%02x"
 * interface:
 *   signature: i64@rax sub_1406401f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406401f0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1406401f0_0) == 16, "");

// 0x1406401f0 sub_1406401f0 (522 bytes)
// likely: the result (heuristic)
struct s_1406401f0_0 *sub_1406401f0(struct s_1406401f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v15, v16, v17;
    uint32_t v4, v7, v8, v9;
    void *v5;
    int64_t v6;
    int32_t v10, v12, v13, v14;
    bool v11;
    uint32_t local_168;
    uint64_t local_160;
    uint8_t local_158[8];
    uint64_t local_150;
    uint32_t local_148;
    uint8_t local_144[132];
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[80];
    uint8_t local_58[16];

    local_150 = (uint64_t)a1;
    local_168 = 0;
    sub_1403a2a10(local_b8);
    v1 = wcslen(a2) /* likely */;
    local_148 = 0;
    if (a2 == 0) {
        local_c0 = 0;
        v2 = 0;
    } else {
        v3 = lstrlenW(a2) /* likely */;
        v4 = (v3 << 1) + 2;
        if (v4 < 129) {
            v2 = (uint64_t)local_144;
        } else {
            v2 = sub_14038f5c0(v4) /* likely */;
        }
        memset(v2, 0, v4) /* likely */;
        WideCharToMultiByte(local_148, 0, a2, (uint32_t)v3, v2, v4, 0, 0) /* likely */;
        local_c0 = v2;
    }
    sub_1403a3350(local_b8, v2, (uint32_t)v1);
    v5 = (void *)local_c0;
    if (v5 != NULL) {
        *(uint8_t *)v5 = 0;
        if (local_c0 != (uint64_t)local_144) {
            sub_14038f780();
        }
    }
    sub_1403a28f0(local_58, local_b8);
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_168 = 2;
    v6 = 0;
    v7 = 2;
    do {
        sub_140398300(&local_160, u"%02x", *(uint8_t *)(local_a8 + v6 + 80)) /* likely */;
        v8 = v7 | 4;
        local_168 = v8;
        v9 = *(uint32_u *)local_158;
        if (v9 != 0) {
            v10 = a1->f0x8_32;
            v11 = v10 == 0;
            v12 = v10 + (v11 ? v9 : v9 - 1);
            a1->f0x8_32 = v12;
            v13 = a1->f0xc_32;
            if (v12 <= v13) {
                v14 = v9;
            } else {
                v15 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 2);
                a1->f0xc_32 = v15;
                v16 = a1->f0x0_64;
                if (v16 != 0 || (int32_t)v15 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 1), 8) /* likely */;
                }
                v14 = *(uint32_u *)local_158;
            }
            memcpy(a1->f0x0_64 + ((int64_t)(v11 ? v10 : v10 - 1) << 1), local_160, (int64_t)v14 << 1) /* likely */;
        }
        *(uint64_u *)local_158 = 0;
        v17 = local_160;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_160 = 0;
        }
        v6 = v6 + 1;
        v7 = v8;
    } while (v6 < 16);
    return a1;
}
