/* sub_140919e80 @ 0x140919e80
 * 668 bytes, 32 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140919ea5 (indirect)
 *   0x140919ee3 sub_1403963c0
 *   0x140919ef2 sub_14038f5c0
 *   0x140919f2f sub_14038f5c0
 *   0x140919f6c sub_14038f5c0
 *   0x140919fa9 sub_14038f5c0
 *   0x14091a00b sub_1403963c0
 *   0x14091a01a sub_14038f5c0
 *   0x14091a057 sub_14038f5c0
 *   0x14091a091 sub_14038f5c0
 *   0x14091a0c7 sub_14038f5c0
 *   0x14091a106 (indirect)
 * structure: 18 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce6470 u"Invalid number of texture coordinates"
 *   0x141ce6580 u"Invalid number of texture coordinates"
 * globals:
 *   0x141ce3a40 g_141ce3a40 stored
 *   0x141ce3b10 g_141ce3b10 stored
 *   0x141ce3c20 g_141ce3c20 stored
 *   0x141ce82a0 g_141ce82a0 stored
 *   0x141ce8330 g_141ce8330 stored
 *   0x141ce8390 g_141ce8390 stored
 *   0x141ce84e0 g_141ce84e0 stored
 *   0x141ce8510 g_141ce8510 stored
 *   0x141ce8540 g_141ce8540 stored
 *   0x141ce8570 g_141ce8570 stored
 *   0x141ce85a0 g_141ce85a0 stored
 *   0x141ce85d0 g_141ce85d0 stored
 *   0x141ce8600 g_141ce8600 stored
 *   0x141ce8630 g_141ce8630 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140919e80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140911030_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140919e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140919e80_32 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140919e80_0) == 84, "");

struct s_140919e80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140919e80_32) == 36, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140919e80 sub_140919e80 (668 bytes)
// likely: that there is no result (heuristic)
void sub_140919e80(struct s_140919e80_0 *a1, uint32_t a2)
{
    struct s_140919e80_32 *v1, *v3, *v4;
    uint32_t v2;

    v1 = (struct s_140919e80_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = a1->f0x38_32;
    a1->f0x30_64 = 0;
    if (a1->f0x50_32 != 0) {
        if (v2 == 1) {
            v3 = (struct s_140919e80_32 *)sub_14038f5c0(40) /* likely */;
            if (v3 != NULL) {
                v3->f0x10_64 = 0;
                v3->f0x18_64 = 0;
                v3->f0x20_32 = a2;
                v3->f0x0_64 = (uint64_t)&g_141ce85a0;
                v3->f0x8_64 = (uint64_t)&g_141ce8330;
            }
        } else if (v2 == 2) {
            v3 = (struct s_140919e80_32 *)sub_14038f5c0(40) /* likely */;
            if (v3 != NULL) {
                v3->f0x10_64 = 0;
                v3->f0x18_64 = 0;
                v3->f0x20_32 = a2;
                v3->f0x0_64 = (uint64_t)&g_141ce85d0;
                v3->f0x8_64 = (uint64_t)&g_141ce3a40;
            }
        } else if (v2 == 3) {
            v3 = (struct s_140919e80_32 *)sub_14038f5c0(40) /* likely */;
            if (v3 != NULL) {
                v3->f0x10_64 = 0;
                v3->f0x18_64 = 0;
                v3->f0x20_32 = a2;
                v3->f0x0_64 = (uint64_t)&g_141ce8600;
                v3->f0x8_64 = (uint64_t)&g_141ce3b10;
            }
        } else {
            if (v2 != 4) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Invalid number of texture coordinates") /* likely */;
                goto L_b31;
            }
            v3 = (struct s_140919e80_32 *)sub_14038f5c0(40) /* likely */;
            if (v3 != NULL) {
                v3->f0x10_64 = 0;
                v3->f0x18_64 = 0;
                v3->f0x20_32 = a2;
                v3->f0x0_64 = (uint64_t)&g_141ce8630;
                v3->f0x8_64 = (uint64_t)&g_141ce3c20;
            }
        }
    } else if (v2 == 1) {
        v3 = (struct s_140919e80_32 *)sub_14038f5c0(40) /* likely */;
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v3->f0x20_32 = a2;
            v3->f0x0_64 = (uint64_t)&g_141ce84e0;
            v3->f0x8_64 = (uint64_t)&g_141ce82a0;
        }
    } else if (v2 == 2) {
        v3 = (struct s_140919e80_32 *)sub_14038f5c0(40) /* likely */;
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v3->f0x20_32 = a2;
            v3->f0x0_64 = (uint64_t)&g_141ce8510;
            v3->f0x8_64 = (uint64_t)&g_141ce8330;
        }
    } else if (v2 == 3) {
        v3 = (struct s_140919e80_32 *)sub_14038f5c0(40) /* likely */;
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v3->f0x20_32 = a2;
            v3->f0x0_64 = (uint64_t)&g_141ce8540;
            v3->f0x8_64 = (uint64_t)&g_141ce8390;
        }
    } else {
        if (v2 != 4) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Invalid number of texture coordinates") /* likely */;
            goto L_b31;
        }
        v3 = (struct s_140919e80_32 *)sub_14038f5c0(40) /* likely */;
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v3->f0x20_32 = a2;
            v3->f0x0_64 = (uint64_t)&g_141ce8570;
            v3->f0x8_64 = (uint64_t)&g_141ce3a40;
        }
    }
    a1->f0x30_64 = (uint64_t)v3;
L_b31:
    v4 = (struct s_140919e80_32 *)a1->f0x30_64;
    a1->f0x48_32 = (uint32_t)VCALL(v4, 2)(v4) /* likely */;
    return;
}
