/* class_141c7a738::vf18 @ 0x1406ee410
 * name: class_141c7a738::vf18 (vtable); C name class_141c7a738__vf18
 * 447 bytes, 25 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ee45e sub_140324c10
 *   0x1406ee481 memcpy (import)
 *   0x1406ee491 sub_1403c4d50
 *   0x1406ee4b3 _wcsicmp (import)
 *   0x1406ee4ca sub_140324820
 *   0x1406ee4e8 sub_1406018a0
 *   0x1406ee52b sub_140396190
 *   0x1406ee544 sub_140398300
 *   0x1406ee559 sub_140324820
 *   0x1406ee573 sub_1403e43f0
 *   0x1406ee58e sub_140324820
 *   0x1406ee599 sub_1406f0250
 *   0x1406ee5a4 (indirect)
 *   0x1406ee5ad sub_1405d54c0
 * tail calls:
 *   class_141b852b0::vf18
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c783c0 u"StaticMesh"
 *   0x141c783d8 u"UnrealEd"
 *   0x141c783f0 "Error_FracturedStaticMeshInvalidStaticMesh"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c7a738 (slot 18, overrides class_141b852b0::vf18; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 18 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 18 of 0x141c7c760 vtable_141c7c760 [code]
 * interface:
 *   signature: void class_141c7a738__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a738; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_1406ee410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee410_32) == 60, "");

struct s_1406ee410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406ee410_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee410_33) == 88, "");

struct s_1406ee410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406ee410_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee410_34) == 136, "");

struct s_1406ee410_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ee410_35) == 12, "");

// 0x1406ee410 class_141c7a738__vf18 (447 bytes)
// likely: that there is no result (heuristic)
void class_141c7a738__vf18(struct class_141c7a738 *this, void *a2)
{
    struct s_1406ee410_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v8, v11, v12, v13;
    int32_t v4;
    struct s_1406ee410_33 *v7;
    struct s_1406ee410_34 *v9;
    struct s_1406ee410_35 *v10;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_38);
            v2 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v3;
            v4 = *(uint32_u *)local_30;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_30;
            }
        }
        v5 = _wcsicmp(v2 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"StaticMesh") /* likely */;
        *(uint64_u *)local_30 = 0;
        v6 = local_38;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        if ((uint32_t)v5 == 0) {
            v7 = (struct s_1406ee410_33 *)this->f0x288_64;
            if (v7 != NULL) {
                v8 = sub_1406018a0();
                if (v8 == 0) {
                    sub_1406f0250(this);
                } else {
                    v9 = (struct s_1406ee410_34 *)v7->f0x50_64;
                    while (v9 != NULL) {
                        if ((uint64_t)v9 == v8) {
                            sub_1406f0250(this);
                            goto L_b24;
                        }
                        v9 = (struct s_1406ee410_34 *)v9->f0x80_64;
                    }
                    v10 = (struct s_1406ee410_35 *)sub_140396190(&local_28, "Error_FracturedStaticMeshInvalidStaticMesh", u"UnrealEd", 0);
                    if (v10->f0x8_32 == 0) {
                        v11 = (uint64_t)&g_141a682c0;
                    } else {
                        v11 = v10->f0x0_64;
                    }
                    sub_140398300(&local_38, v11) /* likely */;
                    local_20 = 0;
                    v12 = local_28;
                    if (v12 != 0) {
                        sub_140324820(v12) /* likely */;
                        local_28 = 0;
                    }
                    sub_1403e43f0(0, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
                    this->f0x288_64 = 0;
                    *(uint64_u *)local_30 = 0;
                    v13 = local_38;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                    }
                }
            }
        }
    }
L_b24:
    this->vt->vf185(this) /* likely */;
    sub_1405d54c0(this);
    class_141b852b0__vf18((struct class_141b852b0 *)this, a2); return;
}
