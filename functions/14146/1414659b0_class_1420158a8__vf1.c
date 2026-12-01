/* class_1420158a8::vf1 @ 0x1414659b0
 * name: class_1420158a8::vf1 (vtable); C name class_1420158a8__vf1
 * 152 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414659c8 class_1420157f0::vf1
 *   0x1414659e6 (indirect)
 *   0x141465a21 sub_141367d60
 *   0x141465a33 sub_1413709c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 * class: class_1420158a8 (slot 1, overrides class_1420157f0::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x1420158a8 vtable_1420158a8 [code]
 * interface:
 *   signature: void class_1420158a8__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414659b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414659b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414659b0_2) == 64, "");

struct class_1420158a8; /* likely: a class, its layout is in types.h */

struct s_1414659b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1414659b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414659b0_32) == 72, "");

struct s_1414659b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414659b0_33 * */
    uint8_t _pad_0x10[144];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414659b0_33) == 168, "");

struct s_1414659b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414659b0_34) == 12, "");

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414659b0 class_1420158a8__vf1 (152 bytes)
// likely: that there is no result (heuristic)
void class_1420158a8__vf1(struct class_1420158a8 *this, uint64_t a2, struct s_1414659b0_2 *a3)
{
    struct s_1414659b0_33 *v1;
    void *v2, *v4;
    uint64_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_1420157f0__vf1((struct class_1420157f0 *)this, a2, a3);
    v1 = *(ptr_u *)(a3->f0x38_64 + 64);
    while (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 1)(v1) /* likely */ == 3) break;
        v1 = (struct s_1414659b0_33 *)v1->f0x8_64;
    }
    v2 = (void *)v1->f0xa0_64;
    shadow_0 = (uint64_t)v2;
    if ((void *)v2 != &g_1423a1290) {
        v3 = *(uint64_u *)v2 + 8;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    }
    sub_141367d60((void *)this + 56, a2, &shadow_0);
    v4 = (void *)shadow_0;
    if ((void *)v4 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v4);
    }
    return;
}
