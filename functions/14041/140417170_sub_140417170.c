/* sub_140417170 @ 0x140417170
 * 169 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be840
 * calls:
 *   0x14041718a sub_14038f5c0
 *   0x1404171a3 class_141a629f8::class_141a629f8
 *   0x1404171b9 (indirect)
 *   0x1404171d3 sub_1402d7bd0
 *   0x1404171f5 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140417170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140417170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417170_0) == 64, "");

struct class_141a629f8; /* likely: a class, its layout is in types.h */

// 0x140417170 sub_140417170 (169 bytes)
// likely: the result (heuristic)
struct class_141a629f8 *sub_140417170(struct s_140417170_0 *a1, uint64_t a2)
{
    struct class_141a629f8 *v1;
    struct class_141a629f8 *v2;
    void *v3;
    int32_t v4, v5, v6;
    uint64_t v7, v8;

    v1 = (struct class_141a629f8 *)sub_14038f5c0(128) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141a629f8 *)class_141a629f8__ctor(v1, a2, a1->f0x28_64);
    }
    v3 = (void *)a1->f0x20_64;
    VCALL(v3, 15)(v3, v2) /* likely */;
    v4 = a1->f0x38_32;
    v5 = v4 + 1;
    a1->f0x38_32 = v5;
    v6 = a1->f0x3c_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        a1->f0x3c_32 = v7;
        v8 = a1->f0x30_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x30_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x30_64 + ((int64_t)v4 << 3)) = v2;
    return v2;
}
