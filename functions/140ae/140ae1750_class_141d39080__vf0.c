/* class_141d39080::vf0 @ 0x140ae1750
 * name: class_141d39080::vf0 (vtable); C name class_141d39080__vf0
 * 601 bytes, 41 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae176f sub_140ac7950
 *   0x140ae179f (indirect)
 *   0x140ae17b8 (indirect)
 *   0x140ae17df (indirect)
 *   0x140ae17f8 (indirect)
 *   0x140ae181f (indirect)
 *   0x140ae1838 (indirect)
 *   0x140ae185f (indirect)
 *   0x140ae1878 (indirect)
 *   0x140ae189f (indirect)
 *   0x140ae18b8 (indirect)
 *   0x140ae18df (indirect)
 *   0x140ae18f8 (indirect)
 *   0x140ae191f (indirect)
 *   0x140ae1938 (indirect)
 *   0x140ae196f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 16 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39080 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d39080 vtable_141d39080 [code]
 * interface:
 *   signature: void class_141d39080__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae1750_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae1750_1) == 84, "");

struct class_141d39080; /* likely: a class, its layout is in types.h */

// 0x140ae1750 class_141d39080__vf0 (601 bytes)
// likely: that there is no result (heuristic)
void class_141d39080__vf0(struct class_141d39080 *this, struct s_140ae1750_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19, *v22;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24;

    sub_140ac7950(this, a2);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 192, 4) /* likely */;
    } else {
        v1 = (void *)this + 195;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 196, 4) /* likely */;
    } else {
        v4 = (void *)this + 199;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 200, 4) /* likely */;
    } else {
        v7 = (void *)this + 203;
        v8 = 3;
        do {
            VCALL(a2, 1)(a2, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 204, 4) /* likely */;
    } else {
        v10 = (void *)this + 207;
        v11 = 3;
        do {
            VCALL(a2, 1)(a2, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 208, 4) /* likely */;
    } else {
        v13 = (void *)this + 211;
        v14 = 3;
        do {
            VCALL(a2, 1)(a2, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 212, 4) /* likely */;
    } else {
        v16 = (void *)this + 215;
        v17 = 3;
        do {
            VCALL(a2, 1)(a2, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 216, 4) /* likely */;
    } else {
        v19 = (void *)this + 219;
        v20 = 3;
        do {
            VCALL(a2, 1)(a2, v19, 1) /* likely */;
            v21 = v20 - 1;
            v19 = v19 - 1;
            v20 = v21;
        } while (v20 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 220, 4) /* likely */; return;
    }
    v22 = (void *)this + 223;
    v23 = 3;
    do {
        VCALL(a2, 1)(a2, v22, 1) /* likely */;
        v24 = v23 - 1;
        v22 = v22 - 1;
        v23 = v24;
    } while (v23 > -1);
    return;
}
