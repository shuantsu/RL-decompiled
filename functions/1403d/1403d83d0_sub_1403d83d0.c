/* sub_1403d83d0 @ 0x1403d83d0
 * 944 bytes, 51 blocks, 268 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bd9e0, unwind sub_1419bda10, unwind sub_1419bda40, unwind sub_1419bda70
 * calls:
 *   0x1403d8427 _Mtx_trylock (import)
 *   0x1403d8444 sub_140398300
 *   0x1403d84ab sub_140398300
 *   0x1403d84bc _Mtx_unlock (import)
 *   0x1403d84e4 sub_140324820
 *   0x1403d8516 sub_140398300
 *   0x1403d8547 sub_140324c10
 *   0x1403d8564 memcpy (import)
 *   0x1403d859c sub_1402d7bd0
 *   0x1403d85bf sub_140324c10
 *   0x1403d85dd memcpy (import)
 *   0x1403d85fd sub_140324820
 *   0x1403d8625 sub_140324820
 *   0x1403d863f sub_140324820
 *   0x1403d868a sub_140324c10
 *   0x1403d86a6 memcpy (import)
 *   0x1403d86d3 sub_140324c10
 *   0x1403d8734 sub_140324820
 *   0x1403d8748 sub_140324820
 *   0x1403d8756 sub_140324820
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b79040 u"%u(busy)"
 *   0x141b79058 u"queued"
 *   0x141b79068 u"unstarted"
 *   0x141b79080 u"%u(%u %s)"
 *   0x141b79098 u", %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1403d83d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403d7e90_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1403d83d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d83d0_32) == 257, "");

struct s_1403d83d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d83d0_33) == 10, "");

struct s_1403d83d0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403d83d0_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d83d0_16) == 16, "");

// 0x1403d83d0 sub_1403d83d0 (944 bytes)
// likely: the result (heuristic)
struct s_1403d83d0_16 *sub_1403d83d0(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v7, v14, v15, v21, v22, v26, v29, v33, v35;
    int64_t v3;
    uint64_t v4, v6, v11, v12, v13, v20, v23, v24, v25, v28, v30, v32, v36, v37;
    bool v5, v9, v10;
    int32_t v8, v16, v17, v18, v19;
    struct s_1403d83d0_33 *v27;
    struct s_1403d83d0_16 *v31;
    uint8_t v34;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[4];
    uint32_t local_34;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_88 = 0;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = local_60;
    do {
        local_40 = (uint64_t)a1;
        v5 = (uint32_t)_Mtx_trylock() /* likely */ == 0;
        *(uint8_t *)local_38 = v5;
        if (v5) {
            v6 = *(uint64_u *)(a1 + 200);
            if (v6 != 0) {
                sub_140398300(&local_80, u"%u(%u %s)", v1, v6, *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1 + 176) + (((*(uint64_u *)(a1 + 184) - 1) & *(uint64_u *)(a1 + 192)) << 3)) + 256) != 0 ? (uint64_t)u"queued" : (uint64_t)u"unstarted") /* likely */;
                v2 = v2 | 0xa0;
            } else {
                local_80 = 0;
                *(uint64_u *)local_78 = v6;
                v2 = v2 | 0x20;
            }
            local_88 = v2;
            _Mtx_unlock(a1) /* likely */;
        } else {
            sub_140398300(&local_80, u"%u(busy)", v1) /* likely */;
            v7 = v2 | 0x60;
            local_88 = v7;
            v2 = v7;
        }
        v8 = *(uint32_u *)local_78;
        v9 = v8 == 0;
        if ((v9 ? 0 : v8 - 1) != 0) {
            v10 = (uint32_t)v3 == 0;
            if (v10 || (uint32_t)(v3 - 1) == 0) {
                local_60 = 0;
                *(uint32_u *)local_58 = v8;
                *(uint32_u *)&local_58[4] = v8;
                if (v8 < 1) {
                    v11 = 0;
                    v4 = 0;
                } else {
                    v11 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                    local_60 = v11;
                    v4 = v11;
                }
                if (!v9) {
                    memcpy(v11, local_80, (int64_t)v8 << 1) /* likely */;
                }
                v2 = v2 | 2;
                v12 = (uint64_t)&local_60;
            } else {
                sub_140398300(&local_50, u", %s", v8 != 0 ? local_80 : (uint64_t)&g_141a682c0) /* likely */;
                v2 = v2 | 0x101;
                v12 = (uint64_t)&local_50;
            }
            local_88 = v2;
            v13 = v12 + 8;
            v14 = *(uint32_u *)v13;
            if (v14 != 0) {
                if (v10) {
                    v15 = v14;
                    v16 = v3;
                } else {
                    v15 = v14 - 1;
                    v16 = v3 - 1;
                }
                v17 = (uint32_t)v3 + v15;
                *(uint32_u *)local_68 = v17;
                v18 = *(uint32_u *)&local_68[4];
                if (v17 > v18) {
                    v19 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 2);
                    *(uint32_u *)&local_68[4] = v19;
                    v20 = local_70;
                    if (v20 != 0 || v19 >= 1) {
                        local_70 = sub_140324c10(v20, (uint32_t)(v19 << 1), 8) /* likely */;
                    }
                }
                memcpy(local_70 + ((int64_t)v16 << 1), *(uint64_u *)v12, (int64_t)*(int32_u *)v13 << 1) /* likely */;
                v3 = (uint32_t)v17;
            }
            if (((uint8_t)v2 & 2) != 0) {
                v21 = v2 & 0xfffffffd;
                local_88 = v21;
                *(uint64_u *)local_58 = 0;
                if (v4 == 0) {
                    v2 = v21;
                } else {
                    sub_140324820(v4) /* likely */;
                    local_60 = 0;
                    v2 = v21;
                    v4 = 0;
                }
            }
            if (((uint8_t)v2 & 1) != 0) {
                v22 = v2 & 0xfffffffe;
                local_88 = v22;
                local_48 = 0;
                v23 = local_50;
                if (v23 == 0) {
                    v2 = v22;
                } else {
                    sub_140324820(v23) /* likely */;
                    local_50 = 0;
                    v2 = v22;
                }
            }
            *(uint64_u *)local_78 = 0;
            v24 = local_80;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                local_80 = 0;
            }
        } else {
            *(uint64_u *)local_78 = 0;
            v25 = local_80;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                local_80 = 0;
            }
        }
        v26 = v1 + 1;
        a1 = a1 + 224;
        v1 = v26;
    } while (v1 < 6);
    if ((uint32_t)v3 == 0 || (uint32_t)(v3 - 1) == 0) {
        local_80 = 0;
        *(uint32_u *)local_78 = 5;
        *(uint32_u *)&local_78[4] = 5;
        v27 = (struct s_1403d83d0_33 *)sub_140324c10(0, 10, 8) /* likely */;
        local_80 = (uint64_t)v27;
        v27->f0x0_64 = 0x65006e006f006e;
        v27->f0x8_16 = 0;
        v28 = (uint64_t)&local_80;
        v29 = v2 | 8;
        v30 = local_70;
    } else {
        local_40 = 0;
        *(uint32_u *)local_38 = v3;
        local_34 = v3;
        if ((int32_t)v3 < 1) {
            v27 = NULL;
        } else {
            v27 = (struct s_1403d83d0_33 *)sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_40 = (uint64_t)v27;
        }
        v30 = local_70;
        memcpy(v27, v30, (int64_t)(int32_t)v3 << 1) /* likely */;
        v28 = (uint64_t)&local_40;
        v29 = v2 | 4;
    }
    v31 = (struct s_1403d83d0_16 *)shadow_1;
    v31->f0x0_64 = (uint64_t)v27;
    *(uint64_u *)v28 = 0;
    v32 = v28 + 8;
    v31->f0x8_32 = *(uint32_u *)v32;
    v31->f0xc_32 = *(uint32_u *)(v28 + 12);
    *(uint64_u *)v32 = 0;
    v33 = v29 | 0x10;
    if (((uint8_t)v33 & 8) == 0) {
        v34 = v33;
    } else {
        v35 = v33 & 0xfffffff7;
        local_88 = v35;
        v36 = local_80;
        if (v36 == 0) {
            v34 = v35;
        } else {
            sub_140324820(v36) /* likely */;
            v34 = v35;
        }
    }
    if ((v34 & 4) != 0) {
        v37 = local_40;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
        }
    }
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return v31;
}
