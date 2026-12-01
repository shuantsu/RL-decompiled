/* sub_140d8d190 @ 0x140d8d190
 * 863 bytes, 36 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f4740, unwind sub_1419f4760
 * calls:
 *   0x140d8d1d1 sub_140d8bd10
 *   0x140d8d1ee sub_1403963c0
 *   0x140d8d20a (indirect)
 *   0x140d8d236 sub_14038f5c0
 *   0x140d8d299 (indirect)
 *   0x140d8d2c8 sub_140324c10
 *   0x140d8d2e5 memcpy (import)
 *   0x140d8d2f7 sub_14038f5c0
 *   0x140d8d32f sub_140d898a0
 *   0x140d8d366 sub_140324c10
 *   0x140d8d383 memcpy (import)
 *   0x140d8d39b sub_140d87340
 *   0x140d8d3b6 (indirect)
 *   0x140d8d3cb sub_140324820
 *   0x140d8d3ea (indirect)
 *   0x140d8d3f2 sub_140d8b480
 *   0x140d8d43b sub_1403e1d80
 *   0x140d8d450 sub_140324820
 *   0x140d8d487 sub_140324820
 *   0x140d8d4af EOS_Crypto_SignData (import)
 *   0x140d8d4c8 (indirect)
 *   0x140d8d4d6 __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2eb20 u"SignTextMessage failed because user doesn't have data"
 *   0x141e2eb90 u"SignTextMessage failed because user doesn't have a valid key"
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2f210 g_141e2f210 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140d8d190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8d190_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8d190_3) == 64, "");

struct s_140d8d190_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8d190_2) == 12, "");

struct s_140d8d190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8d190_0) == 108, "");

struct s_140d8d190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8d190_32) == 24, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2f210; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x58_64, f0x60_32, f0x64_32, f0x68_32 */

struct s_140d8d190_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8d190_33) == 60, "");

struct s_140d8d190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8d190_34) == 24, "");

struct s_140d8d190_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d8d190_35) == 16, "");

// 0x140d8d190 sub_140d8d190 (863 bytes)
// likely: that there is no result (heuristic)
void sub_140d8d190(struct s_140d8d190_0 *a1, uint64_t a2, struct s_140d8d190_2 *a3, struct s_140d8d190_3 *a4)
{
    struct s_140d8d190_32 *v1;
    uint32_t v2;
    struct class_141e2a168 *v3;
    void *v4, *v13, *v15, *v20, *v22;
    int32_t v5, v6, v9, v12;
    uint64_t v7, v10, v11, v14, v18, v19, v21;
    struct class_141e2f210 *v8;
    struct s_140d8d190_33 *v16;
    struct s_140d8d190_35 *v17;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[56];
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint8_t local_98[56];
    uint64_t local_60;

    local_148 = (uint64_t)a3;
    local_110 = (uint64_t)a4;
    v1 = (struct s_140d8d190_32 *)sub_140d8bd10((void *)a1 + 8, a2);
    local_150 = (uint64_t)v1;
    if (v1 != NULL) {
        if (v1->f0x10_64 != 0) {
            v2 = a1->f0x68_32 + 1;
            a1->f0x68_32 = v2;
            v3 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
            if (v3 != NULL) {
                v3->f0x8_64 = 0;
                v3->f0x10_64 = 0;
                v3->f0x18_64 = 0;
                v3->f0x20_64 = 0;
                v3->f0x28_64 = 0;
                v3->f0x30_64 = 0;
                v3->f0x38_64 = 0;
                v3->vt = (void *)&g_141e2a168;
                v3->f0x40_64 = 0;
            }
            local_108 = (uint64_t)a1;
            local_100 = a2;
            local_168 = (uint64_t)local_f8;
            local_c0 = 0;
            v4 = (void *)a4->f0x38_64;
            if (v4 != NULL) {
                local_c0 = VCALL(v4, 0)(v4, local_f8) /* likely */;
            }
            local_168 = (uint64_t)&local_b8;
            v5 = a3->f0x8_32;
            local_b8 = 0;
            *(uint32_u *)local_b0 = v5;
            *(uint32_u *)&local_b0[4] = v5;
            if (v5 < 1) {
                v6 = v5;
                v7 = 0;
            } else {
                v7 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
                local_b8 = v7;
                v6 = *(uint32_u *)local_b0;
            }
            if (v6 != 0) {
                memcpy(v7, a3->f0x0_64, (int64_t)v6 << 1) /* likely */;
            }
            local_a8 = v2;
            local_60 = 0;
            v8 = (struct class_141e2f210 *)sub_14038f5c0(112) /* likely */;
            local_168 = (uint64_t)v8;
            v8->vt = (void *)&g_141e2f210;
            local_118 = (uint64_t)&v8->f0x8_64;
            v8->f0x8_64 = local_108;
            v8->f0x10_64 = local_100;
            sub_140d898a0((void *)v8 + 24, local_f8);
            local_160 = (uint64_t)&v8->f0x58_64;
            v9 = *(uint32_u *)local_b0;
            v8->f0x58_64 = 0;
            v8->f0x60_32 = v9;
            v8->f0x64_32 = v9;
            v10 = v8->f0x58_64;
            if (v10 != 0 || v9 >= 1) {
                v11 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
                v8->f0x58_64 = v11;
            } else {
                v11 = 0;
            }
            v12 = v8->f0x60_32;
            if (v12 != 0) {
                memcpy(v11, local_b8, (int64_t)v12 << 1) /* likely */;
            }
            v8->f0x68_32 = local_a8;
            local_60 = (uint64_t)v8;
            sub_140d87340(local_98, (void *)v3 + 8);
            v13 = (void *)local_60;
            if (v13 != NULL) {
                VCALL(v13, 4)(v13, (void *)v13 != local_98) /* likely */;
            }
            *(uint64_u *)local_b0 = 0;
            v14 = local_b8;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_b8 = 0;
            }
            v15 = (void *)local_c0;
            if (v15 != NULL) {
                VCALL(v15, 4)(v15, (void *)v15 != local_f8) /* likely */;
            }
            v16 = (struct s_140d8d190_33 *)sub_140d8b480((void *)a1 + 88);
            v16->f0x30_64 = *(uint64_u *)(local_150 + 16);
            v16->f0x38_32 = a1->f0x68_32;
            local_140 = 1;
            local_12c = 0;
            local_11c = 0;
            local_138 = v16->f0x30_64;
            local_130 = 1;
            v17 = (struct s_140d8d190_35 *)sub_1403e1d80(local_148, &local_160);
            if ((void *)v16 != v17) {
                v18 = v16->f0x0_64;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                }
                v16->f0x0_64 = v17->f0x0_64;
                v17->f0x0_64 = 0;
                v16->f0x8_32 = v17->f0x8_32;
                v16->f0xc_32 = v17->f0xc_32;
                v17->f0x8_64 = 0;
            }
            local_158 = 0;
            v19 = local_160;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
            local_128 = v16->f0x0_64;
            local_120 = v16->f0x8_32;
            EOS_Crypto_SignData(a1->f0x0_64, &local_140, v3, sub_140d68e10) /* likely */;
            v20 = (void *)a4->f0x38_64;
            if (v20 == NULL) {
                return;
            }
            VCALL(v20, 4)(v20, v20 != a4) /* likely */;
            a4->f0x38_64 = 0;
            return;
        }
        v21 = (uint64_t)u"SignTextMessage failed because user doesn't have a valid key";
    } else {
        v21 = (uint64_t)u"SignTextMessage failed because user doesn't have data";
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, v21) /* likely */;
    v22 = (void *)a4->f0x38_64;
    if (v22 == NULL) {
        return;
    }
    VCALL(v22, 4)(v22, v22 != a4) /* likely */;
    a4->f0x38_64 = 0;
    return;
}
