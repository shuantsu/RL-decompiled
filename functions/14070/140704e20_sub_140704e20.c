/* sub_140704e20 @ 0x140704e20
 * 158 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140704e86 sub_140714150
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c872b8 slot 88, class_141c88460 slot 88, class_141c89fd8 slot 88, class_141ec22e0 slot 88, class_141ec2648 slot 88, class_141ec3228 slot 88, class_141ec3ce8 slot 88, class_141ec4050 slot 88, … (10 in all)
 * vtable slots:
 *   slot 88 of 0x141c872b8 vtable_141c872b8 [code]
 *   slot 88 of 0x141c88460 vtable_141c88460 [code]
 *   slot 88 of 0x141c89fd8 vtable_141c89fd8 [code]
 *   slot 88 of 0x141ec22e0 vtable_141ec22e0 [code]
 *   slot 88 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 88 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 88 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 88 of 0x141ec4050 vtable_141ec4050 [code]
 *   slot 88 of 0x141ec43b8 vtable_141ec43b8 [code]
 *   slot 88 of 0x141ec4720 vtable_141ec4720 [code]
 * interface:
 *   signature: i32@rax sub_140704e20(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140704e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140704e20_0) == 212, "");

// 0x140704e20 sub_140704e20 (158 bytes)
// likely: the result (heuristic)
int32_t sub_140704e20(struct s_140704e20_0 *a1, int32_t a2, float a3)
{
    int32_t v1;
    void *v2;
    uint32_t v3;
    int64_t v4;
    uint64_t v5;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (a2 < 0) {
        return 0xffffffff;
    }
    v1 = a1->f0xd0_32;
    if (a2 >= v1) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0xc8_64;
    *(uint64_u *)shadow_3 = *(uint64_u *)(v2 + ((int64_t)a2 << 3));
    *(float_u *)shadow_3 = a3;
    if (v1 < 1) {
        v3 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        while (a3 > *(float_u *)v2) {
            v3 = v3 + 1;
            v4 = v4 + 1;
            if (v4 >= v1) break;
            v2 = v2 + 8;
        }
    }
    sub_140714150((void *)a1 + 200, v3, 1);
    v5 = (int64_t)(int32_t)v3 << 3;
    *(uint64_u *)(a1->f0xc8_64 + v5) = 0;
    *(uint64_u *)(a1->f0xc8_64 + v5) = *(uint64_u *)shadow_3;
    return v3;
}
