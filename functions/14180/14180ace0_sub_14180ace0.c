/* sub_14180ace0 @ 0x14180ace0
 * 308 bytes, 9 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180ad5a sub_14180a950
 *   0x14180ada6 sub_14180a950
 *   0x14180adee sub_14180a950
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14180ace0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180a0c0_0 (likely: the first parameter of 16 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14180ace0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ace0_2) == 36, "");

struct s_14180ace0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ace0_3) == 12, "");

struct s_14180a950_1; /* likely: accessed elsewhere (types.h) */

struct s_14180ace0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ace0_32) == 12, "");

// 0x14180ace0 sub_14180ace0 (308 bytes)
// likely: that there is no result (heuristic)
void sub_14180ace0(void *a1, struct s_14180a950_1 *a2, struct s_14180ace0_2 *a3, struct s_14180ace0_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_14180ace0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9;
    bool v3;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = (struct s_14180ace0_32 *)a6;
    v2 = a3->f0xc_32;
    local_38 = a3->f0x0_32;
    local_30 = a3->f0x18_32;
    local_34 = v2;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = v1->f0x0_32;
    }
    v5 = a5;
    sub_14180a950(a1, a2, &local_38, a4->f0x0_32, v5, v4);
    v6 = a3->f0x10_32;
    local_38 = a3->f0x4_32;
    local_30 = a3->f0x1c_32;
    local_34 = v6;
    if (v3) {
        v7 = 0;
    } else {
        v7 = v1->f0x4_32;
    }
    sub_14180a950(a1, a2, &local_38, a4->f0x4_32, v5, v7);
    v8 = a3->f0x14_32;
    local_38 = a3->f0x8_32;
    local_30 = a3->f0x20_32;
    local_34 = v8;
    if (v3) {
        v9 = 0;
    } else {
        v9 = v1->f0x8_32;
    }
    sub_14180a950(a1, a2, &local_38, a4->f0x8_32, v5, v9);
    return;
}
