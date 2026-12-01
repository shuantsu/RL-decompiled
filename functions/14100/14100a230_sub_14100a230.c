/* sub_14100a230 @ 0x14100a230
 * 258 bytes, 20 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100a2fa sub_141009e30
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100a230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141009de0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14100a230_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a230_0) == 16, "");

struct s_14100a230_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a230_3) == 32, "");

struct s_14100a230_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[607];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a230_2) == 620, "");

struct s_14100a230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a230_1) == 12, "");

// 0x14100a230 sub_14100a230 (258 bytes)
// likely: that there is no result (heuristic)
void sub_14100a230(struct s_14100a230_0 *a1, struct s_14100a230_1 *a2, struct s_14100a230_2 *a3, struct s_14100a230_3 *a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL || (a3->f0x8_8 & 4) == 0) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = a5;
    v4 = a6;
    v5 = v1 + 4;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(uint32_u *)v5;
        if (v9 < v3) goto continue_b7;
        if (v9 < v3 + v4) {
            v8 = v6 != 0 ? v8 : v7;
            v6 = v6 + 1;
        }
    continue_b7:
        v10 = v7 + 1;
        v5 = v5 + 24;
        v7 = v10;
    } while (v7 < v2);
    if (v6 == 0) {
        return;
    }
    local_20 = a4->f0x12_16;
    local_28 = v3;
    v11 = a2->f0x8_32;
    local_24 = v4;
    if ((uint32_t)sub_141009e30(a2, v1 + (uint64_t)v8 * 24, v6, &local_28, a3->f0x268_32) == 1) {
        v12 = a4->f0x1c_32;
        if (v12 == 0) {
            a4->f0x18_32 = v11;
        }
        a4->f0x1c_32 = v12 + v6;
    }
    return;
}
