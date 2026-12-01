/* class_141b65a40::vf13 @ 0x140388f30
 * name: class_141b65a40::vf13 (vtable); C name class_141b65a40__vf13
 * 298 bytes, 10 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140388f4e sub_1403b6a50
 *   0x140388f66 sub_140379d70
 *   0x140388f75 sub_140379bb0
 *   0x140388f84 sub_140379f10
 *   0x140388f93 sub_14032ce20
 *   0x140388fa6 (indirect)
 *   0x140388fd4 (indirect)
 *   0x140389014 (indirect)
 *   0x140389021 (indirect)
 *   0x140389032 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b65a40 (slot 13, overrides sub_1403b6a50; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141b65a40 vtable_141b65a40 [code]
 *   slot 13 of 0x141b65cb0 vtable_141b65cb0 [code]
 *   slot 13 of 0x141b66028 vtable_141b66028 [code]
 * interface:
 *   signature: i64@rax class_141b65a40__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140388f30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388f30_1) == 116, "");

struct class_141b65a40; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32, f0x160_64, f0x168_32 */

struct s_140388f30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388f30_32) == 8, "");

// 0x140388f30 class_141b65a40__vf13 (298 bytes)
// likely: the result (heuristic)
uint64_t class_141b65a40__vf13(struct class_141b65a40 *this, struct s_140388f30_1 *a2)
{
    struct s_140388f30_32 *v1;
    uint64_t v2, v6;
    int32_t v3, v4, v5, v8;
    void *v7;

    sub_1403b6a50(this, a2);
    if (a2->f0x70_32 != 0) {
        sub_140379d70(a2, (void *)this + 336);
        sub_140379bb0(a2, (void *)this + 352);
        sub_140379f10(a2, (void *)this + 368);
    }
    v1 = (struct s_140388f30_32 *)sub_14032ce20(a2, (void *)this + 320);
    v2 = VCALL(v1, 7)(v1, (void *)this + 96) /* likely */;
    if ((int32_t)this->f0x168_32 >= 1) {
        v3 = 0;
        do {
            v2 = VCALL(a2, 8)(a2, (int64_t)v3 * 120 + this->f0x160_64) /* likely */;
            v4 = v3 + 1;
            v3 = v4;
        } while (v3 < (int32_t)this->f0x168_32);
    }
    if ((int32_t)this->f0x158_32 >= 1) {
        v5 = 0;
        do {
            v6 = (int64_t)v5 * 56 + this->f0x150_64;
            VCALL(a2, 7)(a2, v6 + 40) /* likely */;
            v7 = (void *)VCALL(a2, 8)(a2, v6 + 12) /* likely */;
            v2 = VCALL(v7, 8)(v7, v6 + 20) /* likely */;
            v8 = v5 + 1;
            v5 = v8;
        } while (v5 < (int32_t)this->f0x158_32);
    }
    return v2;
}
