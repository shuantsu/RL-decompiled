/* sub_140824770 @ 0x140824770
 * 269 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082484a sub_1407746e0
 *   0x140824860 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140824770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140824770_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140824770_2) == 12, "");

struct s_140824770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* pointer */
    uint8_t _pad_0x210[104];
    uint64_t f0x278_64; /* struct s_1407746e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140824770_0) == 640, "");

struct s_140824770_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140824770_1) == 12, "");

struct s_1407746e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140824770 sub_140824770 (269 bytes)
// likely: the result (heuristic)
int32_t sub_140824770(struct s_140824770_0 *a1, struct s_140824770_1 *a2, struct s_140824770_2 *a3)
{
    void *v1;
    struct s_1407746e0_0 *v2;
    uint64_t v3, v4, v5;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (void *)a1->f0x208_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1407746e0_0 *)a1->f0x278_64;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0x3f800000;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0xffffffff;
    local_14 = 0;
    if (v2 == NULL) {
        v3 = VCALL(v1, 105)(v1, &local_78, a2, a3, 0) /* likely */;
    } else {
        v4 = a3->f0x0_64;
        local_90 = a3->f0x8_32;
        local_98 = v4;
        v5 = a2->f0x0_64;
        local_80 = a2->f0x8_32;
        local_88 = v5;
        v3 = sub_1407746e0(v2, &local_78, a1, 0, &local_88, &local_98);
    }
    return (uint32_t)v3 == 0;
}
