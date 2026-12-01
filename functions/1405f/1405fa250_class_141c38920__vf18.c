/* class_141c38920::vf18 @ 0x1405fa250
 * name: class_141c38920::vf18 (vtable); C name class_141c38920__vf18
 * 323 bytes, 14 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fa2c1 sub_1403a6150
 *   0x1405fa2e5 sub_1403a6150
 *   0x1405fa30d sub_1403a6150
 *   0x1405fa32d sub_1403a6150
 *   0x1405fa352 (indirect)
 * tail calls:
 *   sub_1403b22b0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c2b7c0 u"InitTargetStartBone"
 *   0x141c2b7e8 u"InitPerBoneIncrease"
 * class: class_141c38920 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c38920 vtable_141c38920 [code]
 * interface:
 *   signature: void class_141c38920__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38920; /* likely: a class, its layout is in types.h; fields used here: f0x148_64, f0x150_32 */

struct s_1405fa250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa250_32) == 60, "");

struct s_1405fa250_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa250_33) == 8, "");

struct s_1405fa250_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa250_34) == 8, "");

struct s_1405fa250_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa250_35) == 8, "");

// 0x1405fa250 class_141c38920__vf18 (323 bytes)
// likely: that there is no result (heuristic)
void class_141c38920__vf18(struct class_141c38920 *this, void *a2)
{
    uint32_t v1;
    uint64_t v2, v6, v7, v8;
    struct s_1405fa250_32 *v3;
    struct s_1405fa250_33 *v4, *v5;
    int32_t v9;
    uint8_t local_48[16];
    uint8_t shadow_0[16]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if ((int32_t)this->f0x150_32 < 1) {
        sub_1403b22b0(this); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)a2;
        if (v3 == NULL) goto continue_b11;
        if (v3->f0x38_32 == -1) {
            v4 = (struct s_1405fa250_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
            v5 = (void *)v3 + 72;
        } else {
            v4 = (void *)v3 + 72;
            v5 = v4;
        }
        v6 = v4->f0x0_64;
        if (v6 != *(uint64_u *)sub_1403a6150(shadow_2, u"InitTargetStartBone", 1)) {
            if (v3->f0x38_32 == -1) {
                v5 = (struct s_1405fa250_33 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
            }
            v7 = v5->f0x0_64;
            if (v7 != *(uint64_u *)sub_1403a6150(local_48, u"InitPerBoneIncrease", 1)) goto continue_b11;
        }
        v8 = this->f0x148_64 + v2;
        this->vt->vf128(this, v1, *(uint64_u *)(v8 + 16), *(uint32_u *)(v8 + 24)) /* likely */;
    continue_b11:
        v9 = v1 + 1;
        v1 = v9;
        v2 = v2 + 56;
    } while ((int32_t)v1 < (int32_t)this->f0x150_32);
    sub_1403b22b0(this); return;
}
