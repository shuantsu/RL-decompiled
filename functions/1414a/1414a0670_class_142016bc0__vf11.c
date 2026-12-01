/* class_142016bc0::vf11 @ 0x1414a0670
 * name: class_142016bc0::vf11 (vtable); C name class_142016bc0__vf11
 * 488 bytes, 29 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a0686 sub_14140e7a0
 *   0x1414a06f0 (indirect)
 *   0x1414a078a (indirect)
 *   0x1414a07b9 sub_141517de0
 *   0x1414a07f2 sub_1414a0e40
 *   0x1414a081e sub_14140f280
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142016bc0 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142016bc0 vtable_142016bc0 [code]
 * interface:
 *   signature: void class_142016bc0__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016bc0; /* likely: a class, its layout is in types.h */

struct s_1414a0670_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0670_2) == 28, "");

struct s_14140e7a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a0670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1414a0670_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0670_1) == 120, "");

struct s_1414a0670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0670_32) == 24, "");

struct s_1414a0670_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0670_33) == 32, "");

// 0x1414a0670 class_142016bc0__vf11 (488 bytes)
// likely: that there is no result (heuristic)
void class_142016bc0__vf11(struct class_142016bc0 *this, struct s_1414a0670_1 *a2, struct s_1414a0670_2 *a3, struct s_14140e7a0_0 *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v8, v9, v10, v12, v15, v16, v17, v18;
    bool v4;
    void *v6, *v13, *v19, *v20;
    struct s_1414a0670_32 *v7;
    uint32_t v11;
    struct s_1414a0670_33 *v14;

    v1 = a5;
    v2 = sub_14140e7a0(a4);
    if (v2 != 0) {
        a2->f0x70_64 = v2;
        return;
    }
    if (a3->f0x18_32 != (uint32_t)v2) {
        a3->f0x10_64 = a3->f0x10_64 + 1;
    }
    a3->f0x10_64 = a3->f0x10_64 + 2;
    v3 = a3->f0x10_64;
    a3->f0x18_32 = 0;
    a3->f0x18_32 = 0;
    v4 = v1 < 6;
    if (v4) {
        v5 = v3 + 2;
    } else {
        v5 = v3 + 4;
    }
    a3->f0x10_64 = v5;
    v6 = *(ptr_u *)&g_14251f348;
    v7 = (struct s_1414a0670_32 *)VCALL(v6, 10)(v6, 24, 0) /* likely */;
    if (v7 != NULL) {
        v7->f0x0_64 = 0;
        v7->f0x8_64 = 0;
        v7->f0x10_64 = 0;
    }
    for (;;) {
        if (a3->f0x18_32 != 0) {
            a3->f0x10_64 = a3->f0x10_64 + 1;
        }
        v8 = a3->f0x10_64;
        a3->f0x18_32 = 0;
        a3->f0x18_32 = 0;
        if (v4) {
            v9 = v8 + a3->f0x0_64;
            v10 = v8 + 2;
            v11 = ((uint32_t)*(uint8_t *)(v9 + 1) << 8) | *(uint8_t *)v9;
        } else {
            v12 = a3->f0x0_64 + v8;
            v10 = v8 + 4;
            v11 = ((((((uint32_t)*(uint8_t *)(v12 + 3) << 8) | *(uint8_t *)(v12 + 2)) << 8) | *(uint8_t *)(v12 + 1)) << 8) | *(uint8_t *)v12;
        }
        a3->f0x10_64 = v10;
        if (v11 == 0) {
            sub_14140f280((void *)this + 8, v7);
            a2->f0x70_64 = (uint64_t)v7;
            return;
        }
        v13 = *(ptr_u *)&g_14251f348;
        v14 = (struct s_1414a0670_33 *)VCALL(v13, 10)(v13, 32, 0) /* likely */;
        if (v14 != NULL) {
            v14->f0x0_64 = 0;
            v14->f0x8_32 = 0;
            v14->f0xc_8 = 0;
            v14->f0x10_32 = 0xff00;
            v14->f0x18_64 = 0;
        }
        sub_141517de0(v14, a3, v11);
        v15 = v7->f0x8_64;
        v16 = v15 + 1;
        if (v16 >= v15) {
            if (v16 > v7->f0x10_64) {
                v17 = (v16 >> 2) + v16;
                sub_1414a0e40(v7, v7, v17);
            }
        } else if (v16 < v7->f0x10_64 >> 1) {
            v18 = v16;
            sub_1414a0e40(v7, v7, v18);
        }
        v19 = (void *)v7->f0x0_64;
        v7->f0x8_64 = v16;
        v20 = v19 + (v15 << 3);
        if (v20 != NULL) {
            *(ptr_u *)v20 = v14;
        }
    }
}
