/* sub_1404e8770 @ 0x1404e8770
 * 189 bytes, 15 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e879c sub_1403c4d50
 *   0x1404e87c1 sub_1403a4e40
 *   0x1404e87f5 sub_140324820
 *   0x1404e880d class_141bb8ae0::vf97
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bcc6d0 slot 97, class_141bcc9f0 slot 97
 * vtable slots:
 *   slot 97 of 0x141bcc6d0 vtable_141bcc6d0 [code]
 *   slot 97 of 0x141bcc9f0 vtable_141bcc9f0 [code]
 * interface:
 *   signature: i32@rax sub_1404e8770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb8ae0; /* likely: a class, its layout is in types.h */

struct s_1404e8770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e8770_32) == 12, "");

// 0x1404e8770 sub_1404e8770 (189 bytes)
// likely: the result (heuristic)
int32_t sub_1404e8770(struct class_141bb8ae0 *a1, void *a2)
{
    struct s_1404e8770_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1404e8770_32 *)sub_1403c4d50((void *)a1 + 312, &local_18);
    if (a2 == NULL) {
        v2 = 0xffffffff;
    } else {
        if (v1->f0x8_32 == 0) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)v1->f0x0_64;
        }
        v4 = sub_1403a4e40(v3, a2);
        if (v4 == 0) {
            v2 = 0xffffffff;
        } else {
            if (v1->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = v1->f0x0_64;
            }
            v2 = (int64_t)(v4 - v5) >> 1;
        }
    }
    local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (v2 == -1) {
        v7 = class_141bb8ae0__vf97(a1, a2);
    } else {
        v7 = 1;
    }
    return v7;
}
