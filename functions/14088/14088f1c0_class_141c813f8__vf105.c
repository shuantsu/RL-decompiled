/* class_141c813f8::vf105 @ 0x14088f1c0
 * name: class_141c813f8::vf105 (vtable); C name class_141c813f8__vf105
 * 596 bytes, 33 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088f1ed sub_140877290
 *   0x14088f1ff sub_1406ce4c0
 *   0x14088f24b sub_140324c10
 *   0x14088f26c memcpy (import)
 *   0x14088f280 sub_1403c4d50
 *   0x14088f2be sub_140324c10
 *   0x14088f2df memcpy (import)
 *   0x14088f2ee sub_1403c4d50
 *   0x14088f30d sub_140893760
 *   0x14088f320 sub_140324820
 *   0x14088f336 sub_140324820
 *   0x14088f35c sub_1402d7bd0
 *   0x14088f384 sub_140324c10
 *   0x14088f3bb sub_1402d7bd0
 *   0x14088f3e3 sub_140324c10
 * structure: 17 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cafb70 u"--> Attaching Latent action %s to actor %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c813f8 (slot 105, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 22 classes) [likely]
 * vtable slots:
 *   slot 105 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 105 of 0x141c81748 vtable_141c81748 [code]
 *   slot 105 of 0x141cbcb38 vtable_141cbcb38 [code]
 *   slot 105 of 0x141cbce90 vtable_141cbce90 [code]
 *   slot 105 of 0x141cbd1e8 vtable_141cbd1e8 [code]
 *   slot 105 of 0x141cbd538 vtable_141cbd538 [code]
 *   slot 105 of 0x141cbd888 vtable_141cbd888 [code]
 *   slot 105 of 0x141cbdc10 vtable_141cbdc10 [code]
 *   slot 105 of 0x141cbdf60 vtable_141cbdf60 [code]
 *   slot 105 of 0x141cbe2b0 vtable_141cbe2b0 [code]
 *   slot 105 of 0x141cbe600 vtable_141cbe600 [code]
 *   slot 105 of 0x141cbe950 vtable_141cbe950 [code]
 *   slot 105 of 0x141cbeca0 vtable_141cbeca0 [code]
 *   slot 105 of 0x141cbeff0 vtable_141cbeff0 [code]
 *   slot 105 of 0x141cbf340 vtable_141cbf340 [code]
 *   slot 105 of 0x141cbf690 vtable_141cbf690 [code]
 * interface:
 *   signature: void class_141c813f8__vf105(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088f1c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[524];
    uint64_t f0x248_64; /* pointer */
    uint32_t f0x250_32;
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f1c0_1) == 600, "");

struct class_141c813f8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x50_64, f0x160_64, f0x168_32, f0x16c_32 */

struct s_14088f1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088f1c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088f1c0_32) == 136, "");

// 0x14088f1c0 class_141c813f8__vf105 (596 bytes)
// likely: that there is no result (heuristic)
void class_141c813f8__vf105(struct class_141c813f8 *this, struct s_14088f1c0_1 *a2)
{
    struct class_141c813f8 *v1;
    uint64_t v2, v5, v7, v9, v11, v12, v16, v17, v21, v22;
    struct s_14088f1c0_32 *v3;
    uint32_t v4, v8;
    int32_t v6, v10, v13, v14, v15, v18, v19, v20;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct class_141c813f8 *)sub_140877290(this);
    if (v1 == NULL) {
        if (this == NULL) {
            v1 = NULL;
        } else {
            v2 = sub_1406ce4c0();
            if (v2 == 0) {
                v1 = this;
            } else {
                v3 = (struct s_14088f1c0_32 *)this->f0x50_64;
                if (v3 == NULL) {
                    v1 = NULL;
                } else {
                    while ((uint64_t)v3 != v2) {
                        v3 = (struct s_14088f1c0_32 *)v3->f0x80_64;
                        if (v3 == NULL) {
                            v1 = NULL;
                            goto L_b8;
                        }
                    }
                    v1 = this;
                }
            }
        }
    }
L_b8:
    if (a2->f0x38_32 != -1) {
        sub_1403c4d50((void *)a2 + 72, &local_38);
        v4 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v5 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v5;
        v6 = *(uint32_u *)local_30;
        if (v6 == 0) {
            v4 = v6;
        } else {
            memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
            v4 = *(uint32_u *)local_30;
        }
    }
    v7 = v4 != 0 ? local_38 : (uint64_t)&g_141a682c0;
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_48);
        v8 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v9 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v9;
        v10 = *(uint32_u *)local_40;
        if (v10 == 0) {
            v8 = v10;
        } else {
            memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
            v8 = *(uint32_u *)local_40;
        }
    }
    sub_140893760(v1, u"--> Attaching Latent action %s to actor %s", v8 != 0 ? local_48 : (uint64_t)&g_141a682c0, v7) /* likely */;
    *(uint64_u *)local_40 = 0;
    v11 = local_48;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v12 = local_38;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    v13 = this->f0x168_32;
    v14 = v13 + 1;
    this->f0x168_32 = v14;
    v15 = this->f0x16c_32;
    if (v14 > v15) {
        v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
        this->f0x16c_32 = v16;
        v17 = this->f0x160_64;
        if (v17 != 0 || (int32_t)v16 >= 1) {
            this->f0x160_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(this->f0x160_64 + ((int64_t)v13 << 3)) = a2;
    v18 = a2->f0x250_32;
    v19 = v18 + 1;
    a2->f0x250_32 = v19;
    v20 = a2->f0x254_32;
    if (v19 > v20) {
        v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 8);
        a2->f0x254_32 = v21;
        v22 = a2->f0x248_64;
        if (v22 != 0 || (int32_t)v21 >= 1) {
            a2->f0x248_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x248_64 + ((int64_t)v18 << 3)) = this;
    return;
}
