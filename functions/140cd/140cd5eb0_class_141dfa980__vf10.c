/* class_141dfa980::vf10 @ 0x140cd5eb0
 * name: class_141dfa980::vf10 (vtable); C name class_141dfa980__vf10
 * 196 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd5ece sub_14057c700
 *   0x140cd5ee8 sub_140560eb0
 *   0x140cd5f2f (indirect)
 *   0x140cd5f4b (indirect)
 * structure: 4 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfa980 (slot 10, overrides sub_14057c700) [likely]
 * vtable slots:
 *   slot 10 of 0x141dfa980 vtable_141dfa980 [code]
 * interface:
 *   signature: i32@rax class_141dfa980__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd5eb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5eb0_1) == 84, "");

struct class_141dfa980; /* likely: a class, its layout is in types.h */

// 0x140cd5eb0 class_141dfa980__vf10 (196 bytes)
// likely: the result (heuristic)
int32_t class_141dfa980__vf10(struct class_141dfa980 *this, struct s_140cd5eb0_1 *a2)
{
    uint64_t v1, v3, v5;
    void *v2, *v4, *v6;
    int32_t v7, v8;

    v1 = sub_14057c700(this, a2);
    v2 = (void *)this + 288;
    v3 = 14;
    do {
        sub_140560eb0(a2, v2) /* likely */;
        v2 = v2 + 6;
        v3 = v3 - 1;
    } while (v3 != 0);
    v4 = (void *)this + 372;
    v5 = 8;
    do {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, v4, 4) /* likely */;
        } else {
            v6 = v4 + 3;
            v7 = 3;
            do {
                VCALL(a2, 1)(a2, v6, 1) /* likely */;
                v8 = v7 - 1;
                v6 = v6 - 1;
                v7 = v8;
            } while (v7 > -1);
        }
        v4 = v4 + 4;
        v5 = v5 - 1;
    } while (v5 != 0);
    return v1;
}
