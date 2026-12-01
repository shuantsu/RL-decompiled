/* sub_1405ff960 @ 0x1405ff960
 * 660 bytes, 20 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ff9b7 sub_140398300
 *   0x1405ff9c5 sub_140324820
 *   0x1405ffa08 GetOutermost
 *   0x1405ffa2d sub_1403ad9a0
 *   0x1405ffa39 sub_1403ae6f0
 *   0x1405ffa51 sub_1403bd850
 *   0x1405ffa81 sub_1403a6150
 *   0x1405ffa94 GetOutermost
 *   0x1405ffab7 sub_1405017c0
 *   0x1405ffac3 sub_140505ab0
 *   0x1405ffad5 sub_1403ada40
 *   0x1405ffb0e sub_1403b9410
 *   0x1405ffb2b (indirect)
 *   0x1405ffb41 (indirect)
 *   0x1405ffb4b sub_1404e1cb0
 *   0x1405ffb5d (indirect)
 *   0x1405ffb78 sub_140501900
 *   0x1405ffb84 sub_140505b70
 *   0x1405ffbae sub_1403c39d0
 *   0x1405ffbc3 (indirect)
 *   0x1405ffbdc sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c2df90 u"FogVolumeMI_%i"
 *   0x141c2dfb0 u"EngineMaterials.FogVolumeMaterial"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f5df8 g_1424f5df8 read|write 8
 *   0x1424f5e10 g_1424f5e10 read|write 8
 * interface:
 *   signature: void sub_1405ff960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405ff960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff960_32) == 8, "");

struct s_1405ff960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_1405ff960_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff960_33) == 624, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e1cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405ff960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ff960_34) == 168, "");

// 0x1405ff960 sub_1405ff960 (660 bytes)
// likely: that there is no result (heuristic)
void sub_1405ff960(struct s_1403ac990_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    void *v2, *v4, *v6, *v11, *v12;
    uint64_t v5, v7, v13, v14;
    struct s_1405ff960_33 *v8;
    struct s_1403b9410_1 *v9;
    struct s_1403b9410_0 *v10;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = 0;
    v2 = NULL;
    for (;;) {
        sub_140398300(&local_58, u"FogVolumeMI_%i", v1) /* likely */;
        if (v2 != NULL) {
            sub_140324820(v2) /* likely */;
        }
        v2 = (void *)local_58;
        local_48 = (uint64_t)v2;
        local_58 = 0;
        v3 = *(uint32_u *)local_50;
        *(uint32_u *)local_40 = v3;
        *(uint32_u *)&local_40[4] = *(uint32_u *)&local_50[4];
        *(uint64_u *)local_50 = 0;
        v4 = v3 != 0 ? v2 : (void *)&g_141a682c0;
        v5 = GetOutermost(a1);
        v6 = *(ptr_u *)&g_142471e78;
        if (v6 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v6 = *(ptr_u *)&g_142471e78;
        }
        if (sub_1403bd850(v6, v5, v4, 0) != 0) goto continue_1405ff9a0;
        v7 = *(uint64_u *)sub_1403a6150(shadow_2, v4, 1);
        v8 = (struct s_1405ff960_33 *)shadow_0;
        v9 = (struct s_1403b9410_1 *)GetOutermost(v8);
        v10 = *(ptr_u *)&g_1424f5df8;
        v11 = (void *)shadow_1;
        if (v10 == NULL) {
            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
            sub_140505ab0();
            v10 = *(ptr_u *)&g_1424f5df8;
        }
        if ((uint64_t)v9 == 0xffffffffffffffff) {
            v9 = (struct s_1403b9410_1 *)sub_1403ada40();
        }
        v12 = (void *)sub_1403b9410(v10, v9, v7, 0x100000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        VCALL(v12, 58)(v12, 1, 0) /* likely */;
        if (v11 != NULL) {
            if ((uint32_t)sub_1404e1cb0(VCALL(v11, 95)(v11) /* likely */, 14) != 0) {
                VCALL(v12, 127)(v12, v11) /* likely */;
                goto L_b17;
            }
        }
        v13 = *(uint64_u *)&g_1424f5e10;
        if (v13 == 0) {
            *(uint64_u *)&g_1424f5e10 = sub_140501900(u"Engine");
            sub_140505b70();
            v13 = *(uint64_u *)&g_1424f5e10;
        }
        v14 = sub_1403c39d0(v13, 0, u"EngineMaterials.FogVolumeMaterial", 0, 0, 0, 1) /* likely */;
        VCALL(v12, 127)(v12, v14) /* likely */;
    L_b17:
        *(ptr_u *)(v8->f0x268_64 + 160) = v12;
        if (v2 != NULL) {
            sub_140324820(v2) /* likely */;
        }
        return;
    continue_1405ff9a0:
        v1 = v1 + 1;
        a1 = (struct s_1403ac990_0 *)shadow_0;
    }
}
