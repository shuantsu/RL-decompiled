/* sub_14081cdb0 @ 0x14081cdb0
 * 703 bytes, 48 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081ce3c (indirect)
 *   0x14081ce82 sub_1403a6150
 *   0x14081cea3 sub_14030bc60
 *   0x14081ced9 sub_140338d40
 *   0x14081cefd sub_1403ad9a0
 *   0x14081cf09 sub_1403ae6f0
 *   0x14081cf28 sub_1403ab3f0
 *   0x14081cf5d sub_1403c4d50
 *   0x14081cf84 sub_1403cf130
 *   0x14081cf90 sub_1403d4f50
 *   0x14081cfc1 sub_140324c10
 *   0x14081cfe2 memcpy (import)
 *   0x14081cff1 sub_1403c4d50
 *   0x14081d019 sub_1403963c0
 *   0x14081d02c sub_140324820
 *   0x14081d042 sub_140324820
 *   0x14081d058 sub_140324820
 * structure: 23 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca4c68 u"Failed to find %s %s in %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f20f0 g_1424f20f0 read|write 8
 * interface:
 *   signature: i64@rax sub_14081cdb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14081cdb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_14081cdb0_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_14081cdb0_34 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_14081cdb0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081cdb0_0) == 144, "");

struct s_14081cdb0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_14081cdb0_32 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14081cdb0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081cdb0_16) == 104, "");

struct s_14081cdb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081cdb0_32) == 492, "");

struct s_14081cdb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081cdb0_33) == 8, "");

struct s_14081cdb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081cdb0_34) == 489, "");

struct s_14081cdb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_14081cdb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081cdb0_35) == 504, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14081cdb0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081cdb0_36) == 12, "");

struct s_14081cdb0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081cdb0_37) == 12, "");

struct s_14081cdb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081cdb0_38) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14081cdb0 sub_14081cdb0 (703 bytes)
// likely: the result (heuristic)
struct s_14081cdb0_16 *sub_14081cdb0(struct s_14081cdb0_0 *a1, uint64_t a2)
{
    struct s_14081cdb0_0 *v1, *v2, *v4;
    struct s_14081cdb0_16 *v3;
    struct s_14081cdb0_33 *v5;
    void *v6;
    struct s_14081cdb0_36 *v7;
    uint64_t v8, v10, v13, v15, v16, v17;
    struct s_14081cdb0_37 *v9;
    struct s_14081cdb0_38 *v11;
    uint32_t v12;
    int32_t v14;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    if (a2 == 0 || a1 == NULL) {
        return NULL;
    }
    v1 = a1;
    do {
        v2 = v1;
        do {
            local_58 = (uint64_t)v2;
            local_48 = 1;
            if (v2 == NULL) {
                v3 = NULL;
                v4 = v2;
            } else {
                v3 = (struct s_14081cdb0_16 *)v2->f0x88_64;
                v4 = v2;
                for (;;) {
                    while (v3 != NULL) {
                        if ((*(uint32_u *)(v3->f0x50_64 + 488) & 0x8000) != 0) goto break_b13;
                        v3 = (struct s_14081cdb0_16 *)v3->f0x60_64;
                    }
                    v4 = (struct s_14081cdb0_0 *)VCALL(v4, 82)(v4) /* likely */;
                    if (v4 == NULL) break;
                    v3 = (struct s_14081cdb0_16 *)v4->f0x88_64;
                }
            }
        break_b13:
            local_58 = (uint64_t)v4;
            while (v3 != NULL) {
                if (v3->f0x38_32 == -1) {
                    v5 = (struct s_14081cdb0_33 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
                } else {
                    v5 = (void *)v3 + 72;
                }
                if (v5->f0x0_64 == shadow_1) {
                    return v3;
                }
                local_50 = v3->f0x60_64;
                sub_14030bc60(&local_58);
                v3 = (struct s_14081cdb0_16 *)local_50;
            }
            v2 = (struct s_14081cdb0_0 *)v2->f0x40_64;
            if (v2 == NULL || (*(uint8_t *)(v2->f0x50_64 + 488) & 8) == 0) {
                v2 = NULL;
            }
        } while (v2 != NULL);
        v1 = *(ptr_u *)(sub_140338d40(v1) + 496);
        if (v1 == NULL) break;
        v6 = *(ptr_u *)&g_142471e78;
        if (v6 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v6 = *(ptr_u *)&g_142471e78;
        }
    } while (v1 != v6);
    v7 = (struct s_14081cdb0_36 *)sub_1403ab3f0(a1, &local_58, 0);
    if (v7->f0x8_32 == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = v7->f0x0_64;
    }
    v9 = (struct s_14081cdb0_37 *)sub_1403c4d50(&shadow_1, &local_68);
    if (v9->f0x8_32 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = v9->f0x0_64;
    }
    v11 = *(ptr_u *)&g_1424f20f0;
    if (v11 == NULL) {
        *(uint64_u *)&g_1424f20f0 = sub_1403cf130(u"Core");
        sub_1403d4f50();
        v11 = *(ptr_u *)&g_1424f20f0;
    }
    if (v11->f0x38_32 != -1) {
        sub_1403c4d50((void *)v11 + 72, &local_78);
        v12 = *(uint32_u *)local_70;
    } else {
        local_78 = 0;
        *(uint32_u *)local_70 = 16;
        *(uint32_u *)&local_70[4] = 16;
        v13 = sub_140324c10(0, 32, 8) /* likely */;
        local_78 = v13;
        v14 = *(uint32_u *)local_70;
        if (v14 == 0) {
            v12 = v14;
        } else {
            memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
            v12 = *(uint32_u *)local_70;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to find %s %s in %s", v12 != 0 ? local_78 : (uint64_t)&g_141a682c0, v10, v8) /* likely */;
    *(uint64_u *)local_70 = 0;
    v15 = local_78;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_78 = 0;
    }
    local_60 = 0;
    v16 = local_68;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v17 = local_58;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return NULL;
}
