/* class_1420a3c28::vf3 @ 0x141939680
 * name: class_1420a3c28::vf3 (vtable); C name class_1420a3c28__vf3
 * 136 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419396b6 (indirect)
 *   0x1419396c7 (indirect)
 *   0x1419396dc (indirect)
 *   0x1419396f6 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a3c28 (slot 3, overrides class_1420a11b8::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x1420a3c28 vtable_1420a3c28 [code]
 * interface:
 *   signature: void class_1420a3c28__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3c28; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64 */

struct s_141939680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[344];
    uint64_t f0x160_64; /* struct s_141939680_33 * */
    uint64_t f0x168_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939680_32) == 368, "");

struct s_141939680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939680_33) == 441, "");

struct s_141939680_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141939680_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939680_34) == 40, "");

// 0x141939680 class_1420a3c28__vf3 (136 bytes)
// likely: that there is no result (heuristic)
void class_1420a3c28__vf3(struct class_1420a3c28 *this)
{
    struct s_141939680_32 *v1, *v4, *v5;
    struct s_141939680_33 *v2;
    void *v3;
    struct s_141939680_34 *v6;

    v1 = (struct s_141939680_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = (struct s_141939680_33 *)v1->f0x160_64;
        if (v2 == NULL || (int8_t)v2->f0x1b8_8 <= -1) {
            v3 = (void *)v1->f0x168_64;
            if (v3 == NULL) goto L_b7;
            if ((int8_t)VCALL(v3, 30)(v3) /* likely */ < 0) goto L_b7;
        }
        v4 = (struct s_141939680_32 *)this->f0x30_64;
        if ((uint32_t)VCALL(v4, 32)(v4) /* likely */ != 0) {
            v5 = (struct s_141939680_32 *)this->f0x30_64;
            VCALL(v5, 117)(v5, this->f0x28_64) /* likely */;
        }
    }
L_b7:
    v6 = (struct s_141939680_34 *)this->f0x18_64;
    while (v6 != NULL) {
        VCALL(v6, 3)(v6) /* likely */;
        v6 = (struct s_141939680_34 *)v6->f0x20_64;
    }
    return;
}
