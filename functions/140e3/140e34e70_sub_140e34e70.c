/* sub_140e34e70 @ 0x140e34e70
 * 862 bytes, 46 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6930
 * calls:
 *   0x140e34ed2 sub_140398300
 *   0x140e34eea sub_140398300
 *   0x140e34f02 sub_140398300
 *   0x140e34f32 sub_140398c20
 *   0x140e34f51 sub_140398c20
 *   0x140e34f70 sub_140398c20
 *   0x140e34f92 sub_140398300
 *   0x140e34fa5 sub_140324820
 *   0x140e34fbb sub_140324820
 *   0x140e34ffb sub_140324c10
 *   0x140e35017 memcpy (import)
 *   0x140e3504a sub_140324c10
 *   0x140e3507e sub_1402d2f10
 *   0x140e3509a sub_140324820
 *   0x140e350b2 sub_140324820
 *   0x140e350d6 sub_1402d3210
 *   0x140e350f5 sub_1403ad960
 *   0x140e35115 sub_140398300
 *   0x140e35128 sub_140324820
 *   0x140e35136 sub_1403ad960
 *   0x140e35160 sub_140324c10
 *   0x140e351b1 memcpy (import)
 * structure: 17 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e54430 u"%.3f"
 *   0x141e5443c u"%d"
 *   0x141e54448 u"%lu"
 *   0x141e54460 u"\\\\"
 *   0x141e5446c u"\\n"
 *   0x141e54478 u"\\\""
 *   0x141e54488 u"\"%s\""
 *   0x141e544a0 u"true"
 *   0x141e544b0 u"false"
 *   0x141e544d8 u"\"%s\""
 *   0x141e544e4 u"\"\""
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e54468 g_141e54468 arg
 *   0x141e54474 g_141e54474 arg
 *   0x141e54480 g_141e54480 arg
 * interface:
 *   signature: i64@rax sub_140e34e70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140e34e70_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e34e70_0) == 16, "");

struct s_140e34e70_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_1403ad810_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34e70_1) == 40, "");

struct s_140398c20_0; /* likely: accessed elsewhere (types.h) */

struct s_140e34e70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34e70_32) == 12, "");

struct s_140e34e70_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34e70_33) == 6, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x140e34e70 sub_140e34e70 (862 bytes)
// likely: the result (heuristic)
struct s_140e34e70_0 *sub_140e34e70(struct s_140e34e70_0 *a1, struct s_140e34e70_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v12, v13, v14, v19;
    uint32_t v2, v11, v15, v17;
    struct s_140e34e70_32 *v3;
    int32_t v8, v20;
    bool v9;
    struct s_140e34e70_33 *v10;
    uint8_t v16;
    struct s_1403ad810_0 *v18;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = a3;
    local_58 = 0;
    v2 = (uint32_t)a2->f0x0_8 - 2;
    if (v2 > 5) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
    } else {
        switch ((int64_t)(int32_t)v2) {
        case 0:
            sub_140398300(a1, u"%.3f", (uint64_t)v_fconvert32to64x2((uint64_t)a2->f0x8_32), v1) /* likely */;
            break;
        case 1:
            sub_140398300(a1, u"%d", a2->f0xc_32, v1) /* likely */;
            break;
        case 2:
            if (a3 != 0) {
                v3 = (struct s_140e34e70_32 *)sub_140398c20(sub_140398c20(sub_140398c20((void *)a2 + 16, &local_30, &g_141e54468, u"\\\\", 0), &local_50, &g_141e54474, u"\\n", 0), &local_40, &g_141e54480, u"\\\"", 0);
                if (v3->f0x8_32 == 0) {
                    v4 = (uint64_t)&g_141a682c0;
                } else {
                    v4 = v3->f0x0_64;
                }
                sub_140398300(a1, u"\"%s\"", v4) /* likely */;
                *(uint64_u *)local_38 = 0;
                v5 = local_40;
                if (v5 != 0) {
                    sub_140324820(v5) /* likely */;
                    local_40 = 0;
                }
                *(uint64_u *)local_48 = 0;
                v6 = local_50;
                if (v6 != 0) {
                    sub_140324820(v6) /* likely */;
                    local_50 = 0;
                }
                local_28 = 0;
                v7 = local_30;
                goto L_b32;
            }
            v8 = a2->f0x18_32;
            v9 = v8 == 0;
            if ((v9 ? 0 : v8 - 1) == 0) {
                local_50 = 0;
                *(uint32_u *)local_48 = 3;
                *(uint32_u *)&local_48[4] = 3;
                v10 = (struct s_140e34e70_33 *)sub_140324c10(0, 6, 8) /* likely */;
                local_50 = (uint64_t)v10;
                v10->f0x0_32 = 0x220022;
                v10->f0x4_16 = 0;
                v11 = 4;
                v12 = (uint64_t)&local_50;
                v13 = local_40;
            } else {
                local_40 = 0;
                *(uint32_u *)local_38 = v8;
                *(uint32_u *)&local_38[4] = v8;
                if (v8 < 1) {
                    v14 = 0;
                    v13 = 0;
                } else {
                    v14 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                    local_40 = v14;
                    v13 = v14;
                }
                if (!v9) {
                    memcpy(v14, a2->f0x10_64, (int64_t)v8 << 1) /* likely */;
                }
                v11 = 2;
                v12 = (uint64_t)&local_40;
                v10 = (struct s_140e34e70_33 *)local_50;
            }
            local_58 = v11;
            sub_1402d2f10(a1, v12);
            v15 = v11 | 1;
            if (((uint8_t)v15 & 4) == 0) {
                v16 = v15;
            } else {
                v17 = v15 & 0xfffffffb;
                local_58 = v17;
                if (v10 == NULL) {
                    v16 = v17;
                } else {
                    sub_140324820(v10) /* likely */;
                    v16 = v17;
                }
            }
            if ((v16 & 2) != 0) {
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                }
            }
            break;
        case 3:
            sub_1402d3210(a1, (a2->f0x4_8 & 1) != 0 ? (uint64_t)u"true" : (uint64_t)u"false");
            break;
        case 4:
            v18 = (struct s_1403ad810_0 *)a2->f0x20_64;
            if (v18 == NULL) {
                a1->f0x0_64 = 0;
                if (a3 == 0) {
                    a1->f0x8_64 = 0;
                } else {
                    a1->f0x8_32 = 3;
                    a1->f0xc_32 = 3;
                    v19 = sub_140324c10(0, 6, 8) /* likely */;
                    a1->f0x0_64 = v19;
                    v20 = a1->f0x8_32;
                    if (v20 != 0) {
                        memcpy(v19, u"\"\"", (int64_t)v20 << 1) /* likely */;
                    }
                }
            } else {
                if (a3 != 0) {
                    sub_1403ad960(v18, &local_40, 0);
                    sub_140398300(a1, u"\"%s\"", *(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_38 = 0;
                    v7 = local_40;
                    goto L_b32;
                }
                sub_1403ad960(v18, a1, 0);
            }
            break;
        case 5:
            sub_140398300(a1, u"%lu", a2->f0xc_32, v1) /* likely */;
            break;
        default:
            __unreachable();
        }
    }
    return a1;
L_b32:
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return a1;
}
