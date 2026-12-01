/* class_141bc7270::vf97 @ 0x1404e86b0
 * name: class_141bc7270::vf97 (vtable); C name class_141bc7270__vf97
 * 189 bytes, 15 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e86dc sub_1403c4d50
 *   0x1404e8701 sub_1403a4e40
 *   0x1404e8735 sub_140324820
 *   0x1404e874d class_141bb8ae0::vf97
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bc7270 (slot 97, overrides class_141bb8ae0::vf97; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 97 of 0x141bc7270 vtable_141bc7270 [code]
 *   slot 97 of 0x141bc7590 vtable_141bc7590 [code]
 *   slot 97 of 0x141bc78b0 vtable_141bc78b0 [code]
 *   slot 97 of 0x141bc7bd0 vtable_141bc7bd0 [code]
 *   slot 97 of 0x141bc7ef0 vtable_141bc7ef0 [code]
 *   slot 97 of 0x141bc8210 vtable_141bc8210 [code]
 *   slot 97 of 0x141bc8530 vtable_141bc8530 [code]
 * interface:
 *   signature: i32@rax class_141bc7270__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc7270; /* likely: a class, its layout is in types.h */

struct s_1404e86b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e86b0_32) == 12, "");

// 0x1404e86b0 class_141bc7270__vf97 (189 bytes)
// likely: the result (heuristic)
int32_t class_141bc7270__vf97(struct class_141bc7270 *this, void *a2)
{
    struct s_1404e86b0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1404e86b0_32 *)sub_1403c4d50((void *)this + 192, &local_18);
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
        v7 = class_141bb8ae0__vf97((struct class_141bb8ae0 *)this, a2);
    } else {
        v7 = 1;
    }
    return v7;
}
