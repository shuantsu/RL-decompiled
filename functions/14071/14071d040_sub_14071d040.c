/* sub_14071d040 @ 0x14071d040
 * 246 bytes, 10 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071d09a sub_14071a620
 *   0x14071d0de sub_140714150
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c872b8 slot 86, class_141c88460 slot 86, class_141c89fd8 slot 86, class_141ec22e0 slot 86, class_141ec2648 slot 86, class_141ec3228 slot 86, class_141ec3ce8 slot 86, class_141ec4050 slot 86, … (10 in all)
 * vtable slots:
 *   slot 86 of 0x141c872b8 vtable_141c872b8 [code]
 *   slot 86 of 0x141c88460 vtable_141c88460 [code]
 *   slot 86 of 0x141c89fd8 vtable_141c89fd8 [code]
 *   slot 86 of 0x141ec22e0 vtable_141ec22e0 [code]
 *   slot 86 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 86 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 86 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 86 of 0x141ec4050 vtable_141ec4050 [code]
 *   slot 86 of 0x141ec43b8 vtable_141ec43b8 [code]
 *   slot 86 of 0x141ec4720 vtable_141ec4720 [code]
 * interface:
 *   signature: i32@rax sub_14071d040(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14071d040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071d040_0) == 212, "");

// 0x14071d040 sub_14071d040 (246 bytes)
// likely: the result (heuristic)
int32_t sub_14071d040(struct s_14071d040_0 *a1, int32_t a2, float a3, uint32_t a4)
{
    void *v1, *v5;
    uint64_t v2, v7;
    int32_t v3;
    uint32_t v4;
    int64_t v6;
    uint8_t local_28[8];

    if (a2 < 0) {
        return a2;
    }
    if (a2 >= (int32_t)a1->f0xd0_32) {
        return a2;
    }
    v1 = (void *)a1->f0xc8_64;
    v2 = a2;
    if (a4 == 0) {
        *(float_u *)(v1 + (v2 << 3)) = a3;
        return a2;
    }
    *(uint64_u *)local_28 = *(uint64_u *)(v1 + (v2 << 3));
    sub_14071a620((void *)a1 + 200, (uint32_t)a2, 1, 1);
    v3 = a1->f0xd0_32;
    *(float_u *)local_28 = a3;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0xc8_64;
        v4 = 0;
        v6 = 0;
        while (a3 > *(float_u *)v5) {
            v4 = v4 + 1;
            v6 = v6 + 1;
            if (v6 >= v3) break;
            v5 = v5 + 8;
        }
    }
    sub_140714150((void *)a1 + 200, v4, 1);
    v7 = (int64_t)(int32_t)v4 << 3;
    *(uint64_u *)(a1->f0xc8_64 + v7) = 0;
    *(uint64_u *)(a1->f0xc8_64 + v7) = *(uint64_u *)local_28;
    return v4;
}
