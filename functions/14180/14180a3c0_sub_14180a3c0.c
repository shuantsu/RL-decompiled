/* sub_14180a3c0 @ 0x14180a3c0
 * 166 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180a449 sub_14180b800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14180a3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180a3c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a3c0_1) == 12, "");

struct s_14180a3c0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a3c0_2) == 12, "");

struct s_14180a3c0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a3c0_3) == 12, "");

// 0x14180a3c0 sub_14180a3c0 (166 bytes)
// likely: that there is no result (heuristic)
void sub_14180a3c0(void *a1, struct s_14180a3c0_1 *a2, struct s_14180a3c0_2 *a3, struct s_14180a3c0_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = a3->f0x0_32;
    v5 = a3->f0x4_32;
    v6 = a3->f0x8_32;
    v7 = a4->f0x0_32;
    v8 = a4->f0x4_32;
    local_48 = a4->f0x8_32;
    local_68 = v1;
    local_64 = v2;
    local_60 = v3;
    local_5c = v4;
    local_58 = v5;
    local_54 = v6;
    local_50 = v7;
    local_4c = v8;
    local_44 = a5;
    sub_14180b800(a1 + 48, &local_68);
    return;
}
