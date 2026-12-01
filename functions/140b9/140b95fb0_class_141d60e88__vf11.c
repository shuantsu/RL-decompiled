/* class_141d60e88::vf11 @ 0x140b95fb0
 * name: class_141d60e88::vf11 (vtable); C name class_141d60e88__vf11
 * 314 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b96024 sub_14053f070
 *   0x140b96042 sub_140477ea0
 *   0x140b9607a sub_14053d490
 *   0x140b9608f sub_14053d430
 *   0x140b960a9 sub_14053ee90
 *   0x140b960bb sub_14053d490
 *   0x140b960d0 sub_14053d430
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d60e88 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141d60e88 vtable_141d60e88 [code]
 * interface:
 *   signature: i64@rax class_141d60e88__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d60e88::vf9 at 0x140b8e7ca, through class_141d60e88::vf11
 */
struct s_140b95fb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b95fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95fb0_2) == 24, "");

struct class_141d60e88; /* likely: a class, its layout is in types.h; fields used here: f0x110_64 */

struct s_140b95fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95fb0_32) == 40, "");

// 0x140b95fb0 class_141d60e88__vf11 (314 bytes)
// likely: the result (heuristic)
void *class_141d60e88__vf11(struct class_141d60e88 *this, void *a2, struct s_140b95fb0_2 *a3)
{
    struct s_140b95fb0_32 *v1;
    uint128_t v2;
    uint32_t v3, v5, v6, v7, v8;
    uint8_t v4;
    uint64_t v9, v10, v11, v12;
    uint8_t local_28[16];

    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    if (this->f0x110_64 == 0) {
        return a2;
    }
    v1 = (struct s_140b95fb0_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)local_28 = v1->f0x20_64 & 0x800000000;
    v2 = *(uint128_u *)local_28;
    if (((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return a2;
    }
    if ((uint32_t)sub_14053f070(this, a3) != 0) {
        v3 = *(uint32_u *)a2;
        *(uint32_u *)a2 = v3 | 0x400002;
        v4 = (uint8_t)sub_140477ea0(this, a3);
        if (v4 == 0) {
            v5 = v3 | 0x400042;
            *(uint32_u *)a2 = v5;
        } else if (v4 == 1) {
            v6 = v3 | 0x400082;
            *(uint32_u *)a2 = v6;
        } else if (v4 == 2) {
            v7 = v3 | 0x400102;
            *(uint32_u *)a2 = v7;
        } else if (v4 == 3) {
            v8 = v3 | 0x400202;
            *(uint32_u *)a2 = v8;
        }
        v9 = sub_14053d490(this, a3);
        *(uint32_u *)a2 = *(uint32_u *)a2 ^ ((((uint32_t)v9 << 4) ^ *(uint32_u *)a2) & 0x10);
        v10 = sub_14053d430(this, a3);
        *(uint32_u *)a2 = *(uint32_u *)a2 ^ ((((uint32_t)v10 << 5) ^ *(uint32_u *)a2) & 0x20);
    }
    if ((uint32_t)sub_14053ee90(this, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    v11 = sub_14053d490(this, a3);
    *(uint32_u *)a2 = *(uint32_u *)a2 ^ ((((uint32_t)v11 << 4) ^ *(uint32_u *)a2) & 0x10);
    v12 = sub_14053d430(this, a3);
    *(uint32_u *)a2 = *(uint32_u *)a2 ^ ((((uint32_t)v12 << 5) ^ *(uint32_u *)a2) & 0x20);
    return a2;
}
