/* class_141d52708::vf18 @ 0x140b51680
 * name: class_141d52708::vf18 (vtable); C name class_141d52708__vf18
 * 332 bytes, 23 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b516c0 sub_1403a6150
 *   0x140b516e0 sub_1403a6150
 *   0x140b5175e memmove (import)
 *   0x140b51772 sub_1402d7bd0
 *   0x140b51797 sub_140324c10
 *   0x140b517ab sub_140ade450
 * tail calls:
 *   sub_1403b22b0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d50cc8 u"SourceOffsetCount"
 * class: class_141d52708 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d52708 vtable_141d52708 [code]
 * interface:
 *   signature: void class_141d52708__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d52708; /* likely: a class, its layout is in types.h; fields used here: f0xac_32, f0xb0_64, f0xb8_32, f0xbc_32 */

struct s_140b51680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b51680_32) == 60, "");

struct s_140b51680_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b51680_33) == 8, "");

struct s_140b51680_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b51680_34) == 8, "");

// 0x140b51680 class_141d52708__vf18 (332 bytes)
// likely: that there is no result (heuristic)
void class_141d52708__vf18(struct class_141d52708 *this, void *a2)
{
    struct s_140b51680_32 *v1;
    struct s_140b51680_33 *v2;
    uint64_t v3, v10, v11, v12;
    int32_t v4, v5, v8;
    int64_t v6, v7;
    uint32_t v9;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        sub_1403b22b0(this); return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_140b51680_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = v2->f0x0_64;
    if (v3 != *(uint64_u *)sub_1403a6150(shadow_2, u"SourceOffsetCount", 1)) {
        sub_1403b22b0(this); return;
    }
    v4 = this->f0xac_32;
    v5 = this->f0xb8_32;
    if (v5 < 1) {
        if (v4 < 1) {
            sub_1403b22b0(this); return;
        }
        v6 = 0;
        v7 = (uint32_t)v4;
    } else {
        if (v5 >= v4) {
            if (v5 <= v4) {
                sub_1403b22b0(this); return;
            }
            v8 = v4 == 0 ? 0 : v4 - 1;
            v9 = v5 - v4;
            if (v4 != v8) {
                v10 = this->f0xb0_64;
                memmove(v10 + (int64_t)v8 * 12, v10 + (int64_t)(int32_t)(v8 + v9) * 12, (int64_t)(v4 - v8) * 12, v10) /* likely */;
            }
            this->f0xb8_32 = this->f0xb8_32 - v9;
            v11 = sub_1402d7bd0(this->f0xb8_32, this->f0xbc_32, 12);
            if ((uint32_t)v11 == this->f0xbc_32) {
                sub_1403b22b0(this); return;
            }
            this->f0xbc_32 = v11;
            v12 = this->f0xb0_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                this->f0xb0_64 = sub_140324c10(v12, (uint32_t)(v11 * 3) << 2, 8) /* likely */;
            }
            sub_1403b22b0(this); return;
        }
        v6 = (uint32_t)v5;
        v7 = (uint32_t)(v4 - v5);
    }
    sub_140ade450((void *)this + 176, v6, v7);
    sub_1403b22b0(this); return;
}
