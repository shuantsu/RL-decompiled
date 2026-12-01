/* sub_14139cf00 @ 0x14139cf00
 * 388 bytes, 17 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139cf35 (indirect)
 *   0x14139cf4c class_14200c548::class_14200c548 (2)
 *   0x14139cf5f sub_1413741b0
 *   0x14139cf75 sub_141374610
 *   0x14139cf86 sub_141374610
 *   0x14139cfe5 sub_1413c1dd0
 *   0x14139cffa sub_1413c1210
 *   0x14139d010 sub_14135f680
 *   0x14139d023 sub_14137b5a0
 *   0x14139d04a sub_14137b5a0
 *   0x14139d061 (indirect)
 *   0x14139d067 sub_14135f720
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200d668 g_14200d668 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14139cf00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i16 a5@stack+0x30, i16 a6@stack+0x38, i16 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 26 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139cf00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14137b5a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139cf00_0) == 16, "");

struct s_14139cf00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14139cf00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139cf00_1) == 64, "");

struct class_14200d668; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x28_16, f0x28_32, f0x2a_16, f0x2c_32 */

struct s_14139cf00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139cf00_32) == 132, "");

struct s_1413c1210_3; /* likely: accessed elsewhere (types.h) */

struct s_14139cf00_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139cf00_33) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14139cf00 sub_14139cf00 (388 bytes)
// likely: the result (heuristic)
struct s_14139cf00_0 *sub_14139cf00(struct s_14139cf00_0 *a1, struct s_14139cf00_1 *a2, void *a3, void *a4, uint64_t a5, uint16_t a6, uint16_t a7, uint16_t a8)
{
    void *v1, *v3, *v11;
    struct class_14200d668 *v2;
    uint64_t v4, v5;
    struct s_14139cf00_33 *v6;
    struct s_14135f680_0 *v7;
    struct s_14137b5a0_0 *v8;
    uint32_t v9;
    struct s_14137b5a0_0 *v10;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_14200d668 *)VCALL(v1, 10)(v1, 56, 0) /* likely */;
    if (v2 == NULL) {
        return a1;
    }
    class_14200c548__ctor_2((struct class_14200c548 *)v2);
    v3 = (void *)v2 + 48;
    v2->vt = (void *)&g_14200d668;
    sub_1413741b0(v3);
    v2->f0x28_32 = 0;
    v2->f0x2c_32 = 1;
    sub_141374610((void *)v2 + 32, a4);
    sub_141374610(v3, a5);
    v4 = a2->f0x38_64 + 128;
    v5 = *(uint32_u *)v4 != 0 ? v4 : 0;
    v2->f0x10_32 = a6;
    v2->f0x28_16 = a7;
    v2->f0x2a_16 = a8;
    v2->f0x18_64 = v5;
    if ((*(uint32_u *)a3 & 0xfff0000) == 0x60000) {
        v2->f0x2c_32 = 3;
    }
    shadow_0 = *(uint32_u *)a3;
    v6 = (struct s_14139cf00_33 *)sub_1413c1210(a2, &local_48, &shadow_0, sub_1413c1dd0(&local_38, v2));
    if (v6->f0x0_32 == 0) {
        v7 = (struct s_14135f680_0 *)v6->f0x8_64;
        if (v7 != NULL) {
            sub_14135f680(v7);
        }
    }
    if (a1->f0x0_32 == 0) {
        v8 = (struct s_14137b5a0_0 *)a1->f0x8_64;
        if (v8 != NULL) {
            sub_14137b5a0(v8);
        }
    }
    v9 = local_48;
    a1->f0x0_32 = v6->f0x0_32;
    a1->f0x8_64 = v6->f0x8_64;
    if (v9 == 0) {
        v10 = (struct s_14137b5a0_0 *)local_40;
        if (v10 != NULL) {
            sub_14137b5a0(v10);
        }
    }
    v11 = (void *)local_38;
    if (v11 != NULL) {
        VCALL(v11, 2)(v11, local_30) /* likely */;
    }
    sub_14135f720(v2);
    return a1;
}
