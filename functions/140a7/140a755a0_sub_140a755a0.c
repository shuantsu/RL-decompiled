/* sub_140a755a0 @ 0x140a755a0
 * 464 bytes, 22 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a755ec (indirect)
 *   0x140a755fa sub_140498ec0
 *   0x140a75612 (indirect)
 *   0x140a7561a sub_140506bf0
 *   0x140a7562e (indirect)
 *   0x140a75642 (indirect)
 *   0x140a75652 (indirect)
 *   0x140a7565c sub_140506fb0
 *   0x140a7567b (indirect)
 *   0x140a75693 class_141b90da8::class_141b90da8 (81)
 *   0x140a756c6 sub_140a73ec0
 *   0x140a756d7 sub_140a75f10
 *   0x140a756f4 (indirect)
 *   0x140a7572b sub_140a83ec0
 *   0x140a7573b class_141b90da8::vf0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_140a755a0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a755a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[23];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[14];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a755a0_2) == 296, "");

struct s_140a755a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1456];
    uint32_t f0x5b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a755a0_0) == 1460, "");

struct s_140a755a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a755a0_32) == 88, "");

struct s_140a755a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a755a0_33) == 8, "");

struct s_140a755a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a755a0_34) == 448, "");

// 0x140a755a0 sub_140a755a0 (464 bytes)
// likely: the result (heuristic)
int32_t sub_140a755a0(struct s_140a755a0_0 *a1, uint64_t a2, struct s_140a755a0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140a755a0_32 *v1;
    void *v2, *v5, *v7, *v10;
    struct s_140a755a0_33 *v3;
    uint32_t v4, v11;
    uint64_t v6, v8, v9;
    int32_t v12;
    uint8_t local_78[80];

    v1 = (struct s_140a755a0_32 *)a6;
    if (v1 != NULL && (v1->f0x54_32 & 0x10000) == 0) {
        return 0;
    }
    v2 = (void *)a3->f0x120_64;
    v3 = (struct s_140a755a0_33 *)VCALL(v2, 0)(v2) /* likely */;
    v4 = a7;
    v5 = (void *)sub_140498ec0(v4);
    if (a1->f0x5b0_32 == 0) {
        v6 = VCALL(v3, 60)(v3) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v6) != 0) {
            if (v5 == NULL) {
                return 0;
            }
            if ((uint32_t)VCALL(v5, 4)(v5) /* likely */ == 0) {
                return 0;
            }
        }
    }
    if ((uint32_t)VCALL(v3, 52)(v3) /* likely */ == 0) {
        if ((uint32_t)VCALL(v3, 7)(v3) /* likely */ == 0) {
            if ((uint32_t)sub_140506fb0(v3) == 0) {
                v7 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                v2 = (void *)VCALL(v7, 97)(v7, 0, 0) /* likely */;
            }
        }
    }
    class_141b90da8__ctor_81((struct class_141b90da8 *)local_78, a3->f0x118_64, v2);
    if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
        v8 = 0;
    } else {
        v8 = a3->f0x108_16;
    }
    sub_140a75f10(local_78, a1, *(uint64_u *)sub_140a73ec0(local_78, &a6, v8)) /* likely */;
    v9 = a6;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 230)(v10, v9) /* likely */;
    }
    if ((int32_t)a3->f0xd0_32 >= 1) {
        v11 = 0;
        do {
            sub_140a83ec0(local_78, a1, v1, a3, v11, a4, v4);
            class_141b90da8__vf0((struct class_141b90da8 *)local_78, a3, v11);
            v12 = v11 + 1;
            v11 = v12;
        } while ((int32_t)v11 < (int32_t)a3->f0xd0_32);
    }
    return 1;
}
