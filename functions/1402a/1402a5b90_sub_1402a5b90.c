/* sub_1402a5b90 @ 0x1402a5b90
 * 425 bytes, 13 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a5c28 sub_1402abc80
 *   0x1402a5cac sub_1402a5b90
 *   0x1402a5cd2 sub_1402a5b90
 *   0x1402a5ce5 sub_1402adf90
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a620a8 g_141a620a8 read|addr|indexed 4
 *   0x141a620b8 g_141a620b8 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_1402a5b90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14029ca00_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402a5b90_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64; /* struct s_1402a5b90_3 * */
    uint64_t f0x50_64;
    uint8_t _pad_0x58[3];
    uint8_t f0x5b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5b90_3) == 92, "");

struct s_1402a5b90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5b90_2) == 28, "");

struct s_1402a5b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[14456];
    uint64_t f0x3878_64; /* struct s_1402a5b90_3 * */
    uint32_t f0x3880_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5b90_0) == 14468, "");

struct s_1402a5b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1402a5b90_3 * */
    uint64_t f0x38_64; /* struct s_1402a5b90_32 * */
    uint64_t f0x40_64; /* struct s_1402a5b90_32 * */
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5b90_32) == 91, "");

struct s_1402abc80_1; /* likely: accessed elsewhere (types.h) */

struct s_1402abc80_2; /* likely: accessed elsewhere (types.h) */

struct s_1402a5b90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402a5b90_32 * */
    uint64_t f0x8_64; /* struct s_1402a5b90_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5b90_33) == 20, "");

// 0x1402a5b90 sub_1402a5b90 (425 bytes)
// likely: the result (heuristic)
int8_t sub_1402a5b90(struct s_1402a5b90_0 *a1, uint64_t a2, struct s_1402a5b90_2 *a3, struct s_1402a5b90_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_1402a5b90_33 *v1;
    uint32_t v2;
    uint8_t v3;
    struct s_1402a5b90_32 *v4, *v10;
    uint64_t v5, v6, v7;
    struct s_1402a5b90_3 *v8;
    void *v9;

    v1 = (struct s_1402a5b90_33 *)a6;
    v2 = a5;
    v3 = a4->f0x5b_8;
    if (v3 == (uint32_t)a2) {
        v4 = (struct s_1402a5b90_32 *)(uint64_t)v3;
        return 0;
    }
    v5 = (uint64_t)v2 << 2;
    v6 = *(uint32_u *)(g_141a620a8 + v5);
    if (!(-1e-5f > a3->f0x14_f32 * a4->f0x4_f32 + a4->f0x0_f32 * a3->f0x10_f32 + a3->f0x18_f32 * a4->f0x8_f32 - a4->f0x10_f32)) {
        v7 = *(uint32_u *)(g_141a620b8 + v5);
        a4->f0x5b_8 = a2;
        v4 = (struct s_1402a5b90_32 *)sub_1402a5b90(a1, a2, a3, *(uint64_u *)((void *)a4 + (v6 << 3) + 48), *(uint8_t *)((void *)a4 + v6 + 88), v1) /* likely */;
        if ((uint8_t)(uint64_t)v4 == 0) {
            return 0;
        }
        v4 = (struct s_1402a5b90_32 *)sub_1402a5b90(a1, (uint32_t)a2, a3, *(uint64_u *)((void *)a4 + (v7 << 3) + 48), *(uint8_t *)((void *)a4 + v7 + 88), v1) /* likely */;
        if ((uint8_t)(uint64_t)v4 != 0) {
            sub_1402adf90((void *)a1 + 0x3868, a4);
            a4->f0x48_64 = 0;
            a4->f0x50_64 = a1->f0x3878_64;
            v8 = (struct s_1402a5b90_3 *)a1->f0x3878_64;
            if (v8 != NULL) {
                v8->f0x48_64 = (uint64_t)a4;
            }
            a1->f0x3880_32 = a1->f0x3880_32 + 1;
            a1->f0x3878_64 = (uint64_t)a4;
            return 1;
        }
    } else {
        v9 = (void *)a4 + ((uint64_t)v2 << 3);
        v4 = (struct s_1402a5b90_32 *)sub_1402abc80(a1, *(uint64_u *)((void *)a4 + (v6 << 3) + 24), *(uint64_u *)(v9 + 24), a3, 0);
        if (v4 != NULL) {
            v4->f0x58_8 = v2;
            v4->f0x30_64 = (uint64_t)a4;
            *(uint8_t *)((void *)a4 + v2 + 88) = 0;
            *(ptr_u *)(v9 + 48) = v4;
            v10 = (struct s_1402a5b90_32 *)v1->f0x0_64;
            if (v10 == NULL) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v1->f0x8_64 = (uint64_t)v4;
                v1->f0x0_64 = (uint64_t)v4;
                return 1;
            }
            v10->f0x59_8 = 2;
            v10->f0x38_64 = (uint64_t)v4;
            v4->f0x5a_8 = 1;
            v4->f0x40_64 = (uint64_t)v10;
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v1->f0x0_64 = (uint64_t)v4;
            return 1;
        }
    }
    return 0;
}
