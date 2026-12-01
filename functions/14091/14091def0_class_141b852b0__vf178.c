/* class_141b852b0::vf178 @ 0x14091def0
 * name: class_141b852b0::vf178 (vtable); C name class_141b852b0__vf178
 * 244 bytes, 13 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091df19 (indirect)
 *   0x14091dfb0 sub_1402edc70
 * structure: 7 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce5928 u"DefaultStaticMeshLightingRes"
 *   0x141ce5968 u"DevOptions.StaticLighting"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423bb700 g_1423bb700 stored
 * class: class_141b852b0 (slot 178, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 178 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 178 of 0x141b86860 vtable_141b86860 [code]
 *   slot 178 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 178 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 178 of 0x141bace08 vtable_141bace08 [code]
 *   slot 178 of 0x141c01358 vtable_141c01358 [code]
 *   slot 178 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 178 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 178 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 178 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 178 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 178 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 178 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 178 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i64@rax class_141b852b0__vf178(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf179 at 0x14091de0a, through class_141b852b0::vf178
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x294_32, f0x29c_32 */

struct s_14091def0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091def0_32) == 156, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14091def0 class_141b852b0__vf178 (244 bytes)
// likely: the result (heuristic)
uint64_t class_141b852b0__vf178(struct class_141b852b0 *this, void *a2, void *a3)
{
    struct s_14091def0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6, v7, v9;
    struct s_1402ec580_0 *v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x288_64 == 0) {
        *(uint32_u *)a2 = 0;
        *(uint32_u *)a3 = 0;
        v1 = NULL;
    } else {
        v2 = this->vt->vf100_Bytes(this) /* likely */;
        v3 = this->f0x294_32 & 4;
        if ((uint32_t)v2 != 1) {
            if (v3 != 0) {
                v4 = this->f0x29c_32;
                if (v4 == 0) {
                    v1 = (struct s_14091def0_32 *)(uint64_t)v4;
                    goto L_b9;
                }
                *(uint32_u *)a2 = v4;
                v5 = this->f0x29c_32;
                *(uint32_u *)a3 = v5;
                v1 = (struct s_14091def0_32 *)(uint64_t)v5;
                goto L_b9;
            }
        } else if (v3 == 0) {
            v6 = this->f0x29c_32;
            if (v6 != 0) {
                *(uint32_u *)a2 = v6;
                v7 = this->f0x29c_32;
                *(uint32_u *)a3 = v7;
                v1 = (struct s_14091def0_32 *)(uint64_t)v7;
                goto L_b9;
            }
        }
        *(uint32_u *)a2 = *(uint32_u *)(this->f0x288_64 + 152);
        v1 = (struct s_14091def0_32 *)this->f0x288_64;
        *(uint32_u *)a3 = v1->f0x98_32;
    L_b9:
        if (*(uint32_u *)a2 == 0) {
            v8 = *(ptr_u *)&g_1423b0d78;
            shadow_0 = 0;
            sub_1402edc70(v8, u"DevOptions.StaticLighting", u"DefaultStaticMeshLightingRes", &shadow_0, &g_1423bb700);
            v9 = shadow_0;
            *(uint32_u *)a2 = v9;
            *(uint32_u *)a3 = v9;
            return v9;
        }
    }
    return (uint64_t)v1;
}
