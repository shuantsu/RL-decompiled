/* class_14202a3d8::vf9 @ 0x14157af40
 * name: class_14202a3d8::vf9 (vtable); C name class_14202a3d8__vf9
 * 189 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157af65 (indirect)
 *   0x14157af9f (indirect)
 *   0x14157afbe sub_14162f430
 *   0x14157afe3 sub_141658680
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202a3d8 (slot 9, overrides sub_141552040) [likely]
 * vtable slots:
 *   slot 9 of 0x14202a3d8 vtable_14202a3d8 [code]
 * interface:
 *   signature: i64@rax class_14202a3d8__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14202a3d8::vf16 at 0x141576840, through class_14202a3d8::vf9
 */
struct class_14202a3d8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xd8_64, f0xe0_64 */

struct s_14157af40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14157af40_33 * */
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157af40_32) == 65, "");

struct s_141658680_3; /* likely: accessed elsewhere (types.h) */

struct s_14157af40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157af40_34 * */
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64; /* struct s_141658680_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157af40_33) == 248, "");

struct s_14157af40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157af40_34) == 177, "");

struct s_141658680_2; /* likely: accessed elsewhere (types.h) */

// 0x14157af40 class_14202a3d8__vf9 (189 bytes)
// likely: the result (heuristic)
void *class_14202a3d8__vf9(struct class_14202a3d8 *this, void *a2, uint64_t a3)
{
    void *v1;
    struct s_14157af40_32 *v2;
    struct s_141658680_3 *v3;
    struct s_14157af40_34 *v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x90_64;
    if (v1 != NULL) {
        if (*(uint8_t *)VCALL(v1, 9)(v1, shadow_0) /* likely */ == 0) {
            *(uint8_t *)a2 = 0;
            return a2;
        }
    }
    v2 = (struct s_14157af40_32 *)this->f0xd8_64;
    v3 = (struct s_141658680_3 *)this->f0xe0_64;
    if (v2->f0x40_8 == 0) {
        VCALL(v2, 20)(v2) /* likely */;
        v4 = *(ptr_u *)(v2->f0x28_64 + 128);
        if (v4->f0xb0_8 == 0) {
            sub_14162f430(v4, 1);
        }
    }
    sub_141658680(this, a2, *(uint64_u *)(*(uint64_u *)(this->f0xd8_64 + 40) + 240), v3, a3);
    return a2;
}
