/* sub_140c2bf80 @ 0x140c2bf80
 * 1008 bytes, 58 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2bfd0 sub_1402d7bd0
 *   0x140c2bfec sub_140324c10
 *   0x140c2c006 lstrlenA (import)
 *   0x140c2c03a sub_14038f5c0
 *   0x140c2c055 MultiByteToWideChar (import)
 *   0x140c2c080 wcslen (import)
 *   0x140c2c0b2 sub_140324c10
 *   0x140c2c0d7 memcpy (import)
 *   0x140c2c0fc sub_14038f780
 *   0x140c2c116 sub_1403a6150
 *   0x140c2c15c (indirect)
 *   0x140c2c1a1 sub_1403a6150
 *   0x140c2c1dc (indirect)
 *   0x140c2c242 (indirect)
 *   0x140c2c283 sub_140324c10
 *   0x140c2c2a6 memcpy (import)
 *   0x140c2c2b6 sub_1403c4d50
 *   0x140c2c2d5 sub_1403ad960
 *   0x140c2c304 sub_140396550
 *   0x140c2c319 sub_140324820
 *   0x140c2c332 sub_140324820
 *   0x140c2c340 sub_140324820
 *   0x140c2c350 __security_check_cookie
 * structure: 31 ifs, 0 switches, 5 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d83518 u"DataCenterId"
 *   0x141d83540 u"LoadConfig (%s): import failed for %s in: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140c2bf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c2bf80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bf80_1) == 16, "");

struct s_140c2bf80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140c2bf80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bf80_0) == 88, "");

struct s_140c2bf80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bf80_32) == 8, "");

struct s_140c2bf80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140c2bf80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bf80_33) == 144, "");

struct s_140c2bf80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140c2bf80_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140c2bf80_34 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bf80_34) == 156, "");

struct s_140c2bf80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bf80_35) == 489, "");

struct s_140c2bf80_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bf80_36) == 8, "");

struct s_140c2bf80_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2bf80_37) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2bf80 sub_140c2bf80 (1008 bytes)
// likely: that there is no result (heuristic)
void sub_140c2bf80(struct s_140c2bf80_0 *a1, struct s_140c2bf80_1 *a2)
{
    int32_t v1, v2, v3, v4, v21;
    uint64_t v5, v6, v7, v8, v11, v12, v13, v14, v18, v20, v22, v24, v25, v26;
    uint32_t v9, v10, v19;
    struct s_140c2bf80_33 *v15;
    struct s_140c2bf80_34 *v16;
    struct s_140c2bf80_36 *v17;
    struct s_140c2bf80_37 *v23;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_158[256];
    uint64_t local_58;

    v1 = a2->f0x8_32;
    v2 = v1 + 1;
    a2->f0x8_32 = v2;
    v3 = a2->f0xc_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 1);
        a2->f0xc_32 = v4;
        v5 = a2->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
        }
    }
    *(uint8_t *)(v1 + a2->f0x0_64) = 0;
    v6 = a2->f0x0_64;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (uint32_t)lstrlenA(v6) /* likely */;
        v10 = v9 + 1;
        if (v10 < 129) {
            v7 = (uint64_t)local_158;
        } else {
            v7 = sub_14038f5c0(mulhi_u64((uint64_t)v10 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v10 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, v6, v9, v7, v10) /* likely */;
        *(uint16_u *)(v7 + ((uint64_t)v9 << 1)) = 0;
        v8 = v7;
    }
    local_58 = v7;
    if (v8 == 0 || *(uint16_u *)v8 == 0) {
        v11 = 0;
    } else {
        v11 = (uint32_t)(wcslen(v8) /* likely */ + 1);
    }
    local_170 = 0;
    local_168 = v11;
    local_164 = v11;
    if ((int32_t)v11 < 1) {
        v12 = 0;
        v13 = 0;
    } else {
        v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
        local_170 = v12;
        v7 = local_58;
        v13 = v12;
    }
    if ((uint32_t)v11 != 0) {
        memcpy(v12, v8, (int64_t)(int32_t)v11 << 1) /* likely */;
        v7 = local_58;
    }
    if (v7 != 0) {
        *(uint16_u *)v7 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    v14 = *(uint64_u *)sub_1403a6150(local_178, u"DataCenterId", 1);
    v15 = (struct s_140c2bf80_33 *)a1->f0x50_64;
    if (v15 != NULL) {
        v16 = (struct s_140c2bf80_34 *)v15->f0x88_64;
        for (;;) {
            while (v16 != NULL) {
                if (*(int8_t *)(v16->f0x50_64 + 488) >= 0) goto continue_140c2c14d;
                if (v16 == NULL) goto break_b55;
                do {
                    if (v16->f0x38_32 == -1) {
                        v17 = (struct s_140c2bf80_36 *)sub_1403a6150(&local_198, u"<uninitialized>", 1);
                    } else {
                        v17 = (void *)v16 + 72;
                    }
                    if (v17->f0x0_64 == v14) {
                        if (v16 == NULL) goto break_b55;
                        v18 = (uint32_t)v11 != 0 ? v13 : (uint64_t)&g_141a682c0;
                        if (VCALL(v16, 90)(v16, v18, (void *)a1 + (int32_t)v16->f0x98_32, 64, a1, 0, 0) /* likely */ != 0) goto break_b55;
                        if (v16->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v16 + 72, &local_198);
                            v19 = *(uint32_u *)local_190;
                        } else {
                            local_198 = 0;
                            *(uint32_u *)local_190 = 16;
                            *(uint32_u *)&local_190[4] = 16;
                            v20 = sub_140324c10(0, 32, 8) /* likely */;
                            local_198 = v20;
                            v21 = *(uint32_u *)local_190;
                            if (v21 == 0) {
                                v19 = v21;
                            } else {
                                memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                                v19 = *(uint32_u *)local_190;
                            }
                        }
                        v22 = v19 != 0 ? local_198 : (uint64_t)&g_141a682c0;
                        v23 = (struct s_140c2bf80_37 *)sub_1403ad960(a1, &local_188, 0);
                        if (v23->f0x8_32 == 0) {
                            v24 = (uint64_t)&g_141a682c0;
                        } else {
                            v24 = v23->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"LoadConfig (%s): import failed for %s in: %s", v24, v22, v18) /* likely */;
                        local_180 = 0;
                        v25 = local_188;
                        if (v25 != 0) {
                            sub_140324820(v25) /* likely */;
                            local_188 = 0;
                        }
                        *(uint64_u *)local_190 = 0;
                        v26 = local_198;
                        if (v26 == 0) goto break_b55;
                        sub_140324820(v26) /* likely */;
                        goto break_b55;
                    }
                    v16 = (struct s_140c2bf80_34 *)v16->f0x60_64;
                    if (v15 == NULL) continue;
                    for (;;) {
                        while (v16 != NULL) {
                            if (*(int8_t *)(v16->f0x50_64 + 488) < 0) goto break_b40;
                            v16 = (struct s_140c2bf80_34 *)v16->f0x60_64;
                        }
                        v15 = (struct s_140c2bf80_33 *)VCALL(v15, 82)(v15) /* likely */;
                        if (v15 == NULL) break;
                        v16 = (struct s_140c2bf80_34 *)v15->f0x88_64;
                    }
                break_b40:;
                } while (v16 != NULL);
                goto break_b55;
            continue_140c2c14d:
                v16 = (struct s_140c2bf80_34 *)v16->f0x60_64;
            }
            v15 = (struct s_140c2bf80_33 *)VCALL(v15, 82)(v15) /* likely */;
            if (v15 == NULL) break;
            v16 = (struct s_140c2bf80_34 *)v15->f0x88_64;
        }
    }
break_b55:
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
