/* sub_1413cc510 @ 0x1413cc510
 * 310 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cc534 (indirect)
 *   0x1413cc559 sub_1413d0d30
 *   0x1413cc57a (indirect)
 *   0x1413cc5c4 (indirect)
 *   0x1413cc5cd (indirect)
 *   0x1413cc5da (indirect)
 *   0x1413cc5eb (indirect)
 *   0x1413cc603 (indirect)
 *   0x1413cc60c (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413cc510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x68_16 */

struct s_1413903d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413cc510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_1413cc510_32 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc510_32) == 110, "");

struct s_1413cc510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc510_33) == 110, "");

// 0x1413cc510 sub_1413cc510 (310 bytes)
// likely: the result (heuristic)
uint64_t sub_1413cc510(struct class_1420107d0 *this, void *a2, struct s_1413903d0_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_1413cc510_32 *v1;
    void *v2, *v4, *v5, *v8, *v9;
    uint8_t v3, v7;
    struct s_1413cc510_33 *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((uint8_t)this->vt->vf59(this) /* likely */ == 0) {
        return 0;
    }
    sub_1413d0d30(this, shadow_0, a3, 1, 0);
    if (this->f0x68_16 != 0) {
        return 0;
    }
    if ((uint8_t)VCALL(a2, 6)(a2, shadow_0, 1, this) /* likely */ == 0) {
        return 0;
    }
    v1 = (struct s_1413cc510_32 *)this->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a5;
    while (((uint8_t)(v1->f0x6a_16 >> 10) & 1) != 0) {
        if (a4 == 0) {
            v3 = v1->f0x6d_8;
            if (v3 != 0) {
                v4 = (void *)v1 + ((uint64_t)v3 << 2);
                v5 = (void *)VCALL(v4, 1)(v4) /* likely */;
                if ((uint8_t)VCALL(v5, 12)(v5) /* likely */ != 0) goto L_b12;
            }
            if (VCALL(v1, 125)(v1) /* likely */ == 0) goto continue_b14;
            v6 = (struct s_1413cc510_33 *)VCALL(v1, 125)(v1) /* likely */;
            v7 = v6->f0x6d_8;
            if (v7 == 0) goto continue_b14;
            v8 = (void *)v6 + ((uint64_t)v7 << 2);
            v9 = (void *)VCALL(v8, 1)(v8) /* likely */;
            if ((uint8_t)VCALL(v9, 12)(v9) /* likely */ == 0) goto continue_b14;
        }
    L_b12:
        if (v2 == NULL || v2 != v1) {
            return (uint64_t)v1;
        }
    continue_b14:
        v1 = (struct s_1413cc510_32 *)v1->f0x38_64;
        if (v1 == NULL) break;
    }
    return 0;
}
