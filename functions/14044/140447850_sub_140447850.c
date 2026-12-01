/* sub_140447850 @ 0x140447850
 * 984 bytes, 55 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044789a QueryPerformanceCounter (import)
 *   0x14044791e sub_140398300
 *   0x14044793e sub_1403963c0
 *   0x140447974 wcslen (import)
 *   0x1404479a0 sub_140324c10
 *   0x1404479bc memcpy (import)
 *   0x1404479d0 sub_1404669e0
 *   0x1404479de sub_140324820
 *   0x140447a35 sub_140398300
 *   0x140447a54 wcslen (import)
 *   0x140447a80 sub_140324c10
 *   0x140447a9c memcpy (import)
 *   0x140447ab0 sub_1404669e0
 *   0x140447abe sub_140324820
 *   0x140447ad1 sub_140324820
 *   0x140447b0e sub_140398300
 *   0x140447b2a sub_140945db0
 *   0x140447b3d sub_140324820
 *   0x140447b69 sub_140324c10
 *   0x140447b92 sub_140959a90
 *   0x140447bae sub_1402d4340
 *   0x140447bca sub_1409497a0
 *   0x140447bdd sub_140324820
 *   0x140447bf3 sub_140324820
 *   0x140447c04 sub_140324820
 * structure: 26 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b879e0 u"Demo %s ended: %d frames in %lf seconds (%.3f fps)"
 *   0x141b87a48 u"%s"
 *   0x141b87a50 u"Demo %s ended: %d frames in %f seconds"
 *   0x141b87aa0 u"playcount=%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e64 g_1423b8e64 write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140447850(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b92480; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0x2a0_32, f0x2a4_32, f0x2ac_32, f0x2b0_32, f0x2c0_64, f0x2c8_32, f0x2e8_64, f0x2f8_32 */

struct s_140447850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1404669e0_0 * */
    uint8_t _pad_0x80[72];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447850_32) == 204, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404669e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

struct s_140447850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447850_33) == 20, "");

struct s_140447850_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447850_34) == 12, "");

struct s_140447850_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447850_35) == 12, "");

struct s_1409497a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140447850 sub_140447850 (984 bytes)
// likely: the result (heuristic)
uint64_t sub_140447850(struct class_141b92480 *a1)
{
    uint64_t v1, v4, v6, v7, v10, v13, v14, v15, v18, v24, v25, v26;
    struct s_140447850_32 *v2;
    struct s_1404669e0_0 *v3, *v11;
    void *v5, *v12, *v17, *v22;
    uint32_t v8;
    uint128_t v9;
    int32_t v16;
    struct s_140396360_0 *v19;
    struct s_140447850_33 *v20;
    struct s_140447850_34 *v21;
    struct s_140447850_35 *v23;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint32_u *)(a1->f0xd0_64 + 200) = 1;
    a1->f0x2a4_32 = 1;
    a1->f0x2b0_32 = a1->f0x2b0_32 - 1;
    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x2e8_f64));
    if (a1->f0x2a0_32 == 0) {
        v2 = (struct s_140447850_32 *)a1->f0xd0_64;
        v3 = (struct s_1404669e0_0 *)v2->f0x78_64;
        if (v3 == NULL) goto L_b37;
        shadow_0 = 0;
        if (a1->f0x2c8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a1->f0x2c0_64;
        }
        sub_140398300(&local_58, u"Demo %s ended: %d frames in %f seconds", v4, a1->f0x2f8_32, (uint64_t)v_fconvert32to64x2(v1)) /* likely */;
        if (*(uint32_u *)local_50 == 0) {
            v5 = (void *)&g_141a682c0;
            v6 = 0;
        } else {
            v5 = (void *)local_58;
            if (v5 == NULL) {
                v6 = 0;
            } else if (*(uint16_u *)v5 == 0) {
                v6 = 0;
            } else {
                v6 = (uint32_t)(wcslen(v5) /* likely */ + 1);
            }
        }
        local_48 = 0;
        local_40 = v6;
        local_3c = v6;
        if ((int32_t)v6 < 1) {
            v7 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_48 = v7;
        }
        if ((uint32_t)v6 != 0) {
            memcpy(v7, v5, (int64_t)(int32_t)v6 << 1) /* likely */;
        }
        v2 = (struct s_140447850_32 *)sub_1404669e0(v3, &local_48, shadow_0, 0.0);
        if (v7 != 0) {
            v2 = (struct s_140447850_32 *)sub_140324820(v7) /* likely */;
        }
        *(uint64_u *)local_50 = 0;
    } else {
        v8 = a1->f0x2f8_32;
        v9 = v_sitof32x4((uint128_t)v8);
        if (a1->f0x2c8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = a1->f0x2c0_64;
        }
        sub_140398300(&local_58, u"Demo %s ended: %d frames in %lf seconds (%.3f fps)", v10, v8, (uint64_t)v_fconvert32to64x2(v1), (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v9, as_u32(as_f32((uint32_t)v9) / as_f32((uint32_t)v1)), 0, 32))) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
        v2 = (struct s_140447850_32 *)a1->f0xd0_64;
        v11 = (struct s_1404669e0_0 *)v2->f0x78_64;
        if (v11 != NULL) {
            shadow_0 = 0;
            if (*(uint32_u *)local_50 == 0) {
                v12 = (void *)&g_141a682c0;
                v13 = 0;
            } else {
                v12 = (void *)local_58;
                if (v12 == NULL) {
                    v13 = 0;
                } else if (*(uint16_u *)v12 == 0) {
                    v13 = 0;
                } else {
                    v13 = (uint32_t)(wcslen(v12) /* likely */ + 1);
                }
            }
            local_48 = 0;
            local_40 = v13;
            local_3c = v13;
            if ((int32_t)v13 < 1) {
                v14 = 0;
            } else {
                v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                local_48 = v14;
            }
            if ((uint32_t)v13 != 0) {
                memcpy(v14, v12, (int64_t)(int32_t)v13 << 1) /* likely */;
            }
            v2 = (struct s_140447850_32 *)sub_1404669e0(v11, &local_48, shadow_0, 0.0);
            if (v14 != 0) {
                v2 = (struct s_140447850_32 *)sub_140324820(v14) /* likely */;
            }
        }
        *(uint64_u *)local_50 = 0;
    }
    v15 = local_58;
    if (v15 != 0) {
        v2 = (struct s_140447850_32 *)sub_140324820(v15) /* likely */;
    }
L_b37:
    if (a1->f0x2ac_32 != 0 && a1->f0x2b0_32 == 0) {
        *(uint32_u *)&g_1423b8e64 = 1;
    }
    v16 = a1->f0x2b0_32;
    if (v16 < 1) {
        return (uint64_t)v2;
    }
    sub_140398300(&local_58, u"playcount=%i", (uint32_t)v16) /* likely */;
    v17 = (void *)a1 + 768;
    sub_140945db0(v17, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
    *(uint64_u *)local_50 = 0;
    v18 = local_58;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    v19 = *(ptr_u *)&g_1422b1420;
    local_48 = 0;
    local_40 = 10;
    local_3c = 10;
    v20 = (struct s_140447850_33 *)sub_140324c10(0, 20, 8) /* likely */;
    local_48 = (uint64_t)v20;
    *(uint64_u *)v20 = 0x4f004d00450044;
    *(uint64_u *)((void *)v20 + 8) = 0x590041004c0050;
    v20->f0x10_32 = 32;
    v21 = (struct s_140447850_34 *)sub_140959a90(v17, &local_38, 0);
    if (v21->f0x8_32 == 0) {
        v22 = (void *)&g_141a682c0;
    } else {
        v22 = (void *)v21->f0x0_64;
    }
    v23 = (struct s_140447850_35 *)sub_1402d4340(&local_48, &local_58, v22);
    if (v23->f0x8_32 == 0) {
        v24 = (uint64_t)&g_141a682c0;
    } else {
        v24 = v23->f0x0_64;
    }
    v2 = (struct s_140447850_32 *)sub_1409497a0(*(uint64_u *)&g_1424ffc98, v24, v19);
    *(uint64_u *)local_50 = 0;
    v25 = local_58;
    if (v25 != 0) {
        v2 = (struct s_140447850_32 *)sub_140324820(v25) /* likely */;
        local_58 = 0;
    }
    local_30 = 0;
    v26 = local_38;
    if (v26 != 0) {
        v2 = (struct s_140447850_32 *)sub_140324820(v26) /* likely */;
        local_38 = 0;
    }
    if (v20 != NULL) {
        v2 = (struct s_140447850_32 *)sub_140324820(v20) /* likely */;
    }
    return (uint64_t)v2;
}
