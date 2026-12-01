/* class_141c4b858::vf20 @ 0x1406416d0
 * name: class_141c4b858::vf20 (vtable); C name class_141c4b858__vf20
 * 378 bytes, 25 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406416ff (indirect)
 *   0x140641725 (indirect)
 *   0x140641763 sub_14058f990
 *   0x14064176f sub_140593970
 *   0x140641829 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422c207c g_1422c207c read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * class: class_141c4b858 (slot 20, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 20 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32 */

struct s_1406416d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406416d0_33 * */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[99];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406416d0_32) == 620, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406416d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406416d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406416d0_33) == 136, "");

// 0x1406416d0 class_141c4b858__vf20 (378 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf20(struct class_141c4b858 *this, void *a2)
{
    uint64_t v1, v7, v11;
    int32_t v2, v6, v9, v10;
    struct s_1406416d0_32 *v3;
    void *v4, *v8;
    struct s_1406416d0_33 *v5;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(a2, 86)(a2) /* likely */ == 0) {
        return;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    VCALL(a2, 102)(a2, &local_18) /* likely */;
    if (*(int32_u *)local_10 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + local_18);
            if (v3 == NULL) goto continue_b20;
            if (*(uint64_u *)&g_1424f7a50 == 0) {
                *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                sub_140593970();
            }
            v4 = *(ptr_u *)&g_1424f7a50;
            if (v4 != NULL) {
                v5 = (struct s_1406416d0_33 *)v3->f0x50_64;
                if (v5 == NULL) goto continue_b20;
                while (v5 != v4) {
                    v5 = (struct s_1406416d0_33 *)v5->f0x80_64;
                    if (v5 == NULL) goto continue_b20;
                }
            }
            v6 = v3->f0x268_32;
            if (v6 < 0 || v6 >= (int32_t)this->f0x108_32 || (v3->f0x204_8 & 2) == 0 || (v3->f0x60_32 & 0x100) != 0) goto continue_b20;
            if ((int32_t)v3->f0x158_32 <= *(int32_u *)&g_1422c207c) goto continue_b20;
            v7 = (int64_t)v6 * 160 + this->f0x100_64;
            v8 = (void *)(v7 + 144);
            v9 = *(uint32_u *)v8;
            if (v9 >= 1) {
                *(uint32_u *)v8 = v9 - 1;
                *(uint64_u *)(v7 + 136) = *(uint64_u *)&g_1423d18b8;
            }
        continue_b20:
            v10 = v2 + 1;
            v1 = v1 + 32;
            v2 = v10;
        } while (v2 < *(int32_u *)local_10);
    }
    *(uint64_u *)local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
