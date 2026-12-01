/* class_141be9200::vf79 @ 0x14053c130
 * name: class_141be9200::vf79 (vtable); C name class_141be9200__vf79
 * 202 bytes, 15 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053c182 sub_1402d7bd0
 *   0x14053c1a4 sub_140324c10
 *   0x14053c1d3 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be9200 (slot 79, introduced; also inherited by 17 classes)
 * vtable slots:
 *   slot 79 of 0x141be9200 vtable_141be9200 [code]
 *   slot 79 of 0x141be9738 vtable_141be9738 [code]
 *   slot 79 of 0x141be9a00 vtable_141be9a00 [code]
 *   slot 79 of 0x141be9cc8 vtable_141be9cc8 [code]
 *   slot 79 of 0x141be9f90 vtable_141be9f90 [code]
 *   slot 79 of 0x141bea258 vtable_141bea258 [code]
 *   slot 79 of 0x141bea520 vtable_141bea520 [code]
 *   slot 79 of 0x141bea7e8 vtable_141bea7e8 [code]
 *   slot 79 of 0x141beaab0 vtable_141beaab0 [code]
 *   slot 79 of 0x141bead78 vtable_141bead78 [code]
 *   slot 79 of 0x141beb040 vtable_141beb040 [code]
 *   slot 79 of 0x141beb308 vtable_141beb308 [code]
 *   slot 79 of 0x141beb5d0 vtable_141beb5d0 [code]
 *   slot 79 of 0x141beb898 vtable_141beb898 [code]
 *   slot 79 of 0x141bebb60 vtable_141bebb60 [code]
 *   slot 79 of 0x141bebe28 vtable_141bebe28 [code]
 * interface:
 *   signature: void class_141be9200__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053c130_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c130_1) == 16, "");

struct class_141be9200; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

// 0x14053c130 class_141be9200__vf79 (202 bytes)
// likely: that there is no result (heuristic)
void class_141be9200__vf79(struct class_141be9200 *this, struct s_14053c130_1 *a2)
{
    int32_t v1, v3, v4, v5, v6, v10, v12;
    void *v2, *v11;
    uint64_t v7, v8, v9;

    v1 = a2->f0x8_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x0_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 == (uint64_t)this) goto L_b9;
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < v1);
    }
    v5 = v1 + 1;
    a2->f0x8_32 = v5;
    v6 = a2->f0xc_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        a2->f0xc_32 = v7;
        v8 = a2->f0x0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v1 << 3)) = this;
L_b9:
    if ((int32_t)this->f0x68_32 < 1) {
        return;
    }
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v9 + this->f0x60_64);
        if (v11 != NULL) {
            VCALL(v11, 79)(v11) /* likely */;
        }
        v12 = v10 + 1;
        v9 = v9 + 24;
        v10 = v12;
    } while (v10 < (int32_t)this->f0x68_32);
    return;
}
