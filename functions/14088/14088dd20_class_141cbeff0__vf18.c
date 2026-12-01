/* class_141cbeff0::vf18 @ 0x14088dd20
 * name: class_141cbeff0::vf18 (vtable); C name class_141cbeff0__vf18
 * 259 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088dd69 sub_1403a6150
 *   0x14088dd8a sub_1403a6150
 *   0x14088ddaf sub_1403a6150
 *   0x14088ddcf sub_1403a6150
 *   0x14088dddf (indirect)
 *   0x14088ddf5 (indirect)
 *   0x14088de01 sub_1403b22b0
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb36e0 u"MainLevelName"
 *   0x141cb3700 u"InitiallyLoadedSecondaryLevelNames"
 * class: class_141cbeff0 (slot 18, overrides sub_14088dcd0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cbeff0 vtable_141cbeff0 [code]
 * interface:
 *   signature: void class_141cbeff0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbeff0; /* likely: a class, its layout is in types.h */

struct s_14088dd20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088dd20_32) == 60, "");

struct s_14088dd20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088dd20_33) == 8, "");

struct s_14088dd20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088dd20_34) == 8, "");

struct s_14088dd20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088dd20_35) == 8, "");

// 0x14088dd20 class_141cbeff0__vf18 (259 bytes)
// likely: that there is no result (heuristic)
void class_141cbeff0__vf18(struct class_141cbeff0 *this, void *a2)
{
    struct s_14088dd20_32 *v1;
    struct s_14088dd20_33 *v2, *v3;
    uint64_t v4, v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (v1->f0x38_32 == -1) {
            v2 = (struct s_14088dd20_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
            v3 = (void *)v1 + 72;
        } else {
            v2 = (void *)v1 + 72;
            v3 = v2;
        }
        v4 = v2->f0x0_64;
        if (v4 == *(uint64_u *)sub_1403a6150(shadow_1, u"MainLevelName", 1)) {
            this->vt->vf89_DumpTempAllocsToFile(this) /* likely */;
        } else {
            if (v1->f0x38_32 == -1) {
                v3 = (struct s_14088dd20_33 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
            }
            v5 = v3->f0x0_64;
            if (v5 == *(uint64_u *)sub_1403a6150(shadow_3, u"InitiallyLoadedSecondaryLevelNames", 1)) {
                this->vt->vf89_DumpTempAllocsToFile(this) /* likely */;
            }
        }
    }
    this->vt->vf104_DumpTempAllocsToFile(this) /* likely */;
    sub_1403b22b0(this);
    this->vt->vf58(this, 1, 0) /* likely */; return;
}
