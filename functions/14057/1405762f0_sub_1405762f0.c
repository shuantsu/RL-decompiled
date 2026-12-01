/* sub_1405762f0 @ 0x1405762f0
 * 1083 bytes, 55 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140576319 sub_1405788f0
 *   0x140576336 wcsstr (import)
 *   0x14057636d wcsstr (import)
 *   0x140576383 wcsstr (import)
 *   0x1405763bd sub_140324c10
 *   0x1405763d9 sub_140324e20
 *   0x1405763f5 _wcsicmp (import)
 *   0x140576428 sub_140324c10
 *   0x14057647f _wcsicmp (import)
 *   0x1405764a1 sub_1403a4e40
 *   0x1405764db sub_1403a4e40
 *   0x140576515 sub_1405762f0
 *   0x140576539 sub_140324c10
 *   0x140576555 memcpy (import)
 *   0x140576569 sub_140393430
 *   0x140576582 sub_140324820
 *   0x1405765ae sub_140324820
 *   0x1405765e9 _wcsicmp (import)
 *   0x140576622 sub_1402d7bd0
 *   0x140576644 sub_140324c10
 *   0x140576677 sub_140324c10
 *   0x140576693 memcpy (import)
 *   0x1405766ae sub_140324820
 *   0x1405766cf wcsstr (import)
 *   0x1405766ea sub_140324820
 *   0x14057670d sub_140324820
 * structure: 26 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141bfc5d0 u"#include "
 *   0x141bfc5f0 u"Material.usf"
 *   0x141bfc610 u"MaterialTemplate.usf"
 *   0x141bfc640 u"VertexFactory.usf"
 *   0x141bfc668 u"RealD/"
 *   0x141bfc678 u"RealD\\"
 *   0x141bfc688 u"#include "
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141bfc5e4 g_141bfc5e4 arg
 *   0x141bfc5e8 g_141bfc5e8 arg
 * interface:
 *   signature: void sub_1405762f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405762f0_32 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1405762f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405762f0_1) == 16, "");

struct s_1405762f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405762f0_32) == 42, "");

struct s_1405762f0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1405762f0_32 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405762f0_33) == 16, "");

// 0x1405762f0 sub_1405762f0 (1083 bytes)
// likely: that there is no result (heuristic)
void sub_1405762f0(void *a1, struct s_1405762f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v16, v18, v20, v23, v25, v26, v28, v29, v35, v36, v38, v40, v41;
    uint32_t v2, v12, v22, v32;
    int64_t v7, v14;
    int32_t v8, v19, v24, v27, v30, v31, v33, v34, v39;
    struct s_1405762f0_32 *v9, *v10, *v13, *v15, *v17;
    bool v11;
    struct s_1405762f0_33 *v21;
    void *v37;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    sub_1405788f0(&local_60, a1);
    v1 = wcsstr(*(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0, u"#include ") /* likely */;
    v2 = 0;
    v3 = a3;
    while (v1 != 0) {
        if (v2 > 19 || (uint32_t)v3 == 0) break;
        v4 = wcsstr(v1, &g_141bfc5e4) /* likely */;
        v5 = v4 + 2;
        v6 = wcsstr(v5, &g_141bfc5e8) /* likely */;
        shadow_3 = v6;
        v7 = v6 - v4;
        v8 = (uint32_t)((v7 >> 1) - 1) == 0 ? 0 : (uint32_t)((uint64_t)v7 >> 1);
        local_80 = 0;
        *(uint32_u *)local_78 = v8;
        *(uint32_u *)&local_78[4] = v8;
        if (v8 < 1) {
            v9 = NULL;
            v10 = NULL;
        } else {
            v9 = (struct s_1405762f0_32 *)sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
            local_80 = (uint64_t)v9;
            v10 = v9;
        }
        v11 = v8 == 0;
        if (!v11) {
            sub_140324e20(v9, v5, (uint32_t)v8) /* likely */;
        }
        if ((uint32_t)_wcsicmp(v8 != 0 ? (uint64_t)v10 : (uint64_t)&g_141a682c0, u"Material.usf") /* likely */ != 0 || (void *)v9 == u"MaterialTemplate.usf") {
            if (v11) {
                v12 = v8;
                v13 = v9;
                v14 = (uint32_t)v8;
                v9 = (struct s_1405762f0_32 *)&g_141a682c0;
            } else {
                v12 = v8;
                v13 = v9;
                v14 = (uint32_t)v8;
            }
        } else {
            *(uint32_u *)&local_78[4] = 21;
            *(uint32_u *)local_78 = 21;
            v9 = (struct s_1405762f0_32 *)sub_140324c10(v9, 42, 8) /* likely */;
            local_80 = (uint64_t)v9;
            *(uint64_u *)v9 = 0x6500740061004d;
            *(uint64_u *)((void *)v9 + 8) = 0x6c006100690072;
            *(uint64_u *)((void *)v9 + 16) = 0x70006d00650054;
            *(uint64_u *)((void *)v9 + 24) = 0x6500740061006c;
            v9->f0x20_64 = 0x6600730075002e;
            v9->f0x28_16 = 0;
            v12 = 21;
            v13 = v9;
            v14 = 21;
        }
        if ((uint32_t)_wcsicmp(v9, u"VertexFactory.usf") /* likely */ != 0) {
            v15 = v12 != 0 ? v13 : (struct s_1405762f0_32 *)&g_141a682c0;
            v16 = sub_1403a4e40(v15, u"RealD/");
            if (v16 == 0 || (uint32_t)((v16 - (uint64_t)v15) >> 1) == -1) {
                v17 = (uint32_t)v14 != 0 ? v13 : (struct s_1405762f0_32 *)&g_141a682c0;
                v18 = sub_1403a4e40(v17, u"RealD\\");
                if (v18 == 0 || (uint32_t)((v18 - (uint64_t)v17) >> 1) == -1) {
                    sub_1405762f0(v17, a2, (uint32_t)(v3 - 1)) /* likely */;
                    local_70 = 0;
                    *(uint32_u *)local_68 = v14;
                    *(uint32_u *)&local_68[4] = v14;
                    if ((int32_t)v14 < 1) {
                        v19 = v14;
                        v20 = 0;
                    } else {
                        v20 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                        local_70 = v20;
                        v19 = *(uint32_u *)local_68;
                    }
                    if (v19 != 0) {
                        memcpy(v20, v13, (int64_t)v19 << 1) /* likely */;
                    }
                    v21 = (struct s_1405762f0_33 *)sub_140393430(&local_70, &local_50, 1);
                    if ((void *)&local_80 != v21) {
                        if (v13 != NULL) {
                            sub_140324820(v13) /* likely */;
                        }
                        v13 = (struct s_1405762f0_32 *)v21->f0x0_64;
                        local_80 = (uint64_t)v13;
                        v21->f0x0_64 = 0;
                        v22 = v21->f0x8_32;
                        *(uint32_u *)local_78 = v22;
                        *(uint32_u *)&local_78[4] = v21->f0xc_32;
                        v21->f0x8_64 = 0;
                        v14 = v22;
                    }
                    local_48 = 0;
                    v23 = local_50;
                    if (v23 != 0) {
                        sub_140324820(v23) /* likely */;
                        local_50 = 0;
                    }
                    v24 = a2->f0x8_32;
                    if (v24 < 1) {
                        v25 = (uint32_t)v24;
                    } else {
                        v26 = 0;
                        v27 = 0;
                        do {
                            v28 = v26 + a2->f0x0_64;
                            if (*(uint32_u *)(v28 + 8) == 0) {
                                v29 = (uint64_t)&g_141a682c0;
                            } else {
                                v29 = *(uint64_u *)v28;
                            }
                            if ((uint32_t)_wcsicmp(v29, (uint32_t)v14 != 0 ? (uint64_t)v13 : (uint64_t)&g_141a682c0) /* likely */ == 0) goto L_b45;
                            v30 = v27 + 1;
                            v31 = a2->f0x8_32;
                            v26 = v26 + 16;
                            v27 = v30;
                        } while (v27 < v31);
                        v25 = (uint32_t)v31;
                    }
                    v32 = v25 + 1;
                    a2->f0x8_32 = v32;
                    v33 = a2->f0xc_32;
                    if ((int32_t)v32 > v33) {
                        v34 = (uint32_t)sub_1402d7bd0(v32, (uint32_t)v33, 16);
                        a2->f0xc_32 = v34;
                        v35 = a2->f0x0_64;
                        if (v35 != 0 || v34 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v35, (uint32_t)(v34 << 4), 8) /* likely */;
                        }
                    }
                    v36 = ((int64_t)(int32_t)v25 << 4) + a2->f0x0_64;
                    local_88 = v36;
                    *(uint64_u *)v36 = 0;
                    v37 = (void *)(v36 + 8);
                    *(uint32_u *)v37 = v14;
                    *(uint32_u *)(v36 + 12) = v14;
                    if ((int32_t)v14 < 1) {
                        v38 = 0;
                    } else {
                        v38 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                        *(uint64_u *)v36 = v38;
                    }
                    v39 = *(uint32_u *)v37;
                    if (v39 != 0) {
                        memcpy(v38, v13, (int64_t)v39 << 1) /* likely */;
                    }
                L_b45:
                    *(uint64_u *)local_68 = 0;
                    v40 = local_70;
                    if (v40 != 0) {
                        sub_140324820(v40) /* likely */;
                        local_70 = 0;
                    }
                    v3 = shadow_2;
                }
            }
        }
        v1 = wcsstr(shadow_3 + 2, u"#include ") /* likely */;
        *(uint64_u *)local_78 = 0;
        if (v13 != NULL) {
            sub_140324820(v13) /* likely */;
            local_80 = 0;
        }
        v2 = v2 + 1;
    }
    *(uint64_u *)local_58 = 0;
    v41 = local_60;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
    }
    return;
}
