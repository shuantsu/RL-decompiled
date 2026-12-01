/* class_141d47740::vf86 @ 0x140b24330
 * name: class_141d47740::vf86 (vtable); C name class_141d47740__vf86
 * 317 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b24360 sub_140afc070
 *   0x140b2436c sub_140afe170
 *   0x140b243b6 sub_140afcd10
 *   0x140b243ce sub_140afa3b0
 *   0x140b2443c sub_140afaca0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d60 g_142508d60 read|write 8
 * class: class_141d47740 (slot 86, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 86 of 0x141d47740 vtable_141d47740 [code]
 * interface:
 *   signature: i32@rax class_141d47740__vf86(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c52c00::vf83 at 0x140658f28, through class_141c52c00::vf86 (vf86_Bytes)
 */
struct s_140b24330_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24330_3) == 12, "");

struct s_140b24330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b24330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24330_1) == 88, "");

struct class_141d47740; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b24330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b24330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24330_32) == 136, "");

// 0x140b24330 class_141d47740__vf86 (317 bytes)
// likely: the result (heuristic)
int32_t class_141d47740__vf86(struct class_141d47740 *this, struct s_140b24330_1 *a2, uint64_t a3, struct s_140b24330_3 *a4)
{
    void *v1;
    struct s_140b24330_32 *v2;
    uint64_t v3, v4;
    float v5, v6;
    uint32_t v7;
    uint32_t local_18;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_1; // in the caller's frame: entry sp + 17
    uint8_t shadow_1_2; // in the caller's frame: entry sp + 18

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_142508d60;
    if (v1 == NULL) {
        *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
        sub_140afe170();
        v1 = *(ptr_u *)&g_142508d60;
        if (v1 == NULL) goto L_140b243a9;
    }
    v2 = (struct s_140b24330_32 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    while (v2 != v1) {
        v2 = (struct s_140b24330_32 *)v2->f0x80_64;
        if (v2 == NULL) {
            return 0;
        }
    }
L_140b243a9:
    v3 = sub_140afcd10(a2, this->f0x98_64, a4);
    if ((uint32_t)v3 != 0) {
        return v3;
    }
    v4 = sub_140afa3b0(a2, this->f0x98_64, &shadow_1);
    if ((uint32_t)v4 != 0) {
        v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_1_1)) / 255.0f;
        v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_1)) / 255.0f;
        a4->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_1_2)) / 255.0f;
        a4->f0x4_f32 = v5;
        a4->f0x8_f32 = v6;
        return v4;
    }
    v3 = sub_140afaca0(a2, this->f0x98_64, &local_18);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v7 = local_18;
    a4->f0x0_32 = v7;
    a4->f0x4_32 = v7;
    a4->f0x8_32 = v7;
    return v3;
}
