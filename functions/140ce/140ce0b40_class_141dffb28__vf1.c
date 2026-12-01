/* class_141dffb28::vf1 @ 0x140ce0b40
 * name: class_141dffb28::vf1 (vtable); C name class_141dffb28__vf1
 * 1295 bytes, 70 blocks, 350 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce0b81 sub_14135f330
 *   0x140ce0ba6 strncmp (import)
 *   0x140ce0bb9 sub_14039e7f0
 *   0x140ce0bd6 sub_14038e7a0
 *   0x140ce0be6 sub_141374610
 *   0x140ce0c06 sub_14038f780
 *   0x140ce0c1d sub_140324820
 *   0x140ce0c26 sub_141375930
 *   0x140ce0c3d sub_141375f00
 *   0x140ce0c49 sub_141374840
 *   0x140ce0c79 (indirect)
 *   0x140ce0c87 sub_1413743d0
 *   0x140ce0cad sub_14038eaa0
 *   0x140ce0ccc wcslen (import)
 *   0x140ce0cf4 sub_140324c10
 *   0x140ce0d15 memcpy (import)
 *   0x140ce0d3a sub_14038f780
 *   0x140ce0d61 sub_140324c10
 *   0x140ce0d9e _wcsicmp (import)
 *   0x140ce0dbc sub_140324820
 *   0x140ce0def sub_1402d7bd0
 *   0x140ce0e0f sub_140324c10
 *   0x140ce0e3f sub_14038eaa0
 *   0x140ce0e55 wcslen (import)
 *   0x140ce0e82 sub_1402d7bd0
 *   0x140ce0ea2 sub_140324c10
 *   0x140ce0ec6 memcpy (import)
 *   0x140ce0eee sub_14038f780
 *   0x140ce0ef8 sub_1403966e0
 *   0x140ce0f07 sub_14039cb00
 *   0x140ce0f23 sub_140324820
 *   0x140ce0f54 sub_140324820
 *   0x140ce0f76 sub_140398c20
 *   0x140ce0f92 sub_140324820
 *   0x140ce0fc3 sub_140324820
 *   0x140ce0fdf sub_14038e7a0
 *   0x140ce0fef sub_141374610
 *   0x140ce100e sub_14038f780
 *   0x140ce1023 sub_140324820
 *   0x140ce1033 __security_check_cookie
 * structure: 36 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141dffb38 "gamedir://"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a682c4 g_141a682c4 arg
 *   0x141dffb44 g_141dffb44 arg
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dffb28 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dffb28 vtable_141dffb28 [code]
 * interface:
 *   signature: void class_141dffb28__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce0b40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0b40_2) == 24, "");

struct s_1413743d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce0b40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0b40_32) == 12, "");

struct s_140ce0b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0b40_33) == 136, "");

struct s_140ce0b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0b40_34) == 264, "");

struct s_140ce0b40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0b40_35) == 264, "");

struct s_140ce0b40_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ce0b40_36) == 16, "");

struct s_140ce0b40_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ce0b40_37) == 16, "");

struct s_140ce0b40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0b40_38) == 136, "");

// 0x140ce0b40 class_141dffb28__vf1 (1295 bytes)
// likely: that there is no result (heuristic)
void class_141dffb28__vf1(uint64_t a1, struct s_1413743d0_0 *a2, struct s_140ce0b40_2 *a3)
{
    void *v1, *v2, *v6, *v7, *v16, *v18, *v27, *v34, *v37, *v38, *v40, *v41, *v43;
    uint64_t v3, v10, v13, v17, v19, v25, v26, v29, v30, v32, v33, v35, v39;
    bool v4, v9, v22;
    uint32_t v5, v8, v42;
    uint8_t v11;
    int32_t v12, v14, v15, v20, v21, v23, v24;
    struct s_140ce0b40_36 *v28;
    struct s_140ce0b40_37 *v31;
    struct s_140ce0b40_32 *v36;
    uint64_t local_398;
    uint8_t local_390[8];
    uint64_t local_388;
    uint8_t local_380[8];
    uint8_t local_378[128];
    uint64_t local_2f8;
    uint8_t local_2e8[128];
    uint64_t local_268;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    if ((uint8_t)sub_14135f330((a3->f0x8_64 & 0xfffffffffffffffc) + 12) == 0) {
        local_398 = 0;
        *(uint64_u *)local_390 = 0;
        v1 = *(ptr_u *)(sub_14038eaa0(local_258, (a3->f0x10_64 & 0xfffffffffffffffc) + 12) + 256);
        v2 = (void *)local_398;
        if (v2 != v1) {
            if (*(uint16_u *)v1 == 0) {
                v3 = 0;
            } else {
                v3 = (uint32_t)wcslen(v1) /* likely */ + 1;
            }
            *(uint32_u *)&local_390[4] = v3;
            *(uint32_u *)local_390 = v3;
            if (v2 == NULL) {
                if ((int32_t)v3 < 1) {
                    v4 = (uint32_t)v3 == 0;
                    goto L_b20;
                }
            }
            v2 = (void *)sub_140324c10(v2, (uint32_t)(v3 << 1), 8) /* likely */;
            local_398 = (uint64_t)v2;
            v5 = *(uint32_u *)local_390;
            v4 = v5 == 0;
            v3 = v5;
        L_b20:
            if (!v4) {
                memcpy(v2, v1, (int64_t)(int32_t)v3 << 1) /* likely */;
            }
        }
        v6 = (void *)local_158;
        if (v6 != NULL) {
            *(uint16_u *)v6 = 0;
            if (local_158 != (uint64_t)local_258) {
                sub_14038f780();
            }
        }
        local_388 = 0;
        *(uint32_u *)local_380 = 2;
        *(uint32_u *)&local_380[4] = 2;
        v7 = (void *)sub_140324c10(0, 4, 8) /* likely */;
        *(uint32_u *)v7 = 47;
        v8 = *(uint32_u *)local_390;
        v9 = v8 == 0;
        if (v9) {
            v10 = v8;
            v11 = 1;
        } else if ((int32_t)(v8 - 1) < 1) {
            v10 = v8;
            v11 = 1;
        } else {
            if (v9) {
                v12 = 0xffffffff;
            } else {
                v12 = v8 - 2;
            }
            v13 = _wcsicmp(local_398 + ((int64_t)v12 << 1), v7) /* likely */;
            v10 = *(uint32_u *)local_390;
            if ((uint32_t)v13 != 0) {
                v11 = 1;
            } else {
                v11 = 0;
            }
        }
        if (v7 != NULL) {
            sub_140324820(v7) /* likely */;
            v10 = *(uint32_u *)local_390;
        }
        if (v11 != 0) {
            v14 = -(int32_t)((uint32_t)v10 != 0) + ((uint32_t)v10 + 2);
            *(uint32_u *)local_390 = v14;
            v15 = *(uint32_u *)&local_390[4];
            if (v14 <= v15) {
                v16 = (void *)local_398;
            } else {
                v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 2);
                *(uint32_u *)&local_390[4] = v17;
                v16 = (void *)local_398;
                if (v16 != NULL || (int32_t)v17 >= 1) {
                    v16 = (void *)sub_140324c10(v16, (uint32_t)(v17 << 1), 8) /* likely */;
                    local_398 = (uint64_t)v16;
                }
            }
            *(uint32_u *)(v16 + ((int64_t)(int32_t)((uint32_t)v10 == 0 ? (uint32_t)v10 : (uint32_t)(v10 - 1)) << 1)) = 47;
        }
        v18 = *(ptr_u *)(sub_14038eaa0(local_148, (a3->f0x8_64 & 0xfffffffffffffffc) + 12) + 256);
        if (*(uint16_u *)v18 != 0) {
            v19 = wcslen(v18) /* likely */;
            v20 = v19 + 1;
            v21 = *(uint32_u *)local_390;
            v22 = v21 == 0;
            v23 = v21 + (v22 ? (uint32_t)v20 : (uint32_t)v19);
            *(uint32_u *)local_390 = v23;
            v24 = *(uint32_u *)&local_390[4];
            if (v23 <= v24) {
                v25 = local_398;
            } else {
                v26 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 2);
                *(uint32_u *)&local_390[4] = v26;
                v25 = local_398;
                if (v25 != 0 || (int32_t)v26 >= 1) {
                    v25 = sub_140324c10(v25, (uint32_t)(v26 << 1), 8) /* likely */;
                    local_398 = v25;
                }
            }
            memcpy(v25 + ((int64_t)(v22 ? v21 : v21 - 1) << 1), v18, (int64_t)v20 << 1) /* likely */;
        }
        v27 = (void *)local_48;
        if (v27 != NULL) {
            *(uint16_u *)v27 = 0;
            if (local_48 != (uint64_t)local_148) {
                sub_14038f780();
            }
        }
        sub_1403966e0(&local_398);
        v28 = (struct s_140ce0b40_36 *)sub_14039cb00(&local_388, &local_398);
        if ((void *)&local_398 != v28) {
            v29 = local_398;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
            local_398 = v28->f0x0_64;
            v28->f0x0_64 = 0;
            *(uint32_u *)local_390 = v28->f0x8_32;
            *(uint32_u *)&local_390[4] = v28->f0xc_32;
            v28->f0x8_64 = 0;
        }
        *(uint64_u *)local_380 = 0;
        v30 = local_388;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
        v31 = (struct s_140ce0b40_37 *)sub_140398c20(&local_398, &local_388, &g_141a682c4, &g_141dffb44, 0);
        if ((void *)&local_398 != v31) {
            v32 = local_398;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
            }
            local_398 = v31->f0x0_64;
            v31->f0x0_64 = 0;
            *(uint32_u *)local_390 = v31->f0x8_32;
            *(uint32_u *)&local_390[4] = v31->f0xc_32;
            v31->f0x8_64 = 0;
        }
        *(uint64_u *)local_380 = 0;
        v33 = local_388;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
        }
        sub_141374610(a2, *(uint64_u *)(sub_14038e7a0(local_2e8, *(uint32_u *)local_390 != 0 ? local_398 : (uint64_t)&g_141a682c0) + 128));
        v34 = (void *)local_268;
        if (v34 != NULL) {
            *(uint8_t *)v34 = 0;
            if (local_268 != (uint64_t)local_2e8) {
                sub_14038f780();
            }
        }
        *(uint64_u *)local_390 = 0;
        v35 = local_398;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
        }
    } else if ((uint32_t)strncmp((a3->f0x8_64 & 0xfffffffffffffffc) + 12, "gamedir://", 10) /* likely */ != 0) {
        sub_1413743d0(a2, (void *)a3 + 8);
    } else {
        v36 = (struct s_140ce0b40_32 *)sub_14039e7f0(&local_388);
        if (v36->f0x8_32 == 0) {
            v37 = (void *)&g_141a682c0;
        } else {
            v37 = (void *)v36->f0x0_64;
        }
        sub_141374610(a2, *(uint64_u *)(sub_14038e7a0(local_378, v37) + 128));
        v38 = (void *)local_2f8;
        if (v38 != NULL) {
            *(uint8_t *)v38 = 0;
            if (local_2f8 != (uint64_t)local_378) {
                sub_14038f780();
            }
        }
        *(uint64_u *)local_380 = 0;
        v39 = local_388;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
        }
        sub_141374840(a2, sub_141375f00((void *)a3 + 8, &local_388, 10, sub_141375930((void *)a3 + 8) + 1));
        v40 = (void *)(local_388 & 0xfffffffffffffffc);
        v41 = v40 + 8;
        v42 = *(uint32_u *)v41;
        *(uint32_u *)v41 = v42 - 1;
        if (v42 == 1) {
            v43 = *(ptr_u *)&g_14251f348;
            VCALL(v43, 12)(v43, v40) /* likely */;
        }
    }
    return;
}
