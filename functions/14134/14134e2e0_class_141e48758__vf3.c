/* class_141e48758::vf3 @ 0x14134e2e0
 * name: class_141e48758::vf3 (vtable); C name class_141e48758__vf3
 * 200 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134e2f5 CoTaskMemAlloc (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e48758 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141e48758 vtable_141e48758 [code]
 * interface:
 *   signature: i32@rax class_141e48758__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48758; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14134e2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134e2e0_32) == 172, "");

struct s_14134e2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134e2e0_33) == 172, "");

// 0x14134e2e0 class_141e48758__vf3 (200 bytes)
// likely: the result (heuristic)
int32_t class_141e48758__vf3(struct class_141e48758 *this, void *a2)
{
    struct s_14134e2e0_32 *v1, *v2, *v5;
    struct s_14134e2e0_33 *v3, *v6;
    uint64_t v4;

    v1 = (struct s_14134e2e0_32 *)CoTaskMemAlloc(1068) /* likely */;
    if (v1 != NULL) {
        v2 = v1;
        v3 = (struct s_14134e2e0_33 *)this->f0x8_64;
        v4 = 8;
        for (;;) {
            v5 = (void *)v2 + 128;
            v6 = (void *)v3 + 128;
            *(uint128_u *)v2 = *(uint128_u *)v3;
            *(uint128_u *)((void *)v2 + 16) = *(uint128_u *)((void *)v3 + 16);
            *(uint128_u *)((void *)v2 + 32) = *(uint128_u *)((void *)v3 + 32);
            *(uint128_u *)((void *)v2 + 48) = *(uint128_u *)((void *)v3 + 48);
            *(uint128_u *)((void *)v2 + 64) = *(uint128_u *)((void *)v3 + 64);
            *(uint128_u *)((void *)v2 + 80) = *(uint128_u *)((void *)v3 + 80);
            *(uint128_u *)((void *)v2 + 96) = *(uint128_u *)((void *)v3 + 96);
            *(uint128_u *)((void *)v2 + 112) = *(uint128_u *)((void *)v3 + 112);
            if (v4 != 1) {
                v2 = v5;
                v3 = v6;
                v4 = v4 - 1;
            } else {
                break;
            }
        }
        *(uint128_u *)v5 = *(uint128_u *)v6;
        *(uint128_u *)((void *)v2 + 144) = *(uint128_u *)((void *)v3 + 144);
        v2->f0xa0_64 = v3->f0xa0_64;
        v2->f0xa8_32 = v3->f0xa8_32;
        *(ptr_u *)a2 = v1;
    }
    return v1 != NULL ? (uint32_t)0 : 0x8007000e;
}
