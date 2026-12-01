/* class_141d5e630::vf80 @ 0x140b8bba0
 * name: class_141d5e630::vf80 (vtable); C name class_141d5e630__vf80
 * 312 bytes, 18 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8bbd8 sub_140b7aed0
 *   0x140b8bbe4 sub_140b7e6b0
 *   0x140b8bc1b sub_14054ea00
 *   0x140b8bc24 sub_14054d3e0
 *   0x140b8bc30 sub_14054ea00
 *   0x140b8bc47 sub_1403963c0
 *   0x140b8bc4f sub_140b9c220
 *   0x140b8bc59 sub_14038f5c0
 *   0x140b8bc75 class_141d60e48::class_141d60e48
 *   0x140b8bc8a (indirect)
 *   0x140b8bc90 class_141b842f8::vf80
 *   0x140b8bcbd (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d60ae0 u"TerrainComponent::Attach> Still have DetachFence pending???"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1425098b0 g_1425098b0 read|write 8
 * class: class_141d5e630 (slot 80, overrides class_141b842f8::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x18c_32, f0x278_64 */

struct s_140b8bba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b8bba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8bba0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b8bba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b8bba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8bba0_33) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d60e48; /* likely: a class, its layout is in types.h */

// 0x140b8bba0 class_141d5e630__vf80 (312 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf80(struct class_141d5e630 *this)
{
    struct s_140b8bba0_32 *v1;
    void *v2, *v4, *v7;
    struct s_140b8bba0_33 *v3;
    struct class_141d60e48 *v5;
    struct class_141d60e48 *v6;

    v1 = (struct s_140b8bba0_32 *)this->f0x90_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1425098b0;
        if (v2 == NULL) {
            *(uint64_u *)&g_1425098b0 = sub_140b7aed0(u"Engine");
            sub_140b7e6b0();
            v2 = *(ptr_u *)&g_1425098b0;
            if (v2 == NULL) goto L_b8;
        }
        v3 = (struct s_140b8bba0_33 *)v1->f0x50_64;
        if (v3 != NULL) {
            while (v3 != v2) {
                v3 = (struct s_140b8bba0_33 *)v3->f0x80_64;
                if (v3 == NULL) break;
            }
        }
    }
L_b8:
    v4 = (void *)this + 200;
    if ((uint32_t)sub_14054ea00(v4) != 0) {
        sub_14054d3e0();
        if ((uint32_t)sub_14054ea00(v4) != 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"TerrainComponent::Attach> Still have DetachFence pending\?\?\?") /* likely */;
        }
    }
    sub_140b9c220(this);
    v5 = (struct class_141d60e48 *)sub_14038f5c0(192) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_141d60e48 *)class_141d60e48__ctor(v5, this);
    }
    this->f0x278_64 = (uint64_t)v6;
    v6->vt->vf2(v6) /* likely */;
    class_141b842f8__vf80((struct class_141b842f8 *)this);
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1724 == 0 && (this->f0x18c_32 & 0xc000) != 0) {
        v7 = *(ptr_u *)&g_1424fb810;
        VCALL(v7, 89)(v7) /* likely */;
    }
    return;
}
