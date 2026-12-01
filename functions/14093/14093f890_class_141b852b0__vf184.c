/* class_141b852b0::vf184 @ 0x14093f890
 * name: class_141b852b0::vf184 (vtable); C name class_141b852b0__vf184
 * 351 bytes, 22 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093f911 sub_1402edc70
 *   0x14093f966 sub_1402edc70
 *   0x14093f9d8 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce8760 u"DefaultStaticMeshLightingRes"
 *   0x141ce87a0 u"DevOptions.StaticLighting"
 *   0x141ce87d8 u"DefaultStaticMeshLightingRes"
 *   0x141ce8818 u"DevOptions.StaticLighting"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423bb700 g_1423bb700 stored
 * class: class_141b852b0 (slot 184, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 184 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 184 of 0x141b86860 vtable_141b86860 [code]
 *   slot 184 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 184 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 184 of 0x141bace08 vtable_141bace08 [code]
 *   slot 184 of 0x141c01358 vtable_141c01358 [code]
 *   slot 184 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 184 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 184 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 184 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 184 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 184 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 184 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 184 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax class_141b852b0__vf184(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x294_32, f0x29c_32 */

struct s_14093f890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093f890_32) == 156, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14093f890 class_141b852b0__vf184 (351 bytes)
// likely: the result (heuristic)
int32_t class_141b852b0__vf184(struct class_141b852b0 *this, uint32_t a2, uint32_t a3)
{
    struct s_14093f890_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8;
    struct s_1402ec580_0 *v6;
    struct s_1402ec580_0 *v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14093f890_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x294_32;
    if (a2 != 1) {
        if (((uint8_t)v2 & 4) == 0) {
            if (v1->f0x98_32 == 0) {
                return 0;
            }
            this->f0x29c_32 = 0;
            v3 = v2 | 4;
            this->f0x294_32 = v3;
            this->vt->vf58(this, 1, 0) /* likely */;
            return 1;
        }
        if (this->f0x29c_32 == 0) {
            return 0;
        }
        if (v1->f0x98_32 != 0) {
            this->f0x29c_32 = 0;
            this->vt->vf58(this, 1, 0) /* likely */;
            return 1;
        }
        v4 = v2 & 0xfffffffb;
    } else {
        if (a3 != 0) {
            this->f0x29c_32 = a3;
            v5 = v2 | 4;
            this->f0x294_32 = v5;
            this->vt->vf58(this, 1, 0) /* likely */;
            return 1;
        }
        if (((uint8_t)v2 & 4) == 0) {
            if (v1->f0x98_32 != 0) {
                return 0;
            }
            if (this->f0x29c_32 == 0) {
                v6 = *(ptr_u *)&g_1423b0d78;
                shadow_0 = 0;
                sub_1402edc70(v6, u"DevOptions.StaticLighting", u"DefaultStaticMeshLightingRes", &shadow_0, &g_1423bb700);
                v7 = shadow_0;
                this->f0x294_32 = this->f0x294_32 | 4;
                this->f0x29c_32 = v7;
                this->vt->vf58(this, 1, 0) /* likely */;
                return 1;
            }
            v8 = v2 | 4;
            this->f0x294_32 = v8;
            this->vt->vf58(this, 1, 0) /* likely */;
            return 1;
        }
        if (this->f0x29c_32 != 0) {
            return 0;
        }
        if (v1->f0x98_32 == 0) {
            v9 = *(ptr_u *)&g_1423b0d78;
            shadow_0 = 0;
            sub_1402edc70(v9, u"DevOptions.StaticLighting", u"DefaultStaticMeshLightingRes", &shadow_0, &g_1423bb700);
            this->f0x29c_32 = shadow_0;
            this->vt->vf58(this, 1, 0) /* likely */;
            return 1;
        }
        v4 = v2 & 0xfffffffb;
    }
    this->f0x294_32 = v4;
    this->vt->vf58(this, 1, 0) /* likely */;
    return 1;
}
