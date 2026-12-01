/* sub_1417ace10 @ 0x1417ace10
 * 331 bytes, 6 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ace35 sub_1417bd9d0
 *   0x1417acee3 sub_1417bf3c0
 *   0x1417acf3e sub_1417be8b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417ace10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ace10_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ace10_2) == 12, "");

struct s_1417ace10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ace10_0) == 476, "");

// 0x1417ace10 sub_1417ace10 (331 bytes)
// likely: that there is no result (heuristic)
void sub_1417ace10(struct s_1417ace10_0 *a1, void *a2, struct s_1417ace10_2 *a3, void *a4)
{
    float v1, v2, v4, v5;
    uint32_t v3, v6, v7, v8;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    sub_1417bd9d0(a1, &local_28);
    v1 = as_f32(local_28);
    v2 = as_f32(local_1c);
    v3 = a1->f0x1d8_32;
    local_10 = v3;
    if (!f32_lessgreater(v1, v2)) {
        v4 = as_f32(local_24);
        if (!f32_lessgreater(v4, as_f32(local_18))) {
            v5 = as_f32(local_20);
            if (!f32_lessgreater(v5, as_f32(local_14))) {
                local_24 = as_u32(v4);
                v6 = a3->f0x0_32;
                local_20 = as_u32(v5);
                v7 = a3->f0x8_32;
                local_1c = v3;
                local_38 = v6 ^ 0x80000000;
                local_34 = a3->f0x4_32 ^ 0x80000000;
                local_28 = as_u32(v1);
                local_30 = v7 ^ 0x80000000;
                sub_1417bf3c0(&local_28, a2 + 4, &local_38, a4, a4 + 52, a4 + 40);
                return;
            }
        }
    }
    v8 = a3->f0x8_32;
    local_38 = a3->f0x0_32 ^ 0x80000000;
    local_34 = a3->f0x4_32 ^ 0x80000000;
    local_30 = v8 ^ 0x80000000;
    sub_1417be8b0(a2 + 4, &local_28, &local_38, a4, a4 + 52, a4 + 40);
    return;
}
