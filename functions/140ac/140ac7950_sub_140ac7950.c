/* sub_140ac7950 @ 0x140ac7950
 * 825 bytes, 54 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac7972 sub_140ab4580
 *   0x140ac7987 (indirect)
 *   0x140ac79af (indirect)
 *   0x140ac79c8 (indirect)
 *   0x140ac79ff (indirect)
 *   0x140ac7a18 (indirect)
 *   0x140ac7a4f (indirect)
 *   0x140ac7a68 (indirect)
 *   0x140ac7a8f (indirect)
 *   0x140ac7aa8 (indirect)
 *   0x140ac7abe (indirect)
 *   0x140ac7aef (indirect)
 *   0x140ac7b08 (indirect)
 *   0x140ac7b2f (indirect)
 *   0x140ac7b48 (indirect)
 *   0x140ac7b6f (indirect)
 *   0x140ac7b88 (indirect)
 *   0x140ac7baf (indirect)
 *   0x140ac7bc8 (indirect)
 *   0x140ac7bff (indirect)
 *   0x140ac7c18 (indirect)
 *   0x140ac7c46 (indirect)
 *   0x140ac7c53 sub_140412b90
 *   0x140ac7c62 sub_140412b90
 * tail calls:
 *   (through a pointer)
 * structure: 22 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ac7950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac7950_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7950_1) == 84, "");

struct s_140ac7950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7950_0) == 157, "");

// 0x140ac7950 sub_140ac7950 (825 bytes)
// likely: that there is no result (heuristic)
void sub_140ac7950(struct s_140ac7950_0 *a1, struct s_140ac7950_1 *a2)
{
    void *v1, *v6, *v9, *v12, *v15, *v18, *v21, *v24, *v27;
    int32_t v2, v3, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28, v29;
    uint32_t v4, v5;

    sub_140ab4580(a1, a2);
    VCALL(a2, 1)(a2, (void *)a1 + 112, 1) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 116, 4) /* likely */;
    } else {
        v1 = (void *)a1 + 119;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    v4 = a2->f0x50_32;
    if ((int32_t)a2->f0x8_32 < 855) {
        v5 = v4;
    } else {
        if (v4 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 120, 4) /* likely */;
        } else {
            v6 = (void *)a1 + 123;
            v7 = 3;
            do {
                VCALL(a2, 1)(a2, v6, 1) /* likely */;
                v8 = v7 - 1;
                v6 = v6 - 1;
                v7 = v8;
            } while (v7 > -1);
        }
        v5 = a2->f0x50_32;
    }
    if ((int32_t)a2->f0x8_32 >= 856) {
        if (v5 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 124, 4) /* likely */;
        } else {
            v9 = (void *)a1 + 127;
            v10 = 3;
            do {
                VCALL(a2, 1)(a2, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 128, 4) /* likely */;
    } else {
        v12 = (void *)a1 + 131;
        v13 = 3;
        do {
            VCALL(a2, 1)(a2, v12, 1) /* likely */;
            v14 = v13 - 1;
            v12 = v12 - 1;
            v13 = v14;
        } while (v13 > -1);
    }
    VCALL(a2, 1)(a2, (void *)a1 + 132, 1) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 136, 4) /* likely */;
    } else {
        v15 = (void *)a1 + 139;
        v16 = 3;
        do {
            VCALL(a2, 1)(a2, v15, 1) /* likely */;
            v17 = v16 - 1;
            v15 = v15 - 1;
            v16 = v17;
        } while (v16 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 140, 4) /* likely */;
    } else {
        v18 = (void *)a1 + 143;
        v19 = 3;
        do {
            VCALL(a2, 1)(a2, v18, 1) /* likely */;
            v20 = v19 - 1;
            v18 = v18 - 1;
            v19 = v20;
        } while (v19 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 144, 4) /* likely */;
    } else {
        v21 = (void *)a1 + 147;
        v22 = 3;
        do {
            VCALL(a2, 1)(a2, v21, 1) /* likely */;
            v23 = v22 - 1;
            v21 = v21 - 1;
            v22 = v23;
        } while (v22 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 148, 4) /* likely */;
    } else {
        v24 = (void *)a1 + 151;
        v25 = 3;
        do {
            VCALL(a2, 1)(a2, v24, 1) /* likely */;
            v26 = v25 - 1;
            v24 = v24 - 1;
            v25 = v26;
        } while (v25 > -1);
    }
    if ((int32_t)a2->f0x8_32 >= 716) {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)a1 + 152, 4) /* likely */;
        } else {
            v27 = (void *)a1 + 155;
            v28 = 3;
            do {
                VCALL(a2, 1)(a2, v27, 1) /* likely */;
                v29 = v28 - 1;
                v27 = v27 - 1;
                v28 = v29;
            } while (v28 > -1);
        }
    }
    if ((int32_t)a2->f0x8_32 < 628) {
        a1->f0x9c_8 = 0;
    } else {
        VCALL(a2, 1)(a2, (void *)a1 + 156, 1) /* likely */;
        sub_140412b90(a2, (void *)a1 + 160) /* likely */;
        sub_140412b90(a2, (void *)a1 + 172) /* likely */;
    }
    VCALL(a2, 7)(a2, (void *)a1 + 184) /* likely */; return;
}
