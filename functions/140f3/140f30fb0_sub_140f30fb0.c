/* sub_140f30fb0 @ 0x140f30fb0
 * 141 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f30fc0 sub_140f439e0
 *   0x140f30fd7 sub_140f07330
 *   0x140f30ff2 sub_140f07330
 *   0x140f3101c (indirect)
 *   0x140f3102a (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f30fb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f307c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f30fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140f30fb0_33 * */
    uint64_t f0x20_64; /* struct s_140f07330_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30fb0_1) == 40, "");

struct s_140f30fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140f30fb0_32 * */
    uint64_t f0x20_64; /* struct s_140f07330_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30fb0_0) == 40, "");

struct s_140f07330_0; /* likely: accessed elsewhere (types.h) */

struct s_140f30fb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[97];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30fb0_32) == 106, "");

struct s_140f30fb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[97];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30fb0_33) == 106, "");

// 0x140f30fb0 sub_140f30fb0 (141 bytes)
// likely: the result (heuristic)
int32_t sub_140f30fb0(struct s_140f30fb0_0 *a1, struct s_140f30fb0_1 *a2)
{
    uint64_t v1, v5, v8;
    struct s_140f07330_0 *v2;
    uint8_t v3;
    struct s_140f07330_0 *v4;
    struct s_140f30fb0_32 *v6;
    struct s_140f30fb0_33 *v7;

    v1 = sub_140f439e0(a1, a2);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_140f07330_0 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = *(uint8_t *)(a1->f0x18_64 + 105);
    } else {
        v3 = (uint8_t)sub_140f07330(v2);
    }
    v4 = (struct s_140f07330_0 *)a2->f0x20_64;
    if (v4 == NULL) {
        v5 = *(uint8_t *)(a2->f0x18_64 + 105);
    } else {
        v5 = sub_140f07330(v4);
    }
    if ((uint8_t)v5 != v3) {
        v1 = (uint8_t)v5 - (uint32_t)v3;
    } else {
        v6 = (struct s_140f30fb0_32 *)a1->f0x18_64;
        v7 = (struct s_140f30fb0_33 *)a2->f0x18_64;
        v8 = VCALL(v6, 78)(v6) /* likely */;
        v1 = (uint32_t)VCALL(v7, 78)(v7) /* likely */ - (uint32_t)v8;
    }
    return v1;
}
