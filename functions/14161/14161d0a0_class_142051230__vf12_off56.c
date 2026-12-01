/* class_142051230::vf12_off56 @ 0x14161d0a0
 * name: class_142051230::vf12_off56 (vtable); C name class_142051230__vf12_off56
 * 69 bytes, 12 blocks, 23 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_1415b28b0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051230 (slot 12 of its table at +0x38, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 12 of 0x142051320 vtable_142051320 [code]
 * interface:
 *   signature: i64@rax class_142051230__vf12_off56(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161d0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d0a0_0) == 49, "");

struct s_1415b28b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14161d0a0 class_142051230__vf12_off56 (69 bytes)
// likely: the result (heuristic)
uint64_t class_142051230__vf12_off56(struct s_14161d0a0_0 *a1)
{
    void *v1, *v2;
    struct s_1415b28b0_0 *v3;

    if ((a1->f0x30_8 & 1) != 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    v1 = (void *)a1 - 40;
    if (*(uint64_u *)v1 == 0) {
        v2 = (void *)a1 - 48;
        if (*(uint64_u *)v2 == 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 0;
        }
        if (*(uint64_u *)v1 == 0 && *(uint64_u *)v2 == 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = *(ptr_u *)v1;
    if (v3 == NULL) {
        v3 = *(ptr_u *)((void *)a1 - 48);
    }
    if (((uint8_t)(uint64_t)v3 & 1) != 0) {
        v3 = (void *)v3 - 1;
    }
    return sub_1415b28b0(v3);
}
