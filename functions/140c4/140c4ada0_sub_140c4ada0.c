/* sub_140c4ada0 @ 0x140c4ada0
 * 196 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4adea sub_140324c10
 *   0x140c4ae17 memcpy (import)
 *   0x140c4ae38 (indirect)
 *   0x140c4ae4e sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250afa0 g_14250afa0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d89a80 slot 2, class_141e2b528 slot 2
 * vtable slots:
 *   slot 2 of 0x141d89cf0 vtable_141d89cf0 [code]
 *   slot 2 of 0x141e2b7f0 vtable_141e2b7f0 [code]
 * interface:
 *   signature: void sub_140c4ada0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c4ada0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4ada0_2) == 12, "");

struct class_141a608a0; /* likely: a class, its layout is in types.h */

// 0x140c4ada0 sub_140c4ada0 (196 bytes)
// likely: that there is no result (heuristic)
void sub_140c4ada0(struct class_141a608a0 *this, uint8_t a2, struct s_140c4ada0_2 *a3)
{
    int32_t v1, v3;
    bool v2;
    uint64_t v4, v6, v8;
    uint32_t v5;
    void *v7;
    uint8_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];

    local_20 = 0;
    *(uint64_u *)local_18 = 0;
    local_28 = a2;
    if ((void *)&local_20 != a3) {
        v1 = a3->f0x8_32;
        *(uint32_u *)&local_18[4] = v1;
        *(uint32_u *)local_18 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_20 = v4;
            v5 = *(uint32_u *)local_18;
            v2 = v5 == 0;
            v3 = v5;
        }
        if (!v2) {
            if (a3->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a3->f0x0_64;
            }
            memcpy(v4, v6, (int64_t)v3 << 1) /* likely */;
        }
    }
    v7 = (void *)this - 96;
    VCALL(v7, 69)(v7, *(uint64_u *)&g_14250afa0, (void *)this + 72, &local_28, 0) /* likely */;
    *(uint64_u *)local_18 = 0;
    v8 = local_20;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
