/* class_141c8e340::vf78 @ 0x14071c470
 * name: class_141c8e340::vf78 (vtable); C name class_141c8e340__vf78
 * 474 bytes, 31 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071c48e (indirect)
 *   0x14071c4af sub_140afb850
 *   0x14071c4bb sub_140afdbd0
 *   0x14071c51b sub_140b4b070
 *   0x14071c527 sub_140b4ee60
 *   0x14071c573 sub_1405b7220
 *   0x14071c57f sub_1405bb0f0
 * structure: 21 ifs, 0 switches, 3 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7e28 g_1424f7e28 read|write 8
 *   0x142508d40 g_142508d40 read|write 8
 *   0x142509238 g_142509238 read|write 8
 * class: class_141c8e340 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141c8e340 vtable_141c8e340 [code]
 *   slot 78 of 0x141ec2f98 vtable_141ec2f98 [code]
 * interface:
 *   signature: void class_141c8e340__vf78(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8e340; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x68_32 */

struct s_14071c470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14071c470_33 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* struct s_14071c470_35 * */
    uint8_t _pad_0x270[8];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c470_32) == 636, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14071c470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071c470_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c470_33) == 136, "");

struct s_14071c470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071c470_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c470_34) == 136, "");

struct s_14071c470_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[276];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c470_35) == 636, "");

// 0x14071c470 class_141c8e340__vf78 (474 bytes)
// likely: that there is no result (heuristic)
void class_141c8e340__vf78(struct class_141c8e340 *this)
{
    void *v1, *v4, *v5, *v8, *v11;
    struct s_14071c470_32 *v2, *v6, *v9;
    bool v3;
    struct s_14071c470_33 *v7, *v12;
    struct s_14071c470_34 *v10;
    uint32_t v13;
    struct s_14071c470_35 *v14;

    v1 = (void *)this->f0x40_64;
    v2 = (struct s_14071c470_32 *)VCALL(v1, 78)(v1) /* likely */;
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
        v7 = (struct s_14071c470_33 *)v2->f0x50_64;
        while (v7 != NULL) {
            if (v7 == v4) {
                v5 = (void *)v2 + 80;
                v6 = v2;
                goto L_b8;
            }
            v7 = (struct s_14071c470_33 *)v7->f0x80_64;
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
    v12 = (struct s_14071c470_33 *)v2->f0x50_64;
    if (v12 == NULL) {
        v2 = NULL;
    } else {
        while (v12 != v11) {
            v12 = (struct s_14071c470_33 *)v12->f0x80_64;
            if (v12 == NULL) {
                v2 = NULL;
                break;
            }
        }
    }
L_b21:
    v13 = this->f0x68_32;
    this->f0x68_32 = v13 & 0xfffffffe;
    if (v6 == NULL) {
        if (v9 != NULL) {
            v14 = (struct s_14071c470_35 *)v9->f0x268_64;
            if (v14 != NULL) {
                this->f0x68_32 = (((v14->f0x278_32 >> 1) ^ v13) & 1) ^ v13;
                return;
            }
        }
        if (v2 != NULL) {
            this->f0x68_32 = ((v13 ^ *(uint32_u *)(v2->f0x268_64 + 352)) & 1) ^ v13;
        }
    } else {
        this->f0x68_32 = (((v6->f0x278_32 >> 2) ^ v13) & 1) ^ v13;
    }
    return;
}
