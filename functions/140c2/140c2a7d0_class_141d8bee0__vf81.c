/* class_141d8bee0::vf81 @ 0x140c2a7d0
 * name: class_141d8bee0::vf81 (vtable); C name class_141d8bee0__vf81
 * 211 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2a7fa (indirect)
 *   0x140c2a80b (indirect)
 *   0x140c2a827 sub_140396550
 *   0x140c2a83d (indirect)
 *   0x140c2a853 sub_14094ba80
 *   0x140c2a87e sub_140396550
 *   0x140c2a897 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7dcf0 u"closesocket error (%i)"
 *   0x141d7dd20 u"%s shut down"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d8bee0 (slot 81, overrides class_141b915d0::vf81; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 81 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 81 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: void class_141d8bee0__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b915d0::vf12 at 0x140ba4b23, through class_141b915d0::vf81
 */
struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x310_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c2a7d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2a7d0_32) == 12, "");

// 0x140c2a7d0 class_141d8bee0__vf81 (211 bytes)
// likely: that there is no result (heuristic)
void class_141d8bee0__vf81(struct class_141d8bee0 *this)
{
    void *v1, *v2, *v4;
    uint64_t v3, v6, v7;
    struct s_140c2a7d0_32 *v5;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)this->f0x310_64;
    if (v1 == NULL) {
        return;
    }
    if ((this->f0x10_32 >> 9) & 1) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 0) {
        v2 = *(ptr_u *)&g_14250ade0;
        v3 = VCALL(v2, 19)(v2) /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 763, u"closesocket error (%i)", (uint32_t)v3) /* likely */;
    }
    v4 = *(ptr_u *)&g_14250ade0;
    VCALL(v4, 9)(v4, this->f0x310_64) /* likely */;
    this->f0x310_64 = 0;
    v5 = (struct s_140c2a7d0_32 *)sub_14094ba80(this, &local_18);
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 763, u"%s shut down", v6) /* likely */;
    local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
