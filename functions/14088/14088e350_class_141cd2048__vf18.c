/* class_141cd2048::vf18 @ 0x14088e350
 * name: class_141cd2048::vf18 (vtable); C name class_141cd2048__vf18
 * 217 bytes, 17 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088e392 sub_1403a6150
 *   0x14088e3b2 sub_1403a6150
 *   0x14088e3ca sub_14089a790
 *   0x14088e3d4 sub_140877290
 *   0x14088e3de sub_1406ce4c0
 *   0x14088e40f sub_14089a6d0
 * tail calls:
 *   class_141c81ac0::vf18
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb1248 u"FindVarName"
 * class: class_141cd2048 (slot 18, overrides class_141c81ac0::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141cd2048 vtable_141cd2048 [code]
 * interface:
 *   signature: void class_141cd2048__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd2048; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x68_64 */

struct s_14088e350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e350_32) == 60, "");

struct s_14088e350_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e350_33) == 8, "");

struct s_14088e350_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e350_34) == 8, "");

struct s_14089a790_0; /* likely: accessed elsewhere (types.h) */

struct s_14088e350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088e350_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e350_35) == 136, "");

// 0x14088e350 class_141cd2048__vf18 (217 bytes)
// likely: that there is no result (heuristic)
void class_141cd2048__vf18(struct class_141cd2048 *this, void *a2)
{
    struct s_14088e350_32 *v1;
    struct s_14088e350_33 *v2;
    uint64_t v3, v6;
    struct s_14089a790_0 *v4;
    struct class_141cd2048 *v5;
    struct s_14088e350_35 *v7;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_14088e350_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = v2->f0x0_64;
    if (v3 != *(uint64_u *)sub_1403a6150(shadow_2, u"FindVarName", 1)) {
        class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
    }
    v4 = (struct s_14089a790_0 *)this->f0x68_64;
    if (v4 != NULL) {
        sub_14089a790(v4);
    }
    v5 = (struct class_141cd2048 *)sub_140877290(this);
    if (v5 != NULL) {
        sub_14089a6d0(v5);
        class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
    }
    v6 = sub_1406ce4c0();
    if (v6 != 0) {
        v7 = (struct s_14088e350_35 *)this->f0x50_64;
        if (v7 == NULL) {
            class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
        }
        while ((uint64_t)v7 != v6) {
            v7 = (struct s_14088e350_35 *)v7->f0x80_64;
            if (v7 == NULL) {
                class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
            }
        }
    }
    if (this == NULL) {
        class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
    }
    v5 = this;
    sub_14089a6d0(v5);
    class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
}
