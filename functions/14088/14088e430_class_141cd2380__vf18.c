/* class_141cd2380::vf18 @ 0x14088e430
 * name: class_141cd2380::vf18 (vtable); C name class_141cd2380__vf18
 * 233 bytes, 16 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088e472 sub_1403a6150
 *   0x14088e492 sub_1403a6150
 *   0x14088e4bb sub_140339300
 *   0x14088e4c7 sub_14033a430
 * tail calls:
 *   class_141c81ac0::vf18
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb0838 u"ObjValue"
 * globals:
 *   0x1423de400 g_1423de400 read|write 8
 * class: class_141cd2380 (slot 18, overrides class_141c81ac0::vf18; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141cd2380 vtable_141cd2380 [code]
 *   slot 18 of 0x141cd26b8 vtable_141cd26b8 [code]
 *   slot 18 of 0x141cd29f0 vtable_141cd29f0 [code]
 *   slot 18 of 0x141cd2d28 vtable_141cd2d28 [code]
 *   slot 18 of 0x141cd3060 vtable_141cd3060 [code]
 *   slot 18 of 0x141cd3398 vtable_141cd3398 [code]
 * interface:
 *   signature: void class_141cd2380__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd2380; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_14088e430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e430_32) == 60, "");

struct s_14088e430_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e430_33) == 8, "");

struct s_14088e430_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e430_34) == 8, "");

struct s_14088e430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088e430_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e430_35) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14088e430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088e430_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088e430_36) == 136, "");

// 0x14088e430 class_141cd2380__vf18 (233 bytes)
// likely: that there is no result (heuristic)
void class_141cd2380__vf18(struct class_141cd2380 *this, void *a2)
{
    struct s_14088e430_32 *v1;
    struct s_14088e430_33 *v2;
    uint64_t v3;
    struct s_14088e430_35 *v4;
    void *v5;
    struct s_14088e430_36 *v6;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
    }
    if (v1->f0x38_32 == -1) {
        v2 = (struct s_14088e430_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v2 = (void *)v1 + 72;
    }
    v3 = v2->f0x0_64;
    if (v3 != *(uint64_u *)sub_1403a6150(shadow_2, u"ObjValue", 1)) {
        class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
    }
    v4 = (struct s_14088e430_35 *)this->f0xe0_64;
    if (v4 == NULL) {
        class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
    }
    v5 = *(ptr_u *)&g_1423de400;
    if (v5 == NULL) {
        *(uint64_u *)&g_1423de400 = sub_140339300(u"Core");
        sub_14033a430();
        v5 = *(ptr_u *)&g_1423de400;
        if (v5 == NULL) {
            this->f0xe0_64 = 0;
            class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
        }
    }
    v6 = (struct s_14088e430_36 *)v4->f0x50_64;
    while (v6 != NULL) {
        if (v6 == v5) {
            this->f0xe0_64 = 0;
            class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
        }
        v6 = (struct s_14088e430_36 *)v6->f0x80_64;
    }
    class_141c81ac0__vf18((struct class_141c81ac0 *)this, a2); return;
}
