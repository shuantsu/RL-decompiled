/* class_141c1f360::vf84 @ 0x140658930
 * name: class_141c1f360::vf84 (vtable); C name class_141c1f360__vf84
 * 123 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140658986 sub_1403a9c70
 *   0x140658999 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc590 g_1424fc590 read 8
 * class: class_141c1f360 (slot 84, overrides sub_1405b9610; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 84 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 84 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 84 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 84 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 84 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 84 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 84 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i32@rax class_141c1f360__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_140658930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* struct s_140658930_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140658930_32) == 696, "");

struct s_140658930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140658930_33) == 644, "");

// 0x140658930 class_141c1f360__vf84 (123 bytes)
// likely: the result (heuristic)
int32_t class_141c1f360__vf84(struct class_141c1f360 *this)
{
    struct s_140658930_32 *v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140658930_33 *v5;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140658930_32 *)this->f0x288_64;
    if (v1 == NULL) {
        v2 = (void *)(uint64_t)this->vt;
        v3 = *(uint64_u *)&g_1424fc590;
        shadow_0 = 0;
        v4 = *(uint64_u *)(v2 + 536);
        ((fn_t)v4)(this, sub_1403a9c70(this, v3, 0), &shadow_0, 0) /* likely */;
        return shadow_0;
    }
    v5 = (struct s_140658930_33 *)v1->f0x2b0_64;
    if (v5 == NULL) {
        return 255;
    }
    return v5->f0x280_32;
}
