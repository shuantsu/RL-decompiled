/* sub_140c4a0d0 @ 0x140c4a0d0
 * 194 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4a115 sub_140324c10
 *   0x140c4a142 memcpy (import)
 *   0x140c4a166 (indirect)
 *   0x140c4a17c sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250b3a8 g_14250b3a8 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d88e48 slot 2, class_141e14e08 slot 2, class_141e2abc8 slot 2
 * vtable slots:
 *   slot 2 of 0x141d89140 vtable_141d89140 [code]
 *   slot 2 of 0x141e15148 vtable_141e15148 [code]
 *   slot 2 of 0x141e2aed0 vtable_141e2aed0 [code]
 * interface:
 *   signature: void sub_140c4a0d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c4a0d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4a0d0_1) == 12, "");

struct class_141a60ac0; /* likely: a class, its layout is in types.h */

// 0x140c4a0d0 sub_140c4a0d0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_140c4a0d0(struct class_141a60ac0 *this, struct s_140c4a0d0_1 *a2)
{
    int32_t v1, v3;
    bool v2;
    uint64_t v4, v6, v8;
    uint32_t v5;
    void *v7;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if ((void *)&local_18 != a2) {
        v1 = a2->f0x8_32;
        *(uint32_u *)&local_10[4] = v1;
        *(uint32_u *)local_10 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_18 = v4;
            v5 = *(uint32_u *)local_10;
            v2 = v5 == 0;
            v3 = v5;
        }
        if (!v2) {
            if (a2->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a2->f0x0_64;
            }
            memcpy(v4, v6, (int64_t)v3 << 1) /* likely */;
        }
    }
    v7 = (void *)this - 96;
    VCALL(v7, 69)(v7, *(uint64_u *)&g_14250b3a8, (void *)this + 944, &local_18, 0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v8 = local_18;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
