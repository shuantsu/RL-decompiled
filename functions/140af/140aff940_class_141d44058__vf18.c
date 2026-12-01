/* class_141d44058::vf18 @ 0x140aff940
 * name: class_141d44058::vf18 (vtable); C name class_141d44058__vf18
 * 338 bytes, 24 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aff98e sub_1403a6150
 *   0x140aff9af sub_1403a6150
 *   0x140aff9f4 sub_1403a6150
 *   0x140affa14 sub_1403a6150
 *   0x140affa79 (indirect)
 * tail calls:
 *   sub_1403b22b0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d404b8 u"MaxBeamCount"
 *   0x141d404d8 u"InterpolationPoints"
 * class: class_141d44058 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d44058 vtable_141d44058 [code]
 * interface:
 *   signature: void class_141d44058__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44058; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x80_32, f0x88_32, f0x90_32 */

struct s_140aff940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff940_32) == 60, "");

struct s_140aff940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff940_33) == 8, "");

struct s_140aff940_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff940_34) == 8, "");

struct s_140aff940_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff940_35) == 8, "");

// 0x140aff940 class_141d44058__vf18 (338 bytes)
// likely: that there is no result (heuristic)
void class_141d44058__vf18(struct class_141d44058 *this, void *a2)
{
    struct s_140aff940_32 *v1;
    bool v2;
    struct s_140aff940_33 *v3, *v4;
    uint64_t v5, v8;
    int32_t v6, v9, v11;
    uint32_t v7, v10, v12;
    void *v13;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a2;
    v2 = v1 == NULL;
    if (!v2) {
        if (v1->f0x38_32 == -1) {
            v3 = (struct s_140aff940_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
            v4 = (void *)v1 + 72;
        } else {
            v3 = (void *)v1 + 72;
            v4 = v3;
        }
        v5 = v3->f0x0_64;
        if (v5 == *(uint64_u *)sub_1403a6150(shadow_1, u"MaxBeamCount", 1)) {
            v6 = this->f0x80_32;
            if (v6 > -1) {
                v7 = v6 < 2048 ? v6 : 2048;
            } else {
                v7 = 0;
            }
            this->f0x80_32 = v7;
        }
        if (v1->f0x38_32 == -1) {
            v4 = (struct s_140aff940_33 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
        }
        v8 = v4->f0x0_64;
        if (v8 == *(uint64_u *)sub_1403a6150(shadow_3, u"InterpolationPoints", 1)) {
            v9 = this->f0x88_32;
            if (v9 > -1) {
                v10 = v9 < 250 ? v9 : 250;
            } else {
                v10 = 0;
            }
            this->f0x88_32 = v10;
        }
        v11 = this->f0x90_32;
        if (v11 < 0) {
            v12 = 0;
        } else {
            v12 = v11 < 1 ? v11 : 1;
        }
        this->f0x90_32 = v12;
    }
    v13 = (void *)this->f0x40_64;
    if (v13 != NULL && !v2) {
        VCALL(v13, 18)(v13) /* likely */;
    }
    sub_1403b22b0(this); return;
}
