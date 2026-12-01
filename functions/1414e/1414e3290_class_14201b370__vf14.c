/* class_14201b370::vf14 @ 0x1414e3290
 * name: class_14201b370::vf14 (vtable); C name class_14201b370__vf14
 * 131 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e32b5 (indirect)
 *   0x1414e32c3 sub_1414e00d0
 *   0x1414e32e7 (indirect)
 *   0x1414e32f0 (indirect)
 *   0x1414e32fa sub_1414fcc20
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b370 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: void class_14201b370__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e3290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3290_1) == 110, "");

struct class_14201b370; /* likely: a class, its layout is in types.h */

struct s_1414e3290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[114];
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3290_32) == 115, "");

// 0x1414e3290 class_14201b370__vf14 (131 bytes)
// likely: that there is no result (heuristic)
void class_14201b370__vf14(struct class_14201b370 *this, struct s_1414e3290_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2;
    uint8_t v4;
    struct s_1414e3290_32 *v7;

    if (a2 != NULL) {
        v1 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
        v2 = VCALL(v1, 1)(v1) /* likely */;
    } else {
        v2 = 0;
    }
    v3 = (void *)this + 40;
    sub_1414e00d0(v3, v3, v2 + 40);
    if (((uint8_t)(a2->f0x6a_16 >> 10) & 1) == 0) {
        return;
    }
    v4 = a2->f0x6d_8;
    if (v4 != 0) {
        v5 = (void *)a2 + ((uint64_t)v4 << 2);
        v6 = (void *)VCALL(v5, 1)(v5) /* likely */;
        if ((uint8_t)VCALL(v6, 12)(v6) /* likely */ != 0) {
            v7 = (struct s_1414e3290_32 *)sub_1414fcc20(this);
            if (v7 != NULL) {
                v7->f0x72_8 = 1;
            }
        }
    }
    return;
}
