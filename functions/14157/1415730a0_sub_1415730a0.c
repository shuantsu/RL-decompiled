/* sub_1415730a0 @ 0x1415730a0
 * 327 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415730c3 sub_141572090
 *   0x141573102 sub_14157ac90
 *   0x141573144 sub_1415730a0
 *   0x141573180 (indirect)
 *   0x14157319c class_14202a3d8::class_14202a3d8
 *   0x1415731aa sub_141654c40
 *   0x1415731ca sub_141576d60
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415730a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415730a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415730a0_33 * */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[48];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64; /* struct s_14154e0f0_1 * */
    uint64_t f0xd8_64; /* struct s_14154e0f0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415730a0_0) == 224, "");

struct s_14154e0f0_3; /* likely: accessed elsewhere (types.h) */

struct s_14154e0f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415730a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14154e0f0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415730a0_32) == 208, "");

struct s_1415730a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[112];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415730a0_33) == 177, "");

struct s_14154e0f0_2; /* likely: accessed elsewhere (types.h) */

struct class_14202a3d8; /* likely: a class, its layout is in types.h */

// 0x1415730a0 sub_1415730a0 (327 bytes)
// likely: the result (heuristic)
void *sub_1415730a0(struct s_1415730a0_0 *a1, void *a2)
{
    struct s_1415730a0_32 *v1;
    struct s_14154e0f0_2 *v2;
    void *v3;
    struct class_14202a3d8 *v4;
    struct class_14202a3d8 *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1415730a0_32 *)sub_141572090(a1->f0xd0_64, a1->f0xd8_64);
    if (*(uint8_t *)(a1->f0x80_64 + 176) != 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    if (a1->f0x90_64 == 0) {
        sub_14157ac90((void *)a1 + 144, v1);
    }
    if (a1->f0xc8_64 != 0) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        if (v1->f0xc8_64 == 0) {
            sub_1415730a0(v1, shadow_0) /* likely */;
            if (*(uint8_t *)(a1->f0x80_64 + 176) != 0) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
        }
        v2 = (struct s_14154e0f0_2 *)v1->f0xc8_64;
    }
    v3 = *(ptr_u *)(a1->f0x80_64 + 56);
    v4 = (struct class_14202a3d8 *)VCALL(v3, 10)(v3, 232, 0) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct class_14202a3d8 *)class_14202a3d8__ctor(v4, a1->f0xd0_64, v2, a1->f0xd8_64);
    }
    sub_141654c40(a1, v5);
    if (*(uint8_t *)(a1->f0x80_64 + 176) == 0) {
        sub_141576d60(a1, a2);
        return a2;
    }
    *(uint8_t *)a2 = 0;
    return a2;
}
