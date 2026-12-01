/* class_141d479f8::vf87 @ 0x140b24230
 * name: class_141d479f8::vf87 (vtable); C name class_141d479f8__vf87
 * 253 bytes, 13 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b24264 sub_140afc070
 *   0x140b24270 sub_140afe170
 *   0x140b242ba sub_140afcd10
 *   0x140b242ce sub_140afa3b0
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d60 g_142508d60 read|write 8
 * class: class_141d479f8 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x141d479f8 vtable_141d479f8 [code]
 * interface:
 *   signature: void class_141d479f8__vf87(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d479f8::vf86 at 0x140b37d2f, through class_141d479f8::vf87
 */
struct s_140b24230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b24230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24230_1) == 88, "");

struct s_140b24230_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24230_3) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b24230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b24230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24230_32) == 136, "");

// 0x140b24230 class_141d479f8__vf87 (253 bytes)
// likely: that there is no result (heuristic)
void class_141d479f8__vf87(uint64_t a1, struct s_140b24230_1 *a2, uint64_t a3, struct s_140b24230_3 *a4)
{
    void *v1;
    struct s_140b24230_32 *v2;
    float v3, v4;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_1; // in the caller's frame: entry sp + 17
    uint8_t shadow_1_2; // in the caller's frame: entry sp + 18

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_142508d60;
    if (v1 == NULL) {
        *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
        sub_140afe170();
        v1 = *(ptr_u *)&g_142508d60;
        if (v1 == NULL) goto L_140b242ba;
    }
    v2 = (struct s_140b24230_32 *)a2->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    while (v2 != v1) {
        v2 = (struct s_140b24230_32 *)v2->f0x80_64;
        if (v2 == NULL) {
            return;
        }
    }
L_140b242ba:
    if ((uint32_t)sub_140afcd10(a2, a3, a4) == 0) {
        if ((uint32_t)sub_140afa3b0(a2, a3, &shadow_1) != 0) {
            v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_1_1)) / 255.0f;
            v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_1)) / 255.0f;
            a4->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_1_2)) / 255.0f;
            a4->f0x4_f32 = v3;
            a4->f0x8_f32 = v4;
        }
    }
    return;
}
