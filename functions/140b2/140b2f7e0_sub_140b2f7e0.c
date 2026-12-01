/* sub_140b2f7e0 @ 0x140b2f7e0
 * 192 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2f80b (indirect)
 *   0x140b2f832 sub_14071ad10
 *   0x140b2f863 sub_140324820
 *   0x140b2f885 sub_140324820
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b2f7e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14071ad10_0; /* likely: accessed elsewhere (types.h) */

struct class_141be1bf8; /* likely: a class, its layout is in types.h */

// 0x140b2f7e0 sub_140b2f7e0 (192 bytes)
// likely: that there is no result (heuristic)
void sub_140b2f7e0(struct class_141be1bf8 *a1, struct s_14071ad10_0 *a2)
{
    int32_t v1, v2, v4, v6;
    uint64_t v3, v5, v7, v8, v9, v10, v11;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    a1->vt->vf85(a1, &local_18) /* likely */;
    v1 = *(uint32_u *)local_10;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        v2 = v1;
        do {
            v5 = *(uint64_u *)(v3 + local_18 + 16);
            if (v5 != 0) {
                sub_14071ad10(a2, v5);
                v2 = *(uint32_u *)local_10;
            }
            v6 = v4 + 1;
            v3 = v3 + 24;
            v4 = v6;
        } while (v4 < v2);
    }
    if (v2 >= 1) {
        v7 = 0;
        v8 = v2;
        do {
            v9 = local_18 + v7;
            *(uint64_u *)(v9 + 8) = 0;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            v7 = v7 + 24;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    *(uint64_u *)local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
