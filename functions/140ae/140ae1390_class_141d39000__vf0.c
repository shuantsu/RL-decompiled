/* class_141d39000::vf0 @ 0x140ae1390
 * name: class_141d39000::vf0 (vtable); C name class_141d39000__vf0
 * 953 bytes, 62 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae13b0 sub_140ac7950
 *   0x140ae13df (indirect)
 *   0x140ae13f8 (indirect)
 *   0x140ae141f (indirect)
 *   0x140ae1438 (indirect)
 *   0x140ae145f (indirect)
 *   0x140ae1478 (indirect)
 *   0x140ae149f (indirect)
 *   0x140ae14b8 (indirect)
 *   0x140ae14df (indirect)
 *   0x140ae14f8 (indirect)
 *   0x140ae151f (indirect)
 *   0x140ae1538 (indirect)
 *   0x140ae155f (indirect)
 *   0x140ae1578 (indirect)
 *   0x140ae159f (indirect)
 *   0x140ae15b8 (indirect)
 *   0x140ae15df (indirect)
 *   0x140ae15f8 (indirect)
 *   0x140ae161f (indirect)
 *   0x140ae1638 (indirect)
 *   0x140ae165f (indirect)
 *   0x140ae1678 (indirect)
 *   0x140ae16a0 (indirect)
 *   0x140ae16b9 (indirect)
 *   0x140ae16c6 sub_140379980
 *   0x140ae16d5 sub_1406d56d0
 *   0x140ae16e4 sub_1406d56d0
 *   0x140ae16f3 sub_1406d56d0
 *   0x140ae1702 sub_1406d56d0
 *   0x140ae1711 sub_1406d56d0
 *   0x140ae1720 sub_140379980
 * tail calls:
 *   sub_1406d56d0
 * structure: 24 ifs, 0 switches, 12 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39000 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d39000 vtable_141d39000 [code]
 * interface:
 *   signature: void class_141d39000__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae1390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae1390_1) == 84, "");

struct class_141d39000; /* likely: a class, its layout is in types.h */

// 0x140ae1390 class_141d39000__vf0 (953 bytes)
// likely: that there is no result (heuristic)
void class_141d39000__vf0(struct class_141d39000 *this, struct s_140ae1390_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30,
        v32, v33, v35, v36;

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
        VCALL(a2, 1)(a2, (void *)this + 220, 4) /* likely */;
    } else {
        v22 = (void *)this + 223;
        v23 = 3;
        do {
            VCALL(a2, 1)(a2, v22, 1) /* likely */;
            v24 = v23 - 1;
            v22 = v22 - 1;
            v23 = v24;
        } while (v23 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 224, 4) /* likely */;
    } else {
        v25 = (void *)this + 227;
        v26 = 3;
        do {
            VCALL(a2, 1)(a2, v25, 1) /* likely */;
            v27 = v26 - 1;
            v25 = v25 - 1;
            v26 = v27;
        } while (v26 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 228, 4) /* likely */;
    } else {
        v28 = (void *)this + 231;
        v29 = 3;
        do {
            VCALL(a2, 1)(a2, v28, 1) /* likely */;
            v30 = v29 - 1;
            v28 = v28 - 1;
            v29 = v30;
        } while (v29 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 232, 4) /* likely */;
    } else {
        v31 = (void *)this + 235;
        v32 = 3;
        do {
            VCALL(a2, 1)(a2, v31, 1) /* likely */;
            v33 = v32 - 1;
            v31 = v31 - 1;
            v32 = v33;
        } while (v32 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 236, 4) /* likely */;
    } else {
        v34 = (void *)this + 239;
        v35 = 3;
        do {
            VCALL(a2, 1)(a2, v34, 1) /* likely */;
            v36 = v35 - 1;
            v34 = v34 - 1;
            v35 = v36;
        } while (v35 > -1);
    }
    sub_140379980(a2, (void *)this + 240);
    sub_1406d56d0(a2, (void *)this + 256);
    sub_1406d56d0(a2, (void *)this + 272);
    sub_1406d56d0(a2, (void *)this + 288);
    sub_1406d56d0(a2, (void *)this + 304);
    sub_1406d56d0(a2, (void *)this + 320);
    sub_140379980(a2, (void *)this + 336);
    sub_1406d56d0(a2, (void *)this + 352); return;
}
