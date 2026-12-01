/* sub_141263df0 @ 0x141263df0
 * source (likely, from 3 reporter calls): crypto\property\property_parse.c:291-303
 * contains code of (likely; no name: none is this function's alone): stack_to_property_list (crypto\property\property_parse.c:303)
 * 341 bytes, 12 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141263e01 __chkstk
 *   0x141263e0f sub_1411ec540
 *   0x141263e52 sub_1411e16d0
 *   0x141263e62 sub_1411ec720
 *   0x141263e85 sub_1411ec790
 *   0x141263efc sub_1411e1720
 *   0x141263f01 sub_1411f1920
 *   0x141263f19 sub_1411f1a40
 *   0x141263f25 sub_1412ba0f0
 *   0x141263f3c sub_1411f1b40
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90e00 "crypto\\property\\property_parse.c"
 *   0x141f90e98 "stack_to_property_list"
 *   0x141f90eb0 "Duplicated name `%s'"
 * interface:
 *   signature: i64@rax sub_141263df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec720_0; /* likely: accessed elsewhere (types.h) */

struct s_141263df0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141263df0_32) == 8, "");

struct s_141263df0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141263df0_33) == 24, "");

struct s_141263df0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141263df0_34) == 24, "");

// 0x141263df0 sub_141263df0 (341 bytes)
// likely: the result (heuristic)
uint64_t sub_141263df0(void *a1, struct s_1411ec720_0 *a2)
{
    int32_t v1, v3;
    bool v2;
    struct s_141263df0_32 *v4;
    uint32_t v5, v7, v10;
    struct s_141263df0_33 *v6;
    int64_t v8;
    struct s_141263df0_34 *v9;

    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a2);
    v2 = v1 < 1;
    if (v2) {
        v3 = 0;
    } else {
        v3 = v1 - 1;
    }
    v4 = (struct s_141263df0_32 *)sub_1411e16d0((int64_t)v3 * 24 + 32);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    sub_1411ec720(a2);
    v4->f0x4_32 = v4->f0x4_32 & 0xfffffffe;
    if (v2) {
        v4->f0x0_32 = v1;
        return (uint64_t)v4;
    }
    v5 = 0;
    v6 = (void *)v4 + 8;
    v7 = 0;
    v8 = 0;
    do {
        v9 = (struct s_141263df0_34 *)sub_1411ec790(a2, v5);
        *(uint128_u *)v6 = *(uint128_u *)v9;
        v6->f0x10_64 = v9->f0x10_64;
        v10 = v4->f0x4_32;
        v4->f0x4_32 = (((v6->f0xc_32 | v10) ^ v10) & 1) ^ v10;
        if ((int32_t)v5 < 1) goto continue_141263eb6;
        if (v6->f0x0_32 == v7) {
            sub_1411e1720();
            sub_1411f1920();
            sub_1411f1a40("crypto\\property\\property_parse.c", 303, "stack_to_property_list");
            sub_1411f1b40(55, 108, "Duplicated name `%s'", sub_1412ba0f0(a1, v7)) /* likely */;
            return 0;
        }
    continue_141263eb6:
        v8 = v8 + 1;
        v5 = v5 + 1;
        v7 = v6->f0x0_32;
        v6 = (void *)v6 + 24;
    } while (v8 < v1);
    v4->f0x0_32 = v1;
    return (uint64_t)v4;
}
