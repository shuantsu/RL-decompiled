/* class_1420543e0::vf9 @ 0x1416491a0
 * name: class_1420543e0::vf9 (vtable); C name class_1420543e0__vf9
 * 212 bytes, 20 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416491c5 (indirect)
 *   0x1416491db (indirect)
 *   0x1416491ec sub_1413d2190
 *   0x1416491f3 sub_1413d1b90
 *   0x14164921f (indirect)
 *   0x141649232 sub_1413d1a30
 *   0x14164925c sub_14157ac90
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420543e0 (slot 9, overrides class_142051fa8::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: void class_1420543e0__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420543e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_1416491a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_1416491a0_33 * */
    uint8_t _pad_0x40[120];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416491a0_32) == 188, "");

struct s_1416491a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416491a0_33) == 110, "");

struct s_1413d2190_1; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x1416491a0 class_1420543e0__vf9 (212 bytes)
// likely: that there is no result (heuristic)
void class_1420543e0__vf9(struct class_1420543e0 *this)
{
    struct s_1416491a0_32 *v1, *v7;
    struct s_1416491a0_33 *v2;
    void *v3, *v4;
    uint64_t v5, v9;
    struct s_1413d2190_1 *v6;
    uint32_t v8, v10;
    struct s_14157ac90_1 *v11;

    v1 = (struct s_1416491a0_32 *)this->f0x18_64;
    v2 = (struct s_1416491a0_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
        v5 = VCALL(v4, 1)(v4) /* likely */;
        if (v5 == 0) {
            v3 = NULL;
        } else {
            v3 = (void *)(v5 - 56);
        }
    }
    v6 = (struct s_1413d2190_1 *)VCALL(v3, 25)(v3, v1) /* likely */;
    if (v6 == NULL) {
        sub_1413d1b90(v1);
        v6 = (struct s_1413d2190_1 *)__clobbered_rdx;
    } else {
        sub_1413d2190(v1, v6);
    }
    v7 = (struct s_1416491a0_32 *)this->f0x18_64;
    v8 = v7->f0xb8_32;
    if (((uint8_t)(v8 >> 21) & 1) == 0 || ((uint8_t)(v8 >> 22) & 1) != 0) {
        v9 = 0;
    } else {
        v9 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    }
    v10 = (uint32_t)VCALL(v7, 104)(v7, v9) /* likely */;
    if (v10 == -1) {
        v7->f0xb8_32 = v7->f0xb8_32 | 0x400000;
    } else if (v10 == 1) {
        sub_1413d1a30(v7);
    }
    v11 = (struct s_14157ac90_1 *)this->f0x10_64;
    if (v11 == NULL) {
        v11 = (struct s_14157ac90_1 *)this->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v11 & 1) != 0) {
        v11 = (void *)v11 - 1;
    }
    sub_14157ac90((void *)this + 8, v11);
    this->f0x10_64 = 0;
    return;
}
