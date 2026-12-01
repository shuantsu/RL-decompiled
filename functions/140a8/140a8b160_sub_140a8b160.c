/* sub_140a8b160 @ 0x140a8b160
 * 378 bytes, 19 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8b1e4 sub_1402d86e0
 *   0x140a8b26f sub_140a69120
 *   0x140a8b281 sub_140a8c140
 *   0x140a8b293 sub_140a54760
 *   0x140a8b2ab sub_1402d86e0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140a8b160(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a8b160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a8b160_32 * */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b160_0) == 44, "");

struct s_140a8b160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24032];
    uint32_t f0x5de0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b160_32) == 24036, "");

struct s_140a8b160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b160_33) == 28, "");

struct s_140a8b160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
    uint8_t f0x151_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b160_34) == 338, "");

// 0x140a8b160 sub_140a8b160 (378 bytes)
// likely: the result (heuristic)
int32_t sub_140a8b160(struct s_140a8b160_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    uint128_t v2;
    struct s_140a8b160_32 *v3;
    int32_t v4;
    struct s_140a8b160_34 *v6;
    uint8_t v7;
    float v8, v9, v10;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint8_t local_30[16];

    v1 = a1->f0x28_32 & 4;
    *(uint64_u *)&local_30[8] = 0;
    *(uint64_u *)local_30 = v1;
    v2 = *(uint128_u *)local_30;
    if (((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return 0;
    }
    v3 = (struct s_140a8b160_32 *)a1->f0x0_64;
    local_50 = 0;
    local_58 = (uint64_t)v3 + 0x5db8;
    local_4c = 1;
    local_48 = (uint64_t)v3 + 0x5dc8;
    local_40 = 0xffffffff;
    *(uint64_u *)local_3c = 0;
    if (v3->f0x5de0_32 == 0) {
        v4 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v4 = *(uint32_u *)local_3c;
    }
    for (;;) {
        if (v4 < 0 || v4 >= *(int32_u *)(local_48 + 24)) {
            return 0;
        }
        v5 = *(uint64_u *)local_58 + (int64_t)v4 * 80;
        v6 = *(ptr_u *)v5;
        v7 = v6->f0x150_8;
        if ((v7 != 3 && ((v7 - 5) & 0xfd) != 0) || v6->f0x151_8 != 0) goto continue_b15;
        v8 = *(float_u *)(v5 + 48);
        if (1e-5f > v8 * v8 && (v9 = *(float_u *)(v5 + 52), 1e-5f > v9 * v9)) {
            v10 = *(float_u *)(v5 + 56);
            if (1e-5f > v10 * v10) goto continue_b15;
        }
        if ((uint32_t)sub_140a69120((void *)a1 + 8) == 0) goto continue_b15;
        if ((uint32_t)sub_140a8c140(a1, v6, a2) != 0) break;
        if ((uint32_t)sub_140a54760(a1, v6, a2) != 0) break;
    continue_b15:
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v4 = *(uint32_u *)local_3c;
    }
    return 1;
}
