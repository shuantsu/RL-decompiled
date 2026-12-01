/* class_141c81ac0::vf18 @ 0x14088e520
 * name: class_141c81ac0::vf18 (vtable); C name class_141c81ac0__vf18
 * 234 bytes, 16 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088e562 sub_1403a6150
 *   0x14088e582 sub_1403a6150
 *   0x14088e595 sub_14089a790
 *   0x14088e59f sub_140877290
 *   0x14088e5a9 sub_1406ce4c0
 *   0x14088e5db sub_14089a6d0
 *   0x14088e5e6 sub_1403b22b0
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cafe58 u"VarName"
 * class: class_141c81ac0 (slot 18, overrides sub_140623fe0; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 18 of 0x141c81e08 vtable_141c81e08 [code]
 *   slot 18 of 0x141cd0cc0 vtable_141cd0cc0 [code]
 *   slot 18 of 0x141cd0ff8 vtable_141cd0ff8 [code]
 *   slot 18 of 0x141cd1328 vtable_141cd1328 [code]
 *   slot 18 of 0x141cd1670 vtable_141cd1670 [code]
 *   slot 18 of 0x141cd19c8 vtable_141cd19c8 [code]
 *   slot 18 of 0x141cd1d00 vtable_141cd1d00 [code]
 *   slot 18 of 0x141cd3700 vtable_141cd3700 [code]
 *   slot 18 of 0x141cd3a38 vtable_141cd3a38 [code]
 * interface:
 *   signature: void class_141c81ac0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81ac0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x68_64 */

struct s_14088e520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e520_32) == 60, "");

struct s_14088e520_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e520_33) == 8, "");

struct s_14088e520_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e520_34) == 8, "");

struct s_14089a790_0; /* likely: accessed elsewhere (types.h) */

struct s_14088e520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088e520_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e520_35) == 136, "");

// 0x14088e520 class_141c81ac0__vf18 (234 bytes)
// likely: that there is no result (heuristic)
void class_141c81ac0__vf18(struct class_141c81ac0 *this, void *a2)
{
    struct s_14088e520_32 *v1;
    struct s_14088e520_33 *v2;
    uint64_t v3, v5;
    struct class_141c81ac0 *v4, *v6, *v8, *v9;
    struct s_14088e520_35 *v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        sub_1403b22b0(this);
        this->vt->vf58(this, 1, 0) /* likely */; return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_14088e520_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = v2->f0x0_64;
    if (v3 != *(uint64_u *)sub_1403a6150(shadow_1, u"VarName", 1)) {
        sub_1403b22b0(this);
        this->vt->vf58(this, 1, 0) /* likely */; return;
    }
    sub_14089a790(this->f0x68_64);
    v4 = (struct class_141c81ac0 *)sub_140877290(this);
    if (v4 != NULL) {
        sub_14089a6d0(v4);
    } else {
        v5 = sub_1406ce4c0();
        if (v5 == 0) {
            v6 = this;
            sub_14089a6d0(v6);
        } else {
            v7 = (struct s_14088e520_35 *)this->f0x50_64;
            while (v7 != NULL) {
                if ((uint64_t)v7 != v5) goto continue_14088e5c5;
                v8 = this;
                sub_14089a6d0(v8);
                sub_1403b22b0(this);
                this->vt->vf58(this, 1, 0) /* likely */; return;
            continue_14088e5c5:
                v7 = (struct s_14088e520_35 *)v7->f0x80_64;
            }
            v9 = NULL;
            sub_14089a6d0(v9);
        }
    }
    sub_1403b22b0(this);
    this->vt->vf58(this, 1, 0) /* likely */; return;
}
