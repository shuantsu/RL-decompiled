/* class_141e15aa0::vf103 @ 0x140d51930
 * name: class_141e15aa0::vf103 (vtable); C name class_141e15aa0__vf103
 * 154 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d51952 (indirect)
 *   0x140d51968 sub_140d3c860
 *   0x140d51982 sub_140396550
 *   0x140d519a0 sub_140467610
 *   0x140d519b0 sub_140c46840
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e124a0 u"Can't update game settings with a NULL object"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141e15aa0 (slot 103, introduced)
 * vtable slots:
 *   slot 103 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i32@rax class_141e15aa0__vf103(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d51930 class_141e15aa0__vf103 (154 bytes)
// likely: the result (heuristic)
int32_t class_141e15aa0__vf103(struct class_141e15aa0 *this, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_18[16];

    v1 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v1, 16)(v1) /* likely */ != 0) {
        if (a3 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't update game settings with a NULL object") /* likely */;
        } else {
            this->f0x68_64 = a3;
            sub_140d3c860(this);
        }
    }
    local_28 = a2;
    local_20 = 1;
    sub_140c46840(this, sub_140467610(local_18, (void *)this + 136), &local_28) /* likely */;
    return 1;
}
