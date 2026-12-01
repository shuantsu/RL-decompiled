/* sub_140882080 @ 0x140882080
 * 234 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408820aa sub_1408534e0
 *   0x1408820db sub_1409d6050
 *   0x140882106 sub_140324c10
 *   0x14088211f sub_1408534e0
 *   0x140882154 sub_140324820
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb40d8 u"Player Index"
 *   0x141cb40f8 u"Gamepad Id"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80d60 slot 103, class_141c810a8 slot 103, class_141c813f8 slot 103, class_141c81748 slot 103, class_141caac48 slot 103, class_141caafe8 slot 103, class_141cab388 slot 103, class_141cb88a0 slot 103, … (135 in all)
 * vtable slots:
 *   slot 103 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 103 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 103 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 103 of 0x141c81748 vtable_141c81748 [code]
 *   slot 103 of 0x141caac48 vtable_141caac48 [code]
 *   slot 103 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 103 of 0x141cab388 vtable_141cab388 [code]
 *   slot 103 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 103 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 103 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 103 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 103 of 0x141cb95e0 vtable_141cb95e0 [code]
 *   slot 103 of 0x141cb9930 vtable_141cb9930 [code]
 *   slot 103 of 0x141cb9c80 vtable_141cb9c80 [code]
 *   slot 103 of 0x141cb9fd0 vtable_141cb9fd0 [code]
 *   slot 103 of 0x141cba320 vtable_141cba320 [code]
 * interface:
 *   signature: void sub_140882080(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141caac48::vf99 at 0x14086483a, through class_141caac48::vf103
 */
struct s_140882080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140882080_0) == 308, "");

// 0x140882080 sub_140882080 (234 bytes)
// likely: that there is no result (heuristic)
void sub_140882080(struct s_140882080_0 *a1)
{
    int32_t v1, v6;
    void *v2, *v5, *v7;
    uint64_t v3, v4, v8;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1408534e0(a1, &local_18, u"Player Index");
    v1 = *(uint32_u *)local_10;
    if (v1 >= 1) {
        v2 = (void *)local_18;
        v3 = (uint32_t)v1;
        do {
            *(uint32_u *)*(uint64_u *)v2 = a1->f0x130_32;
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = sub_1409d6050(a1->f0x130_32);
    *(uint32_u *)local_10 = 0;
    if (*(uint32_u *)&local_10[4] != 0) {
        *(uint32_u *)&local_10[4] = 0;
        if (local_18 != 0) {
            local_18 = sub_140324c10(local_18, 0, 8) /* likely */;
        }
    }
    sub_1408534e0(a1, &local_18, u"Gamepad Id");
    v5 = (void *)local_18;
    v6 = *(uint32_u *)local_10;
    if (v6 >= 1) {
        v7 = v5;
        v8 = (uint32_t)v6;
        do {
            *(uint32_u *)*(uint64_u *)v7 = v4;
            v7 = v7 + 8;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
