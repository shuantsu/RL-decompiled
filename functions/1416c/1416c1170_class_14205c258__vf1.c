/* class_14205c258::vf1 @ 0x1416c1170
 * name: class_14205c258::vf1 (vtable); C name class_14205c258__vf1
 * 238 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c11cb (indirect)
 *   0x1416c123c (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x14205cd58 "Value"
 * class: class_14205c258 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14205c258 vtable_14205c258 [code]
 * interface:
 *   signature: i64@rax class_14205c258__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c1170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint64_t f0x20_64; double f0x20_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1170_1) == 40, "");

struct class_14205c258; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64 */

// 0x1416c1170 class_14205c258__vf1 (238 bytes)
// likely: the result (heuristic)
uint64_t class_14205c258__vf1(struct class_14205c258 *this, struct s_1416c1170_1 *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v10;
    uint32_t v3, v12;
    void *v6, *v13;
    uint8_t v7, v8, v9;
    double v11;

    v1 = *(uint64_u *)a3 & 0xfffffffffffffffc;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v2 + 12) != *(uint8_t *)("Value" + v2)) break;
        if (v2 == 5) {
            v3 = a2->f0x18_32;
            v4 = this->f0x18_64 & 0xfffffffffffffffc;
            if (((uint8_t)(v3 >> 6) & 1) == 0) {
                v5 = v3 >> 6;
            } else {
                v6 = (void *)a2->f0x10_64;
                v5 = VCALL(v6, 2)(v6, a2, a2->f0x20_64, "Value") /* likely */;
                a2->f0x10_64 = 0;
            }
            a2->f0x18_32 = 6;
            a2->f0x20_64 = v4 + 12;
            return v5;
        }
        v2 = v2 + 1;
    }
    v7 = *(uint8_t *)(v1 + 12);
    if (v7 != 73) {
        return v7;
    }
    v8 = *(uint8_t *)(v1 + 13);
    if (v8 != 68) {
        return v8;
    }
    v9 = *(uint8_t *)(v1 + 14);
    if (v9 != 0) {
        v10 = v9;
    } else {
        v11 = (double)(int64_t)(uint64_t)this->f0x10_32;
        v12 = a2->f0x18_32;
        if (((uint8_t)(v12 >> 6) & 1) == 0) {
            v10 = v12 >> 6;
        } else {
            v13 = (void *)a2->f0x10_64;
            v10 = VCALL(v13, 2)(v13, a2, a2->f0x20_64, "Value") /* likely */;
            a2->f0x10_64 = 0;
        }
        a2->f0x20_f64 = v11;
        a2->f0x18_32 = 5;
    }
    return v10;
}
