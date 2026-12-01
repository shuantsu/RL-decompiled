/* class_141d8aed0::vf80 @ 0x140c210a0
 * name: class_141d8aed0::vf80 (vtable); C name class_141d8aed0__vf80
 * 220 bytes, 14 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c210da sub_1403c4d50
 *   0x140c21109 sub_140396550
 *   0x140c21120 sub_140324820
 *   0x140c21137 (indirect)
 *   0x140c21151 (indirect)
 *   0x140c2116b (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d75180 u"Beacon (%s) unknown packet type received from client (%d)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d8aed0 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141d8aed0 vtable_141d8aed0 [code]
 * interface:
 *   signature: i32@rax class_141d8aed0__vf80(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8aed0; /* likely: a class, its layout is in types.h */

struct s_140c210a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c210a0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c210a0 class_141d8aed0__vf80 (220 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t class_141d8aed0__vf80(struct class_141d8aed0 *this, uint8_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140c210a0_32 *v1;
    uint64_t v2, v3;
    uint64_t local_18;
    uint64_t local_10;

    if (a2 != 1) {
        if (a2 == 2) {
            this->vt->vf82(this, a3, a4) /* likely */;
            return 1;
        }
        if (a2 == 3) {
            this->vt->vf83(this, a3, a4) /* likely */;
            return 1;
        }
        if (a2 == 9) {
            return 1;
        }
        v1 = (struct s_140c210a0_32 *)sub_1403c4d50((void *)this + 132, &local_18);
        if (v1->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) unknown packet type received from client (%d)", v2, a2) /* likely */;
        local_10 = 0;
        v3 = local_18;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        return 0;
    }
    this->vt->vf81(this, a3, a4) /* likely */;
    return 1;
}
