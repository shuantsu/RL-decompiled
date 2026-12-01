/* sub_14033de80 @ 0x14033de80
 * 1136 bytes, 65 blocks, 303 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033deac (indirect)
 *   0x14033deff (indirect)
 *   0x14033df61 sub_14033fcf0
 *   0x14033df7f (indirect)
 *   0x14033df8c sub_1403ad960
 *   0x14033dfaf sub_1403ab3f0
 *   0x14033dfd2 sub_1403963c0
 *   0x14033dfe5 sub_140324820
 *   0x14033dffb sub_140324820
 *   0x14033e013 (indirect)
 *   0x14033e032 (indirect)
 *   0x14033e047 sub_1403378d0
 *   0x14033e05f (indirect)
 *   0x14033e065 sub_14033fcf0
 *   0x14033e09d GetOutermost
 *   0x14033e0b3 sub_1403c4d50
 *   0x14033e0f4 sub_140324c10
 *   0x14033e115 memcpy (import)
 *   0x14033e141 sub_140324c10
 *   0x14033e162 memcpy (import)
 *   0x14033e171 sub_1403c4d50
 *   0x14033e18d sub_1403ab3f0
 *   0x14033e1bc sub_140396550
 *   0x14033e1cf sub_140324820
 *   0x14033e1e5 sub_140324820
 *   0x14033e1fb sub_140324820
 *   0x14033e221 (indirect)
 *   0x14033e238 sub_1403ab3f0
 *   0x14033e25d sub_1403ab3f0
 *   0x14033e280 sub_1403963c0
 *   0x14033e293 sub_140324820
 *   0x14033e2a9 sub_140324820
 *   0x14033e2b9 (indirect)
 *   0x14033e2d1 (indirect)
 * structure: 35 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b5b6b0 u"%s: Restoring archetype reference to '%s'"
 *   0x141b5b710 u"%s Could not find source default object (%s:%s). Possibly de..."
 *   0x141b5b7a0 u"The source default object (%s) isn't the same class as the i..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_14033de80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033de80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[68];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033de80_1) == 120, "");

struct s_14033de80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_14033de80_0 * */
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64; /* struct s_1403378d0_0 * */
            uint64_t f0x58_64; /* pointer */
            uint64_t f0x60_64; /* struct s_14033de80_34 * */
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033de80_0) == 112, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_14033de80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033de80_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14033de80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033de80_33) == 88, "");

struct s_14033de80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14033de80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033de80_34) == 72, "");

struct s_14033de80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033de80_35) == 300, "");

struct s_14033de80_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033de80_36) == 12, "");

struct s_14033de80_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033de80_37) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14033de80_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033de80_38) == 12, "");

// 0x14033de80 sub_14033de80 (1136 bytes)
// likely: the result (heuristic)
uint64_t sub_14033de80(struct s_14033de80_0 *a1, struct s_14033de80_1 *a2)
{
    struct s_14033de80_0 *v1, *v24;
    void *v2, *v3;
    uint64_t v4, v7, v10, v12, v14, v16, v17, v18, v19, v21, v22, v23, v25, v27, v28, v29;
    struct s_14033de80_35 *v5;
    struct s_14033de80_36 *v6;
    struct s_14033de80_34 *v8;
    uint32_t v9;
    int32_t v11, v13;
    struct s_14033de80_37 *v15;
    struct s_14033de80_38 *v20;
    struct s_14033de80_32 *v26;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    VCALL(a2, 7)(a2, (void *)a1 + 96) /* likely */;
    v1 = a1;
    while (v1 != NULL) {
        if (!((v1->f0x10_32 >> 9) & 1)) goto continue_14033deca;
        v2 = (void *)a2 + 44;
        VCALL(a2, 8)(a2, (void *)a1 + 104) /* likely */;
        v3 = (void *)a1 + 104;
        goto L_b9;
    continue_14033deca:
        v1 = (struct s_14033de80_0 *)v1->f0x40_64;
    }
    if (a2->f0x2c_32 == 0) {
        v2 = (void *)a2 + 44;
        VCALL(a2, 8)(a2, (void *)a1 + 104) /* likely */;
        v3 = (void *)a1 + 104;
    } else if ((a2->f0x74_32 & 0x1000) != 0) {
        v2 = (void *)a2 + 44;
        VCALL(a2, 8)(a2, (void *)a1 + 104) /* likely */;
        v3 = (void *)a1 + 104;
    } else {
        v2 = (void *)a2 + 44;
        v3 = (void *)a1 + 104;
    }
L_b9:
    if (a2->f0x18_32 == 0 || *(uint32_u *)v2 == 0 || (a2->f0x74_32 & 0x1000) != 0) {
        return (uint64_t)v2;
    }
    if (a1->f0x60_64 != 0) {
        v4 = a1->f0x58_64;
        v2 = (void *)sub_1403378d0(a1->f0x50_64, 0);
        if (v4 != (uint64_t)v2) {
            return (uint64_t)v2;
        }
        VCALL(a2, 5)(a2, a1->f0x60_64) /* likely */;
        v2 = (void *)sub_14033fcf0(a1);
        if (v2 == NULL) {
            if (*(uint32_u *)&g_1423b8e1c != 0) {
                v2 = (void *)a1->f0x60_64;
                v5 = *(ptr_u *)(v2 + 64);
                if ((v5->f0x128_32 & 0x10000) != 0) {
                    a1->f0x10_64 = a1->f0x10_64 | 0x80;
                    return (uint64_t)v2;
                }
                v2 = (void *)GetOutermost(a1);
                if (v5 == v2) {
                    a1->f0x10_64 = a1->f0x10_64 | 0x80;
                    return (uint64_t)v2;
                }
            }
            v6 = (struct s_14033de80_36 *)sub_1403c4d50((void *)a1 + 104, &local_38);
            if (v6->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = v6->f0x0_64;
            }
            v8 = (struct s_14033de80_34 *)a1->f0x60_64;
            if (v8 != NULL) {
                if (v8->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v8 + 72, &local_58);
                    v9 = *(uint32_u *)local_50;
                } else {
                    local_58 = 0;
                    *(uint32_u *)local_50 = 16;
                    *(uint32_u *)&local_50[4] = 16;
                    v10 = sub_140324c10(0, 32, 8) /* likely */;
                    local_58 = v10;
                    v11 = *(uint32_u *)local_50;
                    if (v11 == 0) {
                        v9 = v11;
                    } else {
                        memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                        v9 = *(uint32_u *)local_50;
                    }
                }
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 5;
                *(uint32_u *)&local_50[4] = 5;
                v12 = sub_140324c10(v8, 10, 8) /* likely */;
                local_58 = v12;
                v13 = *(uint32_u *)local_50;
                if (v13 == 0) {
                    v9 = v13;
                } else {
                    memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                    v9 = *(uint32_u *)local_50;
                }
            }
            v14 = v9 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            v15 = (struct s_14033de80_37 *)sub_1403ab3f0(a1, &local_48, 0);
            if (v15->f0x8_32 == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = v15->f0x0_64;
            }
            v2 = (void *)sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"%s Could not find source default object (%s:%s). Possibly deleted\?", v16, v14, v7) /* likely */;
            local_40 = 0;
            v17 = local_48;
            if (v17 != 0) {
                v2 = (void *)sub_140324820(v17) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_50 = 0;
            v18 = local_58;
            if (v18 != 0) {
                v2 = (void *)sub_140324820(v18) /* likely */;
                local_58 = 0;
            }
            local_30 = 0;
            v19 = local_38;
            if (v19 == 0) {
                a1->f0x10_64 = a1->f0x10_64 | 0x80;
                return (uint64_t)v2;
            }
            v2 = (void *)sub_140324820(v19) /* likely */;
            a1->f0x10_64 = a1->f0x10_64 | 0x80;
            return (uint64_t)v2;
        }
        if ((uint64_t)v2 == a1->f0x58_64) {
            return (uint64_t)v2;
        }
        VCALL(a2, 5)(a2, v2) /* likely */;
        if (a1->f0x50_64 == *(uint64_u *)(v2 + 80)) {
            VCALL(a1, 58)(a1, 1, 0) /* likely */;
            v2 = (void *)VCALL(a1, 65)(a1, v2, 1, 0) /* likely */;
        } else {
            v20 = (struct s_14033de80_38 *)sub_1403ab3f0(a1, &local_38, 0);
            if (v20->f0x8_32 == 0) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = v20->f0x0_64;
            }
            sub_1403ab3f0(v2, &local_58, 0);
            v2 = (void *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"The source default object (%s) isn't the same class as the instance (%s)", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, v21) /* likely */;
            *(uint64_u *)local_50 = 0;
            v22 = local_58;
            if (v22 != 0) {
                v2 = (void *)sub_140324820(v22) /* likely */;
                local_58 = 0;
            }
            local_30 = 0;
            v23 = local_38;
            if (v23 != 0) {
                v2 = (void *)sub_140324820(v23) /* likely */;
            }
        }
    } else {
        if (*(uint64_u *)v3 != 0) {
            return (uint64_t)v2;
        }
        if (!((a1->f0x10_32 >> 25) & 1)) {
            v24 = a1;
            for (;;) {
                v2 = (void *)(uint64_t)v24->f0x10_32;
                if (((uint64_t)v2 & 0x600) != 0) break;
                v24 = (struct s_14033de80_0 *)v24->f0x40_64;
                if (v24 == NULL) {
                    return (uint64_t)v2;
                }
            }
        }
        v2 = (void *)sub_14033fcf0(a1);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        VCALL(a2, 5)(a2, v2) /* likely */;
        sub_1403ad960(v2, &local_58, 0);
        v25 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
        v26 = (struct s_14033de80_32 *)sub_1403ab3f0(a1, &local_48, 0);
        if (v26->f0x8_32 == 0) {
            v27 = (uint64_t)&g_141a682c0;
        } else {
            v27 = v26->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s: Restoring archetype reference to '%s'", v27, v25) /* likely */;
        local_40 = 0;
        v28 = local_48;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_48 = 0;
        }
        *(uint64_u *)local_50 = 0;
        v29 = local_58;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
        v2 = (void *)VCALL(a1, 65)(a1, v2, 1, 0) /* likely */;
        if (a1->f0x68_64 != 0) {
            v2 = (void *)VCALL(a1, 58)(a1, 1, 0) /* likely */;
        }
    }
    return (uint64_t)v2;
}
