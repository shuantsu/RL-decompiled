/* sub_14083dba0 @ 0x14083dba0
 * 643 bytes, 36 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083dbfe sub_1402d86e0
 *   0x14083dc56 sub_1405b63c0
 *   0x14083dc62 sub_1405ba850
 *   0x14083dcc8 sub_140324c10
 *   0x14083dce9 memcpy (import)
 *   0x14083dcfa sub_1403ab3f0
 *   0x14083dd1a sub_1403ab3f0
 *   0x14083dd3c sub_1403e43f0
 *   0x14083dd4f sub_140324820
 *   0x14083dd65 sub_140324820
 *   0x14083dd7a sub_1402d86e0
 *   0x14083de00 sub_14030ce40
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141ca9d20 u"NULL model in Brush '%s' contained by prefab '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7c78 g_1424f7c78 read|write 8
 * interface:
 *   signature: void sub_14083dba0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083dba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083dba0_0) == 676, "");

struct s_14083dba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083dba0_32) == 28, "");

struct s_14083dba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14083dba0_34 * */
    uint8_t _pad_0x58[544];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083dba0_33) == 640, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14083dba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14083dba0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083dba0_34) == 136, "");

struct s_14083dba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083dba0_35) == 76, "");

// 0x14083dba0 sub_14083dba0 (643 bytes)
// likely: that there is no result (heuristic)
void sub_14083dba0(struct s_14083dba0_0 *a1)
{
    void *v1, *v4;
    int32_t v2, v8, v14, v16;
    struct s_14083dba0_33 *v3;
    struct s_14083dba0_34 *v5;
    uint32_t v6, v13, v15;
    uint64_t v7, v9, v10, v11;
    struct s_14083dba0_35 *v12;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (void *)a1 + 632;
    local_58 = (uint64_t)v1;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)a1 + 648;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (a1->f0x2a0_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v2 = local_3c;
    }
    local_30 = (uint64_t)v1;
    local_28 = (uint64_t)v1;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_48 + 24)) break;
        v3 = *(ptr_u *)(*(uint64_u *)local_58 + (int64_t)v2 * 24 + 8);
        if (v3 == NULL) goto continue_b22;
        v4 = *(ptr_u *)&g_1424f7c78;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424f7c78 = sub_1405b63c0(u"Engine");
            sub_1405ba850();
            v4 = *(ptr_u *)&g_1424f7c78;
            if (v4 == NULL) goto L_b12;
        }
        v5 = (struct s_14083dba0_34 *)v3->f0x50_64;
        if (v5 == NULL) goto continue_b22;
        while (v5 != v4) {
            v5 = (struct s_14083dba0_34 *)v5->f0x80_64;
            if (v5 == NULL) goto continue_b22;
        }
    L_b12:
        if (v3->f0x278_64 != 0) goto continue_b22;
        if (a1 != NULL) {
            sub_1403ab3f0(a1, &local_78, 0);
            v6 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 5;
            *(uint32_u *)&local_70[4] = 5;
            v7 = sub_140324c10(0, 10, 8) /* likely */;
            local_78 = v7;
            v8 = *(uint32_u *)local_70;
            if (v8 == 0) {
                v6 = v8;
            } else {
                memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
                v6 = *(uint32_u *)local_70;
            }
        }
        v9 = v6 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        sub_1403ab3f0(v3, &local_68, 0);
        sub_1403e43f0(0, u"NULL model in Brush '%s' contained by prefab '%s'", *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, v9) /* likely */;
        *(uint64_u *)local_60 = 0;
        v10 = local_68;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v11 = local_78;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_78 = 0;
        }
    continue_b22:
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v2 = local_3c;
    }
    if (*(uint32_u *)local_20 == 0 || *(uint32_u *)&local_20[4] == 0) {
        return;
    }
    v12 = (struct s_14083dba0_35 *)local_28;
    v13 = v12->f0x8_32 - v12->f0x34_32;
    if (v13 < 4) {
        v14 = 1;
    } else {
        v15 = v13 >> 1;
        v14 = (uint32_t)1 << ((uint8_t)((32 - clz32(v15 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v15 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v13 < 1) {
        return;
    }
    v16 = v12->f0x48_32;
    if (v16 != 0) {
        if (v16 >= v14 && v16 <= v14) {
            return;
        }
    }
    v12->f0x48_32 = v14;
    sub_14030ce40(v12);
    return;
}
