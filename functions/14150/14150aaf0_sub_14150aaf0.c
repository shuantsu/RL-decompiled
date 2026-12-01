/* sub_14150aaf0 @ 0x14150aaf0
 * 315 bytes, 13 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150ab45 sub_1414cc1b0
 *   0x14150abde sub_1414f2130
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201abf8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14150aaf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_14150aaf0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150aaf0_2) == 20, "");

struct s_14150aaf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150aaf0_1) == 52, "");

// 0x14150aaf0 sub_14150aaf0 (315 bytes)
// likely: the result (heuristic)
int8_t sub_14150aaf0(struct class_14201abf8 *this, struct s_14150aaf0_1 *a2, struct s_14150aaf0_2 *a3)
{
    uint32_t v1;
    uint128_t v2;
    int64_t v3;
    uint64_t v4, v5, v6, v7;
    uint8_t local_38[16];
    uint32_t local_28;

    v1 = a3->f0x0_32;
    if (((v1 - 64) & 0xffffffbf) == 0) {
        *(uint32_u *)local_38 = v1;
        *(uint64_u *)&local_38[4] = 0;
        *(uint8_t *)&local_38[12] = 0;
        local_28 = 0xff00;
    } else {
        v2 = *(uint128_u *)a3;
        local_28 = a3->f0x10_32;
        *(uint128_u *)local_38 = v2;
    }
    v3 = sub_1414cc1b0((void *)this + 40, local_38);
    if (v3 < 0) {
        v4 = 0;
    } else {
        v4 = this->f0x28_64 + 32 + (v3 << 6);
    }
    v5 = v4 == 0 ? 0 : v4 + 24;
    if (v5 == 0) {
        return 0;
    }
    v6 = *(uint64_u *)(v5 + 8);
    v7 = 0;
    while (v6 != 0) {
        sub_1414f2130(*(uint64_u *)v5 + v7, 0, this == NULL ? 0 : (uint64_t)this + 8, a2, 0, (a2->f0x30_32 << 5) - 31 + (uint32_t)((a2->f0x8_64 - a2->f0x10_64) >> 5), 0);
        v7 = v7 + 32;
        v6 = v6 - 1;
    }
    return 1;
}
