/* sub_140f0a220 @ 0x140f0a220
 * 693 bytes, 37 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8d30
 * calls:
 *   0x140f0a26c sub_14038eaa0
 *   0x140f0a287 wcslen (import)
 *   0x140f0a2ae sub_140324c10
 *   0x140f0a2ca memcpy (import)
 *   0x140f0a2f2 sub_14038f780
 *   0x140f0a316 sub_1403974b0
 *   0x140f0a33f sub_140efc6f0
 *   0x140f0a354 sub_140324820
 *   0x140f0a381 sub_140324820
 *   0x140f0a3b6 sub_140324c10
 *   0x140f0a3d9 memcpy (import)
 *   0x140f0a3f4 sub_140394960
 *   0x140f0a409 sub_140324820
 *   0x140f0a438 sub_140324820
 *   0x140f0a451 sub_140324820
 *   0x140f0a483 sub_140324820
 *   0x140f0a4a5 sub_140324820
 *   0x140f0a4b5 __security_check_cookie
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141eef330 "50 $ ¢ £ ¤ ¥ ֏ ؋ ج.م د.ب د.ت د.ج د.م. د.ك د.إ ر.س ر.ق ر.ع. ƒ..."
 * globals:
 *   0x141e7c458 g_141e7c458 arg
 *   0x141e7c45c g_141e7c45c arg
 * interface:
 *   signature: i64@rax sub_140f0a220(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efc6f0_3; /* likely: accessed elsewhere (types.h) */

struct s_140f0a220_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a220_1) == 16, "");

struct s_140f0a220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a220_32) == 264, "");

struct s_140f0a220_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a220_33) == 16, "");

struct s_140f0a220_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f0a220_34) == 16, "");

struct s_140f0a220_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f0a220_35) == 16, "");

// 0x140f0a220 sub_140f0a220 (693 bytes)
// likely: the result (heuristic)
struct s_140f0a220_1 *sub_140f0a220(uint64_t a1, struct s_140f0a220_1 *a2, struct s_140efc6f0_3 *a3)
{
    void *v1, *v5;
    int32_t v2, v4, v12, v17;
    uint64_t v3, v7, v9, v10, v11, v14, v15, v16, v18, v19, v20, v21, v22;
    struct s_140f0a220_33 *v6;
    struct s_140f0a220_34 *v8;
    struct s_140f0a220_35 *v13;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[8];
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[256];
    uint64_t local_58;

    local_160 = (uint64_t)a2;
    local_178 = 0;
    v1 = *(ptr_u *)(sub_14038eaa0(local_158, "50 $ \302\242 \302\243 \302\244 \302\245 \326\217 \330\213 \330\254.\331\205 \330\257.\330\250 \330\257.\330\252 \330\257.\330\254 \330\257.\331\205. \330\257.\331\203 \330\257.\330\245 \330\261.\330\263 \330\261.\331\202 \330\261.\330\271. \306\222 \342\202\243 \342\202\244 \342\202\245 \342\202\246 \342\202\247 \342\202\250 \342\202\251 \342\202\252 \342\202\253 \342\202\254 \342\202\261 \342\202\271 \342\202\262 \342\202\264 \342\202\265 \342\202\270 \342\202\272 \342\202\274 \342\202\275 \342\202\276 \342\202\277 \340\270\277 \341\237\233 \340\247\262 \340\247\263 \340\247\264 \340\247\273 \340\253\261 \340\257\271 \352\240\270 A$ C$CHF Ft HK$ K\304\215 kn kr lei NT$ NZ$ PEN R R$ RM Rp S$ UAH UYU z\305\202 \320\273\320\262 \345\206\206") + 256);
    if (v1 == NULL || *(uint16_u *)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        a2->f0x0_64 = v3;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        memcpy(v3, v1, (int64_t)v4 << 1) /* likely */;
    }
    local_178 = 1;
    v5 = (void *)local_58;
    if (v5 != NULL) {
        *(uint16_u *)v5 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    local_188 = 0;
    *(uint64_u *)local_180 = 0;
    sub_1403974b0(a2, &local_188, &g_141e7c458, 1);
    v6 = (struct s_140f0a220_33 *)local_188;
    v7 = ((int64_t)*(int32_u *)local_180 << 4) + (uint64_t)v6;
    for (; (uint64_t)v6 != v7; v6 = (uint64_t)v6 + 16) {
        v8 = (struct s_140f0a220_34 *)sub_140efc6f0(a1, &local_198, v6, a3);
        if ((void *)v6 != v8) {
            v9 = v6->f0x0_64;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
            }
            v6->f0x0_64 = v8->f0x0_64;
            v8->f0x0_64 = 0;
            v6->f0x8_32 = v8->f0x8_32;
            v6->f0xc_32 = v8->f0xc_32;
            v8->f0x8_64 = 0;
        }
        *(uint64_u *)local_190 = 0;
        v10 = local_198;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_198 = 0;
        }
    }
    local_198 = 0;
    *(uint32_u *)local_190 = 2;
    *(uint32_u *)&local_190[4] = 2;
    v11 = sub_140324c10(0, 4, 8) /* likely */;
    local_198 = v11;
    v12 = *(uint32_u *)local_190;
    if (v12 != 0) {
        memcpy(v11, &g_141e7c45c, (int64_t)v12 << 1) /* likely */;
    }
    v13 = (struct s_140f0a220_35 *)sub_140394960(&local_170, &local_188, &local_198, 1);
    if ((void *)a2 != v13) {
        v14 = a2->f0x0_64;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        a2->f0x0_64 = v13->f0x0_64;
        v13->f0x0_64 = 0;
        a2->f0x8_32 = v13->f0x8_32;
        a2->f0xc_32 = v13->f0xc_32;
        v13->f0x8_64 = 0;
    }
    local_168 = 0;
    v15 = local_170;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_170 = 0;
    }
    *(uint64_u *)local_190 = 0;
    v16 = local_198;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    v17 = *(uint32_u *)local_180;
    if (v17 >= 1) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = local_188 + v18;
            *(uint64_u *)(v20 + 8) = 0;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v18 = v18 + 16;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    *(uint64_u *)local_180 = 0;
    v22 = local_188;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return a2;
}
