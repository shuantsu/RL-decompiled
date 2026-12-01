/* class_141d8ac00::vf81 @ 0x140c21180
 * name: class_141d8ac00::vf81 (vtable); C name class_141d8ac00__vf81
 * 368 bytes, 16 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c211ba (indirect)
 *   0x140c211d9 (indirect)
 *   0x140c211f5 sub_140c32a60
 *   0x140c21211 sub_140c12120
 *   0x140c21234 (indirect)
 *   0x140c2124d sub_140c2f7b0
 *   0x140c21276 sub_140c3a490
 *   0x140c21297 sub_1403c4d50
 *   0x140c212c6 sub_140396550
 *   0x140c212dd sub_140324820
 * structure: 4 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d77c70 u"Beacon (%s) unknown packet type received from host (%d)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250b2f0 g_14250b2f0 read 8
 * class: class_141d8ac00 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141d8ac00 vtable_141d8ac00 [code]
 * interface:
 *   signature: i32@rax class_141d8ac00__vf81(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8ac00; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x80_32 */

struct s_140c32a60_1; /* likely: accessed elsewhere (types.h) */

struct s_140c21180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c21180_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c21180 class_141d8ac00__vf81 (368 bytes)
// likely: the result (heuristic)
int32_t class_141d8ac00__vf81(struct class_141d8ac00 *this, uint8_t a2, struct s_140c32a60_1 *a3)
{
    uint32_t v1;
    struct s_140c21180_32 *v2;
    uint64_t v3, v4;
    void *v5;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (uint64_t)a2 - 4;
    if (v1 > 5) {
        v2 = (struct s_140c21180_32 *)sub_1403c4d50((void *)this + 132, &local_18);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) unknown packet type received from host (%d)", v3, a2) /* likely */;
        local_10 = 0;
        v4 = local_18;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        this->vt->vf82(this, a3) /* likely */;
        return 1;
    case 1:
        this->vt->vf83(this, a3) /* likely */;
        return 1;
    case 2:
        sub_140c32a60(this, a3);
        return 1;
    case 3:
        this->f0x78_32 = this->f0x78_32 & 0xfffffffb;
        sub_140c12120(this);
        this->vt->vf69(this, *(uint64_u *)&g_14250b2f0, (void *)this + 432, 0, 0) /* likely */;
        return 1;
    case 4:
        sub_140c2f7b0(this);
        return 1;
    case 5:
        this->f0x80_32 = 0;
        v5 = (void *)this->f0x70_64;
        if (v5 != NULL) {
            sub_140c3a490(this, v5);
        }
        return 1;
    default:
        __unreachable();
    }
}
