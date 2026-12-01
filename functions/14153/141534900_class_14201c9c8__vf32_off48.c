/* class_14201c9c8::vf32_off48 @ 0x141534900
 * name: class_14201c9c8::vf32_off48 (vtable); C name class_14201c9c8__vf32_off48
 * 169 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141534928 (indirect)
 *   0x141534947 sub_14146ac40
 *   0x141534959 sub_1414e77a0
 *   0x14153497c sub_1413c5580
 *   0x141534994 sub_14152e8a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c9c8 (slot 32 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 32 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: void class_14201c9c8__vf32_off48(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201c9c8::vf9 at 0x141511161, through class_14201c9c8::vf32_off48
 */
struct s_141534900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141534900_32 * */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* struct s_141534900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534900_0) == 32, "");

struct s_141534900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534900_32) == 36, "");

struct s_14152e8a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14146ac40_0; /* likely: accessed elsewhere (types.h) */

struct s_141534900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534900_33) == 28, "");

struct s_141534900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534900_34) == 28, "");

// 0x141534900 class_14201c9c8__vf32_off48 (169 bytes)
// likely: that there is no result (heuristic)
void class_14201c9c8__vf32_off48(struct s_141534900_0 *a1)
{
    void *v1;
    struct s_14152e8a0_0 *v2;
    uint64_t v3;
    struct s_141534900_33 *v4;
    struct s_141534900_34 *v5;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)(a1->f0x8_64 + 32) == 0) {
        return;
    }
    v1 = (void *)a1 - 48;
    v2 = (struct s_14152e8a0_0 *)VCALL(v1, 30)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_14146ac40(*(uint64_u *)((void *)a1 - 16), &shadow_0, 0);
    if (a1->f0x10_8 >= 5) {
        sub_1414e77a0((void *)a1 + 16);
    }
    a1->f0x10_8 = 5;
    v4 = *(ptr_u *)v3;
    a1->f0x18_64 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (struct s_141534900_34 *)shadow_0;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    sub_14152e8a0(v2, (void *)a1 + 8, (void *)a1 + 16, 0, 1);
    return;
}
