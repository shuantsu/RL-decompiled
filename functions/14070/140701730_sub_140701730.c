/* sub_140701730 @ 0x140701730
 * 267 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407017a3 sub_1402d7bd0
 *   0x1407017cb sub_140324c10
 *   0x1407017f8 memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c872b8 slot 82, class_141c88460 slot 82, class_141c89fd8 slot 82, class_141ec22e0 slot 82, class_141ec2648 slot 82, class_141ec3228 slot 82, class_141ec3ce8 slot 82, class_141ec4050 slot 82, … (10 in all)
 * vtable slots:
 *   slot 82 of 0x141c872b8 vtable_141c872b8 [code]
 *   slot 82 of 0x141c88460 vtable_141c88460 [code]
 *   slot 82 of 0x141c89fd8 vtable_141c89fd8 [code]
 *   slot 82 of 0x141ec22e0 vtable_141ec22e0 [code]
 *   slot 82 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 82 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 82 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 82 of 0x141ec4050 vtable_141ec4050 [code]
 *   slot 82 of 0x141ec43b8 vtable_141ec43b8 [code]
 *   slot 82 of 0x141ec4720 vtable_141ec4720 [code]
 * interface:
 *   signature: i32@rax sub_140701730(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140701730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701730_0) == 216, "");

struct s_140701730_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140701730_2) == 97, "");

// 0x140701730 sub_140701730 (267 bytes)
// likely: the result (heuristic)
int32_t sub_140701730(struct s_140701730_0 *a1, float a2, struct s_140701730_2 *a3)
{
    int32_t v1, v6, v7;
    uint64_t v2, v8, v9, v10, v11, v12;
    void *v3;
    int64_t v4;
    uint32_t v5;

    v1 = a1->f0xd0_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0xc8_64;
        v2 = 0;
        v4 = 0;
        while (a2 > *(float_u *)v3) {
            v2 = (uint32_t)v2 + 1;
            v4 = v4 + 1;
            if (v4 >= v1) break;
            v3 = v3 + 8;
        }
    }
    v5 = a1->f0xd0_32;
    v6 = a1->f0xd4_32;
    v7 = v5 + 1;
    a1->f0xd0_32 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
        a1->f0xd4_32 = v8;
        v9 = a1->f0xc8_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0xc8_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    v10 = a1->f0xc8_64;
    v11 = (int32_t)(v2 + 1);
    v12 = (int64_t)(int32_t)v2 << 3;
    memmove(v10 + (v11 << 3), v10 + v12, (int64_t)(int32_t)(v5 - (uint32_t)v2) << 3, v11) /* likely */;
    *(float_u *)(a1->f0xc8_64 + v12) = a2;
    *(uint8_t *)(a1->f0xc8_64 + v12 + 4) = a3->f0x60_8;
    return v2;
}
