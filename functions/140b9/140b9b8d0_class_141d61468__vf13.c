/* class_141d61468::vf13 @ 0x140b9b8d0
 * name: class_141d61468::vf13 (vtable); C name class_141d61468__vf13
 * 447 bytes, 27 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9b8e1 class_141b842f8::vf13
 *   0x140b9b8f9 sub_14043b930
 *   0x140b9b908 sub_14043b930
 *   0x140b9b917 sub_14043b930
 *   0x140b9b926 sub_14043b930
 *   0x140b9b95a sub_1407500d0
 *   0x140b9b98f sub_1407500d0
 *   0x140b9b9c5 sub_1407500d0
 *   0x140b9b9f8 sub_1407500d0
 *   0x140b9ba30 (indirect)
 *   0x140b9ba4c (indirect)
 *   0x140b9ba67 (indirect)
 *   0x140b9ba80 (indirect)
 * tail calls:
 *   sub_14043b930
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d61468 (slot 13, overrides class_141b842f8::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141d61468 vtable_141d61468 [code]
 * interface:
 *   signature: void class_141d61468__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9b8d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b8d0_1) == 28, "");

struct class_141d61468; /* likely: a class, its layout is in types.h */

struct s_14043b930_0; /* likely: accessed elsewhere (types.h) */

struct s_140b9b8d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b8d0_32) == 32, "");

struct s_140b9b8d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b8d0_33) == 32, "");

struct s_140b9b8d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b8d0_34) == 32, "");

struct s_140b9b8d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b8d0_35) == 32, "");

// 0x140b9b8d0 class_141d61468__vf13 (447 bytes)
// likely: that there is no result (heuristic)
void class_141d61468__vf13(struct class_141d61468 *this, struct s_140b9b8d0_1 *a2)
{
    struct s_140b9b8d0_32 *v1;
    struct s_140b9b8d0_33 *v2;
    struct s_140b9b8d0_34 *v3;
    struct s_140b9b8d0_35 *v4;
    uint32_t v5, v6, v7, v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    class_141b842f8__vf13((struct class_141b842f8 *)this, a2);
    if ((int32_t)a2->f0x8_32 >= 643) {
        sub_14043b930(sub_14043b930(sub_14043b930(sub_14043b930(a2, (void *)this + 704), (void *)this + 712), (void *)this + 728), (void *)this + 736);
        sub_14043b930(a2, (void *)this + 720); return;
    }
    shadow_2 = 0;
    shadow_1 = 0;
    sub_1407500d0(a2, &shadow_1);
    if (a2->f0x18_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_140b9b8d0_32 *)shadow_1;
        if (v1 != NULL) {
            shadow_2 = (uint64_t)v1;
            v1->f0x1c_32 = v1->f0x1c_32 + 1;
        }
    }
    shadow_3 = 0;
    shadow_1 = 0;
    sub_1407500d0(a2, &shadow_1);
    if (a2->f0x18_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b9b8d0_33 *)shadow_1;
        if (v2 != NULL) {
            shadow_3 = (uint64_t)v2;
            v2->f0x1c_32 = v2->f0x1c_32 + 1;
        }
    }
    local_38 = 0;
    shadow_1 = 0;
    sub_1407500d0(a2, &shadow_1);
    if (a2->f0x18_32 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140b9b8d0_34 *)shadow_1;
        if (v3 != NULL) {
            local_38 = (uint64_t)v3;
            v3->f0x1c_32 = v3->f0x1c_32 + 1;
        }
    }
    local_30 = 0;
    shadow_1 = 0;
    sub_1407500d0(a2, &shadow_1);
    if (a2->f0x18_32 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_140b9b8d0_35 *)shadow_1;
        if (v4 != NULL) {
            v4->f0x1c_32 = v4->f0x1c_32 + 1;
        }
    }
    if (v4 != NULL) {
        v5 = v4->f0x1c_32;
        v4->f0x1c_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 10)(v4) /* likely */;
        }
    }
    if (v3 != NULL) {
        v6 = v3->f0x1c_32;
        v3->f0x1c_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v3, 10)(v3) /* likely */;
        }
    }
    if (v2 != NULL) {
        v7 = v2->f0x1c_32;
        v2->f0x1c_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v2, 10)(v2) /* likely */;
        }
    }
    if (v1 != NULL) {
        v8 = v1->f0x1c_32;
        v1->f0x1c_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v1, 10)(v1) /* likely */;
        }
    }
    return;
}
