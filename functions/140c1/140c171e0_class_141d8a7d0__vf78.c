/* class_141d8a7d0::vf78 @ 0x140c171e0
 * name: class_141d8a7d0::vf78 (vtable); C name class_141d8a7d0__vf78
 * 302 bytes, 14 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c17214 (indirect)
 *   0x140c1722d sub_1403c4d50
 *   0x140c17257 sub_140396550
 *   0x140c1726c sub_140324820
 *   0x140c1728e (indirect)
 *   0x140c172b6 sub_1403c4d50
 *   0x140c172e1 sub_140396550
 *   0x140c172f8 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d71b50 u"Beacon (%s) destroy complete"
 *   0x141d71b90 u"Deferring beacon (%s) destroy until end of tick"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250b198 g_14250b198 read 8
 * class: class_141d8a7d0 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d8a7d0 vtable_141d8a7d0 [code]
 * interface:
 *   signature: void class_141d8a7d0__vf78(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8a7d0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_140c171e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c171e0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c171e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c171e0_33) == 12, "");

// 0x140c171e0 class_141d8a7d0__vf78 (302 bytes)
// likely: that there is no result (heuristic)
void class_141d8a7d0__vf78(struct class_141d8a7d0 *this)
{
    uint64_t v1, v5, v6, v8, v9;
    uint32_t v2;
    void *v3;
    struct s_140c171e0_32 *v4;
    struct s_140c171e0_33 *v7;
    uint64_t local_18;
    uint64_t local_10;

    v1 = this->f0x70_64;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0x78_32;
    if (((uint8_t)v2 & 1) == 0) {
        v3 = *(ptr_u *)&g_14250ade0;
        VCALL(v3, 9)(v3, v1) /* likely */;
        this->f0x70_64 = 0;
        this->f0x78_32 = this->f0x78_32 & 0xfffffff9;
        v4 = (struct s_140c171e0_32 *)sub_1403c4d50((void *)this + 132, &local_18);
        if (v4->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v4->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) destroy complete", v5) /* likely */;
        local_10 = 0;
        v6 = local_18;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        this->vt->vf69(this, *(uint64_u *)&g_14250b198, (void *)this + 144, 0, 0) /* likely */;
        return;
    }
    this->f0x78_32 = v2 | 2;
    v7 = (struct s_140c171e0_33 *)sub_1403c4d50((void *)this + 132, &local_18);
    if (v7->f0x8_32 == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = v7->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Deferring beacon (%s) destroy until end of tick", v8) /* likely */;
    local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
