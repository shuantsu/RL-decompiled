/* class_141c1f360::vf217 @ 0x140662070
 * name: class_141c1f360::vf217 (vtable); C name class_141c1f360__vf217
 * 345 bytes, 19 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140662093 sub_14094bd10
 *   0x1406620d6 (indirect)
 *   0x1406620f7 (indirect)
 *   0x140662149 sub_1403a9c70
 *   0x140662185 sub_1403a9c70
 *   0x140662198 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc598 g_1424fc598 read 8
 *   0x1424fc5a0 g_1424fc5a0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c1f360 (slot 217, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 217 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 217 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 217 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 217 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 217 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 217 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 217 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 217 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1f360__vf217(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1f360::vf94 at 0x14075a016, through class_141c1f360::vf217
 * virtual caller (likely): class_141c1fbb0::vf94 at 0x14075a3e4, through class_141c1fbb0::vf217
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a0_8 */

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_140662070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140662070_33 * */
    uint8_t _pad_0x28[624];
    uint64_t f0x298_64; /* struct s_140662070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140662070_32) == 672, "");

struct s_140662070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140662070_33) == 92, "");

// 0x140662070 class_141c1f360__vf217 (345 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf217(struct class_141c1f360 *this)
{
    struct s_140662070_32 *v1;
    uint64_t v2, v5, v6, v7;
    struct s_140662070_33 *v3;
    void *v4, *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (this->f0x280_64 == 0) {
        return;
    }
    v1 = (struct s_140662070_32 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
    if (v1 == NULL) {
        return;
    }
    do {
        if ((void *)v1 == this) goto continue_b14;
        if ((uint32_t)VCALL(v1, 218)(v1, this) /* likely */ == 0) goto continue_b14;
        if ((uint32_t)VCALL(v1, 219)(v1, this->f0x280_64, 1) /* likely */ == 0) goto continue_b14;
        v2 = this->f0x280_64;
        v3 = (struct s_140662070_33 *)v1->f0x20_64;
        if ((this->f0x2a0_8 & 1) == 0) {
            if (v3 != NULL) {
                if (!((v3->f0x58_32 >> 22) & 1)) goto continue_b14;
            }
            v4 = (void *)v1->f0x0_64;
            shadow_1 = v2;
            v5 = *(uint64_u *)(v4 + 536);
            sub_1403a9c70(v1, *(uint64_u *)&g_1424fc598, 0, /*out rax*/ &v6);
            v7 = (uint64_t)&shadow_1;
        } else {
            if (v3 != NULL) {
                if (!((v3->f0x58_32 >> 18) & 1)) goto continue_b14;
            }
            v8 = (void *)v1->f0x0_64;
            shadow_0 = v2;
            v5 = *(uint64_u *)(v8 + 536);
            sub_1403a9c70(v1, *(uint64_u *)&g_1424fc5a0, 0, /*out rax*/ &v6);
            v7 = (uint64_t)&shadow_0;
        }
        ((fn_t)v5)(v1, v6, v7, 0) /* likely */;
    continue_b14:
        v1 = (struct s_140662070_32 *)v1->f0x298_64;
    } while (v1 != NULL);
    return;
}
