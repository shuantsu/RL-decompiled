/* class_141d4de60::vf107 @ 0x140b41f10
 * name: class_141d4de60::vf107 (vtable); C name class_141d4de60__vf107
 * 512 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b41f2a (indirect)
 *   0x140b41f5b (indirect)
 *   0x140b41f75 (indirect)
 *   0x140b41f95 sub_1403963c0
 *   0x140b41faa void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b41fb9 sub_140afae90
 *   0x140b42076 sub_1402f0880
 *   0x140b4209b sub_1402f0880
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d451f0 u"NULL"
 *   0x141d45200 u"Cast of %s to %s failed"
 * globals:
 *   0x1422fbfc0 g_1422fbfc0 read|addr 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d4de60 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x141d4de60 vtable_141d4de60 [code]
 * interface:
 *   signature: void class_141d4de60__vf107(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d4de60::vf79 at 0x140b40f8d, through class_141d4de60::vf107
 */
struct s_140b41f10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140afae90_0 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b41f10_33 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41f10_1) == 296, "");

struct class_141d4de60; /* likely: a class, its layout is in types.h */

struct s_140b41f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b41f10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41f10_32) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140b41f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b41f10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41f10_33) == 112, "");

struct s_140b41f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[123];
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b41f10_34) == 132, "");

// 0x140b41f10 class_141d4de60__vf107 (512 bytes)
// likely: that there is no result (heuristic)
void class_141d4de60__vf107(struct class_141d4de60 *this, struct s_140b41f10_1 *a2)
{
    bool v1;
    struct s_140b41f10_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v9, v16;
    struct s_140b41f10_33 *v8;
    int32_t v10, v11;
    void *v12, *v13, *v17, *v20;
    uint32_t v14, v19, v21, v22;
    int64_t v15;
    float v18;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2 == NULL;
    if (!v1) {
        v2 = (struct s_140b41f10_32 *)VCALL(a2, 1)(a2) /* likely */;
        if (v2 != NULL) {
            for (;;) {
                if ((void *)v2 == &g_1422fbfc0) goto L_b10;
                v2 = (struct s_140b41f10_32 *)v2->f0x8_64;
                if (v2 == NULL) {
                    v3 = *(uint64_u *)&g_1422fbfc0;
                    v4 = *(uint64_u *)VCALL(a2, 1)(a2) /* likely */;
                    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Cast of %s to %s failed", v4, v3) /* likely */;
                    goto L_b10;
                }
            }
        }
    }
    v5 = *(uint64_u *)&g_1422fbfc0;
    if (v1) {
        v6 = (uint64_t)u"NULL";
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Cast of %s to %s failed", v6, v5) /* likely */;
    } else {
        v7 = *(uint64_u *)VCALL(a2, 1)(a2) /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Cast of %s to %s failed", v7, v5) /* likely */;
    }
L_b10:
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v8 = (struct s_140b41f10_33 *)a2->f0x20_64;
    sub_140afae90(a2->f0x8_64, 0);
    v9 = v8->f0x68_64 + 128;
    *(uint32_u *)v9 = *(uint32_u *)v9 | 0x4000;
    if (*(uint8_t *)(v8->f0x68_64 + 123) == 0) {
        return;
    }
    v10 = a2->f0x30_32;
    if (v10 == 0) {
        return;
    }
    v11 = a2->f0x124_32 - 1;
    v12 = (void *)a2->f0x60_64;
    v13 = (void *)a2->f0x58_64;
    v14 = a2->f0x120_32;
    if (v11 < 0) {
        return;
    }
    v15 = v11;
    do {
        v16 = *(uint16_u *)(v12 + (v15 << 1)) * v14 + (uint64_t)v13;
        if ((*(uint8_t *)(v16 + 92) & 1) != 0) goto continue_b19;
        v17 = (void *)(v16 + 12);
        v18 = *(float_u *)v17;
        if (!(v18 > 1.0f)) {
            sub_1402f0880((void *)this + 112, &local_58, v18, a2->f0x10_64, 0, 0) /* likely */;
            sub_1402f0880((void *)this + 152, &local_48, *(uint32_u *)v17, a2->f0x10_64, 0, 0) /* likely */;
            v19 = local_54;
            v20 = (void *)(v16 + v10);
            *(uint32_u *)(v20 + 4) = local_58;
            v21 = local_48;
            *(uint32_u *)(v20 + 8) = v19;
            v22 = local_44;
            *(uint32_u *)(v20 + 16) = v21;
            *(uint32_u *)(v20 + 20) = v22;
            *(uint32_u *)(v20 + 12) = 0;
        }
    continue_b19:
        v15 = v15 - 1;
    } while (v15 > -1);
    return;
}
