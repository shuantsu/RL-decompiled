/* sub_14071af30 @ 0x14071af30
 * 163 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071af74 memmove (import)
 *   0x14071af91 sub_1402d7bd0
 *   0x14071afc1 sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c83ac8 slot 87, class_141c872b8 slot 87, class_141c88460 slot 87, class_141c89fd8 slot 87, class_141ec22e0 slot 87, class_141ec2648 slot 87, class_141ec3228 slot 87, class_141ec3ce8 slot 87, … (11 in all)
 * vtable slots:
 *   slot 87 of 0x141c83ac8 vtable_141c83ac8 [code]
 *   slot 87 of 0x141c872b8 vtable_141c872b8 [code]
 *   slot 87 of 0x141c88460 vtable_141c88460 [code]
 *   slot 87 of 0x141c89fd8 vtable_141c89fd8 [code]
 *   slot 87 of 0x141ec22e0 vtable_141ec22e0 [code]
 *   slot 87 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 87 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 87 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 87 of 0x141ec4050 vtable_141ec4050 [code]
 *   slot 87 of 0x141ec43b8 vtable_141ec43b8 [code]
 *   slot 87 of 0x141ec4720 vtable_141ec4720 [code]
 * interface:
 *   signature: void sub_14071af30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14071af30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071af30_0) == 216, "");

// 0x14071af30 sub_14071af30 (163 bytes)
// likely: that there is no result (heuristic)
void sub_14071af30(struct s_14071af30_0 *a1, int32_t a2)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5;

    if (a2 < 0) {
        return;
    }
    v1 = a1->f0xd0_32;
    if (a2 >= v1) {
        return;
    }
    v2 = ~a2 + v1;
    if (v2 != 0) {
        v3 = a1->f0xc8_64;
        memmove(v3 + ((int64_t)a2 << 3), v3 + ((int64_t)(a2 + 1) << 3), (int64_t)v2 << 3, v3) /* likely */;
    }
    a1->f0xd0_32 = a1->f0xd0_32 - 1;
    v4 = sub_1402d7bd0(a1->f0xd0_32, a1->f0xd4_32, 8);
    if ((uint32_t)v4 != a1->f0xd4_32) {
        a1->f0xd4_32 = v4;
        v5 = a1->f0xc8_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0xc8_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    return;
}
