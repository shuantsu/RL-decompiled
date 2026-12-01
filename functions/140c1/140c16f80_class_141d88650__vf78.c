/* class_141d88650::vf78 @ 0x140c16f80
 * name: class_141d88650::vf78 (vtable); C name class_141d88650__vf78
 * 234 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c16fb0 (indirect)
 *   0x140c16fc9 sub_1403c4d50
 *   0x140c16ff3 sub_140396550
 *   0x140c17012 sub_1403c4d50
 *   0x140c1703d sub_140396550
 *   0x140c17054 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7e4f8 u"Beacon (%s) destroy complete."
 *   0x141d7e550 u"Beacon (%s) deferring destroy until end of tick."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d88650 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d88650 vtable_141d88650 [code]
 * interface:
 *   signature: void class_141d88650__vf78(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d88650; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_140c16f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c16f80_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c16f80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c16f80_33) == 12, "");

// 0x140c16f80 class_141d88650__vf78 (234 bytes)
// likely: that there is no result (heuristic)
void class_141d88650__vf78(struct class_141d88650 *this)
{
    uint64_t v1, v4, v7, v8;
    uint32_t v2;
    struct s_140c16f80_33 *v3;
    void *v5;
    struct s_140c16f80_32 *v6;
    uint64_t local_18;
    uint64_t local_10;

    v1 = this->f0x70_64;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x78_32;
    if (((uint8_t)v2 & 1) != 0) {
        this->f0x78_32 = v2 | 2;
        v3 = (struct s_140c16f80_33 *)sub_1403c4d50((void *)this + 132, &local_18);
        if (v3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) deferring destroy until end of tick.", v4) /* likely */;
        local_10 = 0;
    } else {
        v5 = *(ptr_u *)&g_14250ade0;
        VCALL(v5, 9)(v5, v1) /* likely */;
        this->f0x70_64 = 0;
        this->f0x78_32 = this->f0x78_32 & 0xfffffff9;
        v6 = (struct s_140c16f80_32 *)sub_1403c4d50((void *)this + 132, &local_18);
        if (v6->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v6->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) destroy complete.", v7) /* likely */;
        local_10 = 0;
    }
    v8 = local_18;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
