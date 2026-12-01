/* class_141cee018::vf78 @ 0x140958520
 * name: class_141cee018::vf78 (vtable); C name class_141cee018__vf78
 * 67 bytes, 5 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cee018 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141cee018 vtable_141cee018 [code]
 * interface:
 *   signature: i32@rax class_141cee018__vf78(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cedd98::vf79 at 0x14095860c, through class_141cedd98::vf78
 */
struct class_141cee018; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32 */

struct s_140958520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140958520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958520_32) == 144, "");

struct s_140958520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958520_33) == 104, "");

struct s_140958520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* struct s_140958520_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958520_34) == 1560, "");

struct s_140958520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958520_35) == 824, "");

// 0x140958520 class_141cee018__vf78 (67 bytes)
// likely: the result (heuristic)
int32_t class_141cee018__vf78(struct class_141cee018 *this)
{
    struct s_140958520_32 *v1;
    struct s_140958520_35 *v2;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x88_64 + 96) + 1552);
        if (v2 != NULL && v2->f0x330_64 != 0) {
            return (this->f0xcc_32 >> 7) & 1;
        }
    }
    return 1;
}
