/* class_141cdf598::vf142 @ 0x140993870
 * name: class_141cdf598::vf142 (vtable); C name class_141cdf598__vf142
 * 71 bytes, 8 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1402790b0
 *   sub_1402790b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdf598 (slot 142, overrides sub_140993850; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 142 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 142 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 142 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 142 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 142 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 142 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 142 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 142 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i64@rax class_141cdf598__vf142(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x2f8_64 */

struct s_140993870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993870_32) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140993870 class_141cdf598__vf142 (71 bytes)
// likely: the result (heuristic)
uint64_t class_141cdf598__vf142(struct class_141cdf598 *this, int32_t a2)
{
    struct s_140993870_32 *v1;
    struct s_1402790b0_0 *v2;

    v1 = (struct s_140993870_32 *)this->f0x2f8_64;
    if (v1 == NULL) {
        v2 = (struct s_1402790b0_0 *)this->f0x1d8_64;
        if (v2 != NULL) {
            return sub_1402790b0(v2);
        }
    } else if (v1->f0x78_32 != 0) {
        if (a2 != -1) {
            v2 = *(ptr_u *)(v1->f0x70_64 + ((int64_t)a2 << 3));
            return sub_1402790b0(v2);
        }
        return sub_1402790b0(*(uint64_u *)(v1->f0x70_64 + ((int64_t)(int32_t)v1->f0x68_32 << 3)));
    }
    return 0;
}
