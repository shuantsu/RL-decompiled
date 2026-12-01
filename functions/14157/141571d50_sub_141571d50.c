/* sub_141571d50 @ 0x141571d50
 * 173 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141571d90 sub_141621d70
 *   0x141571da3 class_142027670::class_142027670 (2)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028320 g_142028320 stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142029520 slot 45, class_1420296e8 slot 45
 * vtable slots:
 *   slot 45 of 0x142029520 vtable_142029520 [code]
 *   slot 45 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax sub_141571d50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141571d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141571d50_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_141571d50_36 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_141571d50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571d50_0) == 88, "");

struct s_141571d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141571d50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571d50_32) == 136, "");

struct s_141571d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571d50_33) == 36, "");

struct s_141571d50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* struct s_141571d50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571d50_34) == 560, "");

struct s_141571d50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571d50_35) == 208, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142028320; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

struct s_141571d50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571d50_36) == 28, "");

// 0x141571d50 sub_141571d50 (173 bytes)
// likely: the result (heuristic)
void *sub_141571d50(struct s_141571d50_0 *a1, void *a2)
{
    struct s_141571d50_33 *v1;
    struct s_1416134c0_1 *v2;
    struct class_142028320 *v3;
    struct s_141571d50_36 *v4;

    v1 = (struct s_141571d50_33 *)a1->f0x50_64;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 552) + 200);
    v3 = (struct class_142028320 *)sub_141621d70(v2);
    if (v3 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        class_142027670__ctor_2((struct class_142027670 *)v3, v2);
        v3->vt = (void *)&g_142028320;
        v4 = (struct s_141571d50_36 *)a1->f0x40_64;
        v3->f0x40_64 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v3->f0x48_64 = (uint64_t)v1;
        if (v1 != NULL) {
            v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
        }
        *(ptr_u *)a2 = v3;
    }
    return a2;
}
