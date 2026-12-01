/* class_141f1e9c8::vf1 @ 0x1410534b0
 * name: class_141f1e9c8::vf1 (vtable); C name class_141f1e9c8__vf1
 * 158 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410534f4 sub_140fdc190
 *   0x141053521 sub_140fdd1f0
 *   0x141053528 sub_140fdbd50
 * tail calls:
 *   sub_1410535d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 * class: class_141f1e9c8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141f1e9c8 vtable_141f1e9c8 [code]
 * interface:
 *   signature: void class_141f1e9c8__vf1(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x30_64 */

struct s_1410534b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[364];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410534b0_32) == 401, "");

struct s_140fdb890_0; /* likely: accessed elsewhere (types.h) */

// 0x1410534b0 class_141f1e9c8__vf1 (158 bytes)
// likely: that there is no result (heuristic)
void class_141f1e9c8__vf1(struct class_141f1e9c8 *this, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_1410534b0_32 *v1, *v6;
    uint32_t v2, v3, v5;
    struct s_140fdb890_0 *v4, *v7;
    uint64_t v8;

    v1 = (struct s_1410534b0_32 *)this->f0x10_64;
    v2 = *(uint32_u *)a4;
    v3 = *(uint32_u *)a5;
    if (v1->f0x190_8 != 0) {
        v4 = (struct s_140fdb890_0 *)this->f0x30_64;
        v5 = v1->f0x20_32;
        if (v4 == NULL) {
            sub_140fdbd50(__noarg, v5, v4);
        } else {
            sub_140fdc190(__noarg, &a5, v4, v5);
            v6 = (struct s_1410534b0_32 *)this->f0x10_64;
            v7 = (struct s_140fdb890_0 *)this->f0x30_64;
            v8 = *(uint64_u *)&g_pRegistryMgr;
            *(uint32_u *)((uint8_t *)&a5 + 4) = 1;
            *(uint32_u *)&a5 = 0;
            sub_140fdd1f0(v8, v7, v6->f0x20_32, &a5);
        }
    }
    sub_1410535d0(this->f0x10_64, this, v2, v3); return;
}
