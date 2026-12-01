/* class_1420a5dd0::vf2 @ 0x141972170
 * name: class_1420a5dd0::vf2 (vtable); C name class_1420a5dd0__vf2
 * 57 bytes, 5 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5dd0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420a5dd0 vtable_1420a5dd0 [code]
 * interface:
 *   signature: void class_1420a5dd0__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5dd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141972170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141972170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972170_32) == 16, "");

struct s_141972170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141972170_34 * */
    uint64_t f0x20_64; /* struct s_141972170_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972170_33) == 40, "");

struct s_141972170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141972170_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972170_34) == 32, "");

struct s_141972170_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972170_35) == 32, "");

// 0x141972170 class_1420a5dd0__vf2 (57 bytes)
// likely: that there is no result (heuristic)
void class_1420a5dd0__vf2(struct class_1420a5dd0 *this, void *a2, void *a3)
{
    struct s_141972170_34 *v1;
    struct s_141972170_35 *v2;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 8) + 24);
    if (v1 != NULL) {
        v1 = (struct s_141972170_34 *)v1->f0x18_64;
    }
    *(ptr_u *)a2 = v1;
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 8) + 32);
    if (v2 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    *(uint64_u *)a3 = v2->f0x18_64;
    return;
}
