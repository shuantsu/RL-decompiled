/* class_141c8e340::vf79 @ 0x14071bcd0
 * name: class_141c8e340::vf79 (vtable); C name class_141c8e340__vf79
 * 608 bytes, 34 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071bcee (indirect)
 *   0x14071bd0f sub_140afb850
 *   0x14071bd1b sub_140afdbd0
 *   0x14071bd7b sub_140b4b070
 *   0x14071bd87 sub_140b4ee60
 *   0x14071bdd3 sub_1405b7220
 *   0x14071bddf sub_1405bb0f0
 *   0x14071be31 sub_140b04ca0
 *   0x14071be5e sub_1403a9c70
 *   0x14071be6f (indirect)
 *   0x14071be94 sub_140b04ca0
 *   0x14071bec1 sub_1403a9c70
 *   0x14071bed2 (indirect)
 *   0x14071beed sub_140b55440
 *   0x14071beff (indirect)
 *   0x14071bf16 sub_1404ba240
 * structure: 23 ifs, 0 switches, 3 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7e28 g_1424f7e28 read|write 8
 *   0x1424fbc70 g_1424fbc70 read 8
 *   0x142508d40 g_142508d40 read|write 8
 *   0x142509238 g_142509238 read|write 8
 * class: class_141c8e340 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141c8e340 vtable_141c8e340 [code]
 *   slot 79 of 0x141ec2f98 vtable_141ec2f98 [code]
 * interface:
 *   signature: void class_141c8e340__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8e340; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x68_8, f0x68_32 */

struct s_14071bcd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14071bcd0_33 * */
    uint8_t _pad_0x58[160];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[364];
    uint64_t f0x268_64; /* struct s_1404ba240_0 * */
    uint8_t _pad_0x270[8];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071bcd0_32) == 636, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14071bcd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071bcd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071bcd0_33) == 136, "");

struct s_14071bcd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071bcd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071bcd0_34) == 136, "");

struct s_1404ba240_0; /* likely: accessed elsewhere (types.h) */

// 0x14071bcd0 class_141c8e340__vf79 (608 bytes)
// likely: that there is no result (heuristic)
void class_141c8e340__vf79(struct class_141c8e340 *this)
{
    void *v1, *v4, *v5, *v8, *v11, *v15, *v17;
    struct s_14071bcd0_32 *v2, *v6, *v9;
    bool v3;
    struct s_14071bcd0_33 *v7, *v12;
    struct s_14071bcd0_34 *v10;
    struct s_1404ba240_0 *v13, *v14;
    uint64_t v16, v18;

    v1 = (void *)this->f0x40_64;
    v2 = (struct s_14071bcd0_32 *)VCALL(v1, 78)(v1) /* likely */;
    v3 = v2 == NULL;
    if (!v3) {
        v4 = *(ptr_u *)&g_142508d40;
        if (v4 == NULL) {
            *(uint64_u *)&g_142508d40 = sub_140afb850(u"Engine");
            sub_140afdbd0();
            v4 = *(ptr_u *)&g_142508d40;
            if (v4 == NULL) {
                v5 = (void *)v2 + 80;
                v6 = v2;
                goto L_b8;
            }
        }
        v7 = (struct s_14071bcd0_33 *)v2->f0x50_64;
        while (v7 != NULL) {
            if (v7 == v4) {
                v5 = (void *)v2 + 80;
                v6 = v2;
                goto L_b8;
            }
            v7 = (struct s_14071bcd0_33 *)v7->f0x80_64;
        }
    }
    if (v3) {
        v6 = NULL;
    } else {
        v5 = (void *)v2 + 80;
        v6 = NULL;
    L_b8:
        v8 = *(ptr_u *)&g_142509238;
        if (v8 == NULL) {
            *(uint64_u *)&g_142509238 = sub_140b4b070(u"Engine");
            sub_140b4ee60();
            v8 = *(ptr_u *)&g_142509238;
            if (v8 == NULL) {
                v9 = v2;
                goto L_b14;
            }
        }
        for (;;) {
            v10 = *(ptr_u *)v5;
            if (v10 == NULL) break;
            if (v10 == v8) {
                v9 = v2;
                goto L_b14;
            }
            v5 = (void *)v10 + 128;
        }
    }
    if (v3) {
        v9 = NULL;
        v2 = NULL;
        goto L_b21;
    }
    v9 = NULL;
L_b14:
    v11 = *(ptr_u *)&g_1424f7e28;
    if (v11 == NULL) {
        *(uint64_u *)&g_1424f7e28 = sub_1405b7220(u"Engine");
        sub_1405bb0f0();
        v11 = *(ptr_u *)&g_1424f7e28;
        if (v11 == NULL) goto L_b21;
    }
    v12 = (struct s_14071bcd0_33 *)v2->f0x50_64;
    if (v12 == NULL) {
        v2 = NULL;
    } else {
        while (v12 != v11) {
            v12 = (struct s_14071bcd0_33 *)v12->f0x80_64;
            if (v12 == NULL) {
                v2 = NULL;
                break;
            }
        }
    }
L_b21:
    if (v6 == NULL) {
        if (v9 != NULL) {
            v13 = (struct s_1404ba240_0 *)v9->f0x268_64;
            if (v13 != NULL) {
                sub_140b55440(v13, this->f0x68_32 & 1);
                return;
            }
        }
        if (v2 != NULL) {
            if ((uint32_t)VCALL(v2, 215)(v2) /* likely */ != 0) {
                sub_1404ba240(v2->f0x268_64, this->f0x68_32 & 1);
            }
        }
    } else {
        v14 = (struct s_1404ba240_0 *)v6->f0x268_64;
        if ((this->f0x68_8 & 1) == 0) {
            sub_140b04ca0(v14, 0, 0);
            v15 = (void *)v6->f0x0_64;
            v6->f0x278_32 = v6->f0x278_32 & 0xfffffffb;
            v6->f0xf8_32 = v6->f0xf8_32 | 0x200000;
            v16 = *(uint64_u *)(v15 + 536);
            ((fn_t)v16)(v6, sub_1403a9c70(v6, *(uint64_u *)&g_1424fbc70, 0), 0, 0) /* likely */;
        } else {
            sub_140b04ca0(v14, 1, 0);
            v17 = (void *)v6->f0x0_64;
            v6->f0x278_32 = v6->f0x278_32 | 4;
            v6->f0xf8_32 = v6->f0xf8_32 | 0x200000;
            v18 = *(uint64_u *)(v17 + 536);
            ((fn_t)v18)(v6, sub_1403a9c70(v6, *(uint64_u *)&g_1424fbc70, 0), 0, 0) /* likely */;
        }
    }
    return;
}
