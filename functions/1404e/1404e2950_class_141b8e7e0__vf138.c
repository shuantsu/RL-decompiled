/* class_141b8e7e0::vf138 @ 0x1404e2950
 * name: class_141b8e7e0::vf138 (vtable); C name class_141b8e7e0__vf138
 * 127 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e2968 sub_1404d9b00
 *   0x1404e297d sub_1402ec510
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 138, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 138 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 138 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf138(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404e2950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2950_1) == 88, "");

struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

struct s_1404e2950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2950_32) == 12, "");

struct s_1404e2950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2950_33) == 88, "");

// 0x1404e2950 class_141b8e7e0__vf138 (127 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf138(struct class_141b8e7e0 *this, struct s_1404e2950_1 *a2)
{
    struct s_1404e2950_32 *v1;
    int32_t v2, v6;
    void *v3;
    uint32_t v4;
    struct s_1404e2950_33 *v5;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint32_t)sub_1404d9b00(a2, &shadow_2) == 0) {
        return 0;
    }
    v1 = (struct s_1404e2950_32 *)sub_1402ec510((void *)this + 2152, shadow_2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)v3;
        if ((void *)v5 != a2 && v5->f0x50_64 == a2->f0x50_64) break;
        v6 = v4 + 1;
        if (v6 >= v2) {
            return 0;
        }
        v3 = v3 + 8;
        v4 = v6;
    }
    return 1;
}
