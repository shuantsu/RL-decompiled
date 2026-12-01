/* class_141be1030::vf87 @ 0x14051a510
 * name: class_141be1030::vf87 (vtable); C name class_141be1030__vf87
 * 215 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4620
 * calls:
 *   0x14051a52e sub_14038f5c0
 *   0x14051a576 sub_14054f0e0
 *   0x14051a589 (indirect)
 *   0x14051a595 sub_14054f0e0
 *   0x14051a5a8 (indirect)
 *   0x14051a5ce (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141be1028 g_141be1028 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f5f10 g_1424f5f10 read|write 4
 *   0x1424f69b0 g_1424f69b0 write 4
 * class: class_141be1030 (slot 87, overrides _purecall) [likely]
 * vtable slots:
 *   slot 87 of 0x141be1030 vtable_141be1030 [code]
 * interface:
 *   signature: i64@rax class_141be1030__vf87(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d378; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_14051a510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14051a510_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051a510_32) == 16, "");

struct s_14051a510_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14051a510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051a510_33) == 16, "");

// 0x14051a510 class_141be1030__vf87 (215 bytes)
// likely: the result (heuristic)
void *class_141be1030__vf87(uint64_t a1, void *a2)
{
    struct class_141b5d378 *v1;
    uint32_t v2;
    struct s_14051a510_32 *v3;
    void *v4, *v6, *v7;
    struct s_14051a510_33 *v5;

    v1 = (struct class_141b5d378 *)sub_14038f5c0(24) /* likely */;
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        v1->vt = (void *)&g_141b5d378;
        v1->class_141ba3a68_base.vt = (void *)&g_141be1028;
        v2 = *(uint32_u *)&g_1424f5f10;
        *(uint32_u *)&g_1424f5f10 = v2 + 1;
        if (v2 == 0) {
            *(uint32_u *)&g_1424f69b0 = 1;
            v3 = *(ptr_u *)sub_14054f0e0();
            while (v3 != NULL) {
                v4 = (void *)v3->f0x0_64;
                VCALL(v4, 1)(v4) /* likely */;
                v3 = (struct s_14051a510_32 *)v3->f0x8_64;
            }
            v5 = *(ptr_u *)sub_14054f0e0();
            while (v5 != NULL) {
                v6 = (void *)v5->f0x0_64;
                VCALL(v6, 4)(v6) /* likely */;
                v5 = (struct s_14051a510_33 *)v5->f0x8_64;
            }
        }
    }
    *(ptr_u *)a2 = v1;
    if (v1 != NULL) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 191)(v7, v1) /* likely */;
    }
    return a2;
}
