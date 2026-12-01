/* sub_140e3a080 @ 0x140e3a080
 * 692 bytes, 39 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6a00
 * calls:
 *   0x140e3a0cd sub_140e0c760
 *   0x140e3a0d9 atexit
 *   0x140e3a146 sub_14039db20
 *   0x140e3a19d sub_140324c10
 *   0x140e3a1ba memcpy (import)
 *   0x140e3a1d9 sub_140398300
 *   0x140e3a1ef sub_140398300
 *   0x140e3a20e sub_140398300
 *   0x140e3a21c sub_14039db20
 *   0x140e3a22f sub_140324820
 *   0x140e3a275 sub_140324cb0
 *   0x140e3a28e sub_140324820
 *   0x140e3a2a4 sub_140324820
 *   0x140e3a2ca wcslen (import)
 *   0x140e3a2ef sub_140324c10
 *   0x140e3a30e memcpy (import)
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e58070 u"%d"
 *   0x141e58110 u"%u"
 *   0x141e58178 u"%llu"
 *   0x141e58228 u"%.4f"
 *   0x141e5b8f0 u"%s%s=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e5b8c0 g_141e5b8c0 addr
 *   0x141e5b8c4 g_141e5b8c4 addr
 *   0x142513270 g_142513270 arg
 *   0x1425132b8 g_1425132b8 read 8
 *   0x1425132f0 g_1425132f0 read|write 4
 *   0x142513300 g_142513300 read|addr|arg 2
 * interface:
 *   signature: i64@rax sub_140e3a080(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140e3a080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3a080_0) == 16, "");

struct s_140e3a080_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140e3a080_32 * */
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3a080_32) == 68, "");

// 0x140e3a080 sub_140e3a080 (692 bytes)
// likely: the result (heuristic)
struct s_140e3a080_0 *sub_140e3a080(struct s_140e3a080_0 *a1)
{
    uint32_t v1, v5, v6, v7, v8;
    void *v2;
    struct s_140e3a080_32 *v3;
    uint64_t v4, v9, v10, v13, v14, v15, v16, v18;
    int32_t v11, v12, v17, v19;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_1425132f0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1425132f0 = v1 | 1;
        sub_140e0c760(&g_142513270);
        atexit(sub_141a498a0);
    }
    v2 = *(ptr_u *)&g_1425132b8;
    v3 = *(ptr_u *)v2;
    if (v3 != v2) {
        v4 = (uint64_t)&g_142513300;
        do {
            v5 = v3->f0x28_32;
            if (v5 == 0) goto continue_b29;
            v6 = v3->f0x20_32;
            if ((v6 == 0 ? 0 : v6 - 1) == 0) goto continue_b29;
            if (v5 == 5 && (v7 = v3->f0x40_32, (v7 == 0 ? 0 : v7 - 1) == 0)) goto continue_b29;
            local_40 = 0;
            *(uint64_u *)local_38 = 0;
            sub_14039db20((void *)v3 + 24, &local_40);
            local_50 = 0;
            *(uint64_u *)local_48 = 0;
            v8 = v3->f0x28_32;
            if (v8 == 1) {
                v9 = (uint64_t)u"%d";
                sub_140398300(&local_60, v9, v3->f0x30_32) /* likely */;
            } else if (v8 == 2) {
                v10 = (uint64_t)u"%u";
                sub_140398300(&local_60, v10, v3->f0x30_32) /* likely */;
            } else if (v8 == 3) {
                sub_140398300(&local_60, u"%llu", v3->f0x30_64) /* likely */;
            } else if (v8 == 4) {
                sub_140398300(&local_60, u"%.4f", (uint64_t)v_fconvert32to64x2((uint64_t)v3->f0x30_32)) /* likely */;
            } else {
                local_60 = 0;
                if (v8 == 5) {
                    v11 = v3->f0x40_32;
                    *(uint32_u *)local_58 = v11;
                    *(uint32_u *)&local_58[4] = v11;
                    if (v11 < 1) {
                        v12 = v11;
                        v13 = 0;
                    } else {
                        v13 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                        local_60 = v13;
                        v12 = *(uint32_u *)local_58;
                    }
                    if (v12 != 0) {
                        memcpy(v13, v3->f0x38_64, (int64_t)v12 << 1) /* likely */;
                    }
                } else {
                    *(uint64_u *)local_58 = 0;
                }
            }
            sub_14039db20(&local_60, &local_50);
            *(uint64_u *)local_58 = 0;
            v14 = local_60;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_60 = 0;
            }
            v4 = v4 + ((int64_t)(int32_t)sub_140324cb0(v4, u"%s%s=%s", v4 == (uint64_t)&g_142513300 ? (uint64_t)&g_141e5b8c0 : (uint64_t)&g_141e5b8c4, *(uint32_u *)local_38 != 0 ? local_40 : (uint64_t)&g_141a682c0, *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0) /* likely */ << 1);
            *(uint64_u *)local_48 = 0;
            v15 = local_50;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_50 = 0;
            }
            *(uint64_u *)local_38 = 0;
            v16 = local_40;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_40 = 0;
            }
        continue_b29:
            v3 = (struct s_140e3a080_32 *)v3->f0x0_64;
        } while (v3 != v2);
        a1 = (struct s_140e3a080_0 *)shadow_0;
    }
    if (*(uint16_u *)&g_142513300 == 0) {
        v17 = 0;
    } else {
        v17 = (uint32_t)(wcslen(&g_142513300) /* likely */ + 1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v17;
    a1->f0xc_32 = v17;
    if (v17 < 1) {
        v18 = 0;
    } else {
        v18 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
        a1->f0x0_64 = v18;
    }
    v19 = a1->f0x8_32;
    if (v19 != 0) {
        memcpy(v18, &g_142513300, (int64_t)v19 << 1) /* likely */;
    }
    return a1;
}
