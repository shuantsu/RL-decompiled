/* class_142016c80::vf11 @ 0x1414a0870
 * name: class_142016c80::vf11 (vtable); C name class_142016c80__vf11
 * 413 bytes, 23 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a0887 sub_14140e7a0
 *   0x1414a08cc (indirect)
 *   0x1414a0945 (indirect)
 *   0x1414a0974 sub_141517de0
 *   0x1414a09ad sub_1414a0e40
 *   0x1414a09d8 sub_14140f280
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142016c80 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142016c80 vtable_142016c80 [code]
 * interface:
 *   signature: void class_142016c80__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016c80; /* likely: a class, its layout is in types.h */

struct s_1414a0870_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0870_2) == 28, "");

struct s_1414a0870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1414a0870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0870_1) == 120, "");

struct s_1414a0870_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0870_32) == 24, "");

struct s_1414a0870_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0870_33) == 32, "");

// 0x1414a0870 class_142016c80__vf11 (413 bytes)
// likely: that there is no result (heuristic)
void class_142016c80__vf11(struct class_142016c80 *this, struct s_1414a0870_1 *a2, struct s_1414a0870_2 *a3)
{
    void *v1, *v3, *v8, *v14, *v15;
    uint64_t v2, v5, v6, v10, v11, v12, v13;
    struct s_1414a0870_32 *v4;
    uint32_t v7;
    struct s_1414a0870_33 *v9;

    v1 = (void *)this + 8;
    v2 = sub_14140e7a0(v1);
    if (v2 != 0) {
        a2->f0x70_64 = v2;
        return;
    }
    if (a3->f0x18_32 != (uint32_t)v2) {
        a3->f0x10_64 = a3->f0x10_64 + 1;
    }
    a3->f0x10_64 = a3->f0x10_64 + 6;
    a3->f0x18_32 = 0;
    v3 = *(ptr_u *)&g_14251f348;
    v4 = (struct s_1414a0870_32 *)VCALL(v3, 10)(v3, 24, 0) /* likely */;
    if (v4 != NULL) {
        v4->f0x0_64 = 0;
        v4->f0x8_64 = 0;
        v4->f0x10_64 = 0;
    }
    for (;;) {
        if (a3->f0x18_32 != 0) {
            a3->f0x10_64 = a3->f0x10_64 + 1;
        }
        v5 = a3->f0x10_64;
        v6 = a3->f0x0_64 + v5;
        a3->f0x18_32 = 0;
        v7 = ((((((uint32_t)*(uint8_t *)(v6 + 3) << 8) | *(uint8_t *)(v6 + 2)) << 8) | *(uint8_t *)(v6 + 1)) << 8) | *(uint8_t *)v6;
        a3->f0x10_64 = v5 + 4;
        if (v7 == 0) {
            sub_14140f280(v1, v4);
            a2->f0x70_64 = (uint64_t)v4;
            return;
        }
        v8 = *(ptr_u *)&g_14251f348;
        v9 = (struct s_1414a0870_33 *)VCALL(v8, 10)(v8, 32, 0) /* likely */;
        if (v9 != NULL) {
            v9->f0x0_64 = 0;
            v9->f0x8_32 = 0;
            v9->f0xc_8 = 0;
            v9->f0x10_32 = 0xff00;
            v9->f0x18_64 = 0;
        }
        sub_141517de0(v9, a3, v7);
        v10 = v4->f0x8_64;
        v11 = v10 + 1;
        if (v11 >= v10) {
            if (v11 > v4->f0x10_64) {
                v12 = (v11 >> 2) + v11;
                sub_1414a0e40(v4, v4, v12);
            }
        } else if (v11 < v4->f0x10_64 >> 1) {
            v13 = v11;
            sub_1414a0e40(v4, v4, v13);
        }
        v14 = (void *)v4->f0x0_64;
        v4->f0x8_64 = v11;
        v15 = v14 + (v10 << 3);
        if (v15 != NULL) {
            *(ptr_u *)v15 = v9;
        }
    }
}
