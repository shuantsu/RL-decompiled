/* class_1420296e8::vf38 @ 0x1415705d0
 * name: class_1420296e8::vf38 (vtable); C name class_1420296e8__vf38
 * 74 bytes, 7 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420296e8 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf38(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_1415705d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415705d0_32) == 152, "");

// 0x1415705d0 class_1420296e8__vf38 (74 bytes)
// likely: the result (heuristic)
void *class_1420296e8__vf38(struct class_1420296e8 *this, void *a2, void *a3)
{
    struct s_1415705d0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_1415705d0_32 *)this->f0x48_64;
    if (v1 == NULL) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    v2 = v1->f0x90_64;
    *(uint64_u *)a3 = 0;
    if (v2 != 0) {
        for (;;) {
            v3 = *(uint64_u *)a3;
            if (*(uint64_u *)(v1->f0x88_64 + (v3 << 3)) == (uint64_t)this) break;
            v4 = v3 + 1;
            *(uint64_u *)a3 = v4;
            if (v4 >= v2) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
        }
        *(uint8_t *)a2 = 1;
        return a2;
    }
    *(uint8_t *)a2 = 0;
    return a2;
}
