/* sub_14163ecc0 @ 0x14163ecc0
 * 153 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163ed14 class_142051ec8::class_142051ec8
 *   0x14163ed2f sub_14162cdc0
 *   0x14163ed39 class_142051ec8::~class_142051ec8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163ecc0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163ecc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163ecc0_32 * */
    uint8_t _pad_0x30[152];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[16];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ecc0_0) == 232, "");

struct s_141614e30_2; /* likely: accessed elsewhere (types.h) */

struct s_14163ecc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[112];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ecc0_32) == 177, "");

// 0x14163ecc0 sub_14163ecc0 (153 bytes)
// likely: the result (heuristic)
uint64_t sub_14163ecc0(struct s_14163ecc0_0 *a1, int32_t a2, struct s_141614e30_2 *a3)
{
    uint64_t v1;
    void *v2;
    struct s_14163ecc0_32 *v3;
    uint8_t local_148[320];

    v1 = (int64_t)a2 * 24;
    v2 = (void *)(a1->f0xc8_64 + v1);
    if (*(uint64_u *)(v2 + 8) == 0) {
        v3 = (struct s_14163ecc0_32 *)a1->f0x28_64;
        class_142051ec8__ctor((struct class_142051ec8 *)local_148, v3->f0x38_64, a3, v2, a1->f0xe0_64 + v1);
        if (v3->f0xb0_8 == 0) {
            sub_14162cdc0(local_148) /* likely */;
        }
        class_142051ec8__dtor((struct class_142051ec8 *)local_148);
    }
    return a1->f0xc8_64 + v1;
}
