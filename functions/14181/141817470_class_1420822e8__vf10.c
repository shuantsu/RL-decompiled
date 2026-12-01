/* class_1420822e8::vf10 @ 0x141817470
 * name: class_1420822e8::vf10 (vtable); C name class_1420822e8__vf10
 * 554 bytes, 36 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418174b4 (indirect)
 *   0x1418174bd (indirect)
 *   0x1418174de (indirect)
 *   0x1418174fb (indirect)
 *   0x141817519 (indirect)
 *   0x14181752a (indirect)
 *   0x14181753a (indirect)
 *   0x14181760c (indirect)
 *   0x141817615 (indirect)
 *   0x141817621 sub_1418180c0
 *   0x14181762c (indirect)
 *   0x14181763b (indirect)
 *   0x141817665 (indirect)
 *   0x141817674 (indirect)
 *   0x141817687 __security_check_cookie
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420822e8 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: void class_1420822e8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141817470_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141817470_1) == 184, "");

struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_64, f0x114_8, f0x140_8 */

struct s_141817470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141817470_32) == 40, "");

struct s_141817470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141817470_33) == 40, "");

struct s_141817470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141817470_34) == 40, "");

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x141817470 class_1420822e8__vf10 (554 bytes)
// likely: that there is no result (heuristic)
void class_1420822e8__vf10(struct class_1420822e8 *this, struct s_141817470_1 *a2)
{
    struct s_141817470_32 *v1;
    void *v2, *v7, *v8, *v11, *v15, *v17, *v18, *v22, *v25, *v28;
    uint32_t v3, v4, v10, v16, v23, v27, v29;
    uint64_t v5, v9, v12, v14, v20, v21;
    struct s_141817470_33 *v6;
    int64_t v13, v19;
    struct s_141817470_34 *v24;
    struct class_14207a490 *v26;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;

    if (a2 != NULL) {
        v1 = *(ptr_u *)&g_1425578c8;
        if (v1 == NULL) {
            __trap("bp");
        }
        v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
        if ((uint8_t)VCALL(v2, 3)(v2) /* likely */ != 0) {
            v3 = (uint32_t)VCALL(a2, 3)(a2) /* likely */;
            if (v3 != 0) {
                v4 = 0;
                do {
                    v5 = v4;
                    if (VCALL(a2, 12)(a2, v5) /* likely */ == 0) goto continue_b10;
                    v6 = *(ptr_u *)&g_1425578c8;
                    if (v6 == NULL) {
                        __trap("bp");
                    }
                    v7 = (void *)VCALL(&v6->f0x20_64, 6)((void *)v6 + 32) /* likely */;
                    v8 = *(ptr_u *)v7;
                    v9 = VCALL(a2, 12)(a2, v5) /* likely */;
                    VTCALL(v8, 6)(v7, v9, 1) /* likely */;
                continue_b10:
                    v10 = v4 + 1;
                    v4 = v10;
                } while (v4 < v3);
            }
        }
    }
    v11 = (void *)this->f0xe8_64;
    v12 = this->f0xe0_64;
    v13 = (uint64_t)v11 - v12;
    if ((uint32_t)((uint64_t)v13 >> 3) != 0) {
        v14 = 0;
        do {
            v15 = (void *)(v12 + (v14 << 3));
            if (*(uint64_u *)v15 != (uint64_t)a2) goto continue_141817586;
            if ((uint32_t)v14 != (uint32_t)((v13 >> 3) - 1)) {
                *(uint64_u *)v15 = *(uint64_u *)(v11 - 8);
            }
            this->f0xe8_64 = this->f0xe8_64 - 8;
            break;
        continue_141817586:
            v16 = (uint32_t)v14 + 1;
            v14 = v16;
        } while (v16 < (uint32_t)((uint64_t)v13 >> 3));
    }
    v17 = (void *)a2->f0xb0_64;
    v18 = (void *)a2->f0xa8_64;
    v19 = (uint64_t)v17 - (uint64_t)v18;
    v20 = v19 >> 3;
    if ((uint32_t)((uint64_t)v19 >> 3) != 0) {
        v21 = 0;
        do {
            v22 = v18 + (v21 << 3);
            if (*(uint64_u *)v22 != (uint64_t)this) goto continue_1418175ca;
            if ((uint32_t)v21 != (uint32_t)(v20 - 1)) {
                *(uint64_u *)v22 = *(uint64_u *)(v17 - 8);
            }
            a2->f0xb0_64 = a2->f0xb0_64 - 8;
            break;
        continue_1418175ca:
            v23 = (uint32_t)v21 + 1;
            v21 = v23;
        } while (v23 < (uint32_t)((uint64_t)v19 >> 3));
    }
    this->f0x114_8 = 0;
    this->f0x140_8 = 0;
    v24 = *(ptr_u *)&g_1425578c8;
    if (v24 == NULL) {
        __trap("bp");
    }
    v25 = (void *)VCALL(&v24->f0x20_64, 6)((void *)v24 + 32, v20, v18, v17) /* likely */;
    if ((uint8_t)VCALL(v25, 3)(v25) /* likely */ != 0) {
        sub_1418180c0(this, 0);
    }
    v26 = (struct class_14207a490 *)this->vt->vf33(this) /* likely */;
    if ((uint32_t)v26->vt->vf171(v26) /* likely */ != 0) {
        v27 = 0;
        for (;;) {
            v28 = (void *)(uint64_t)v26->vt;
            local_88 = 137;
            local_80 = (uint64_t)this;
            local_78 = (uint64_t)a2;
            ((struct class_14207a490_vtbl *)v28)->vf172(v26, &local_88, v27) /* likely */;
            v29 = v27 + 1;
            if (v29 != (uint32_t)v26->vt->vf171(v26) /* likely */) {
                v27 = v29;
            } else {
                break;
            }
        }
    }
    return;
}
