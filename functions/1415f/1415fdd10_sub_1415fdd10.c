/* sub_1415fdd10 @ 0x1415fdd10
 * 218 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fdd41 sub_1415dc3d0
 *   0x1415fdd9a sub_1413c4fb0
 *   0x1415fddaf sub_1413c5580
 *   0x1415fddc0 sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415fdd10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fdd10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415fdd10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415fdd10_32 * */
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fdd10_0) == 96, "");

struct s_1415fdd10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415fdd10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fdd10_32) == 136, "");

struct s_1415fdd10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415fdd10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fdd10_33) == 24, "");

struct s_1415fdd10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fdd10_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fdd10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fdd10_35) == 28, "");

// 0x1415fdd10 sub_1415fdd10 (218 bytes)
// likely: the result (heuristic)
void *sub_1415fdd10(struct s_1415fdd10_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3;
    struct s_1415fdd10_35 *v4, *v5;

    v1 = a4;
    v2 = a1->f0x44_32;
    if ((uint32_t)(v2 + a4) <= a1->f0x58_64) {
        if ((uint32_t)a4 >= 3) {
            v3 = v2 + a1->f0x50_64;
            if (*(uint8_t *)v3 == 239 && *(uint8_t *)(v3 + 1) == 187 && *(uint8_t *)(v3 + 2) == 191) {
                a1->f0x44_32 = v2 + 3;
                v1 = (uint32_t)a4 - 3;
            }
        }
        v4 = (struct s_1415fdd10_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), a1->f0x44_32 + a1->f0x50_64, v1);
        v4->f0x18_32 = v4->f0x18_32 + 2;
        v5 = *(ptr_u *)a3;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
        }
        *(ptr_u *)a3 = v4;
        v7 = v4->f0x18_32;
        v4->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v4);
        }
        a1->f0x44_32 = a1->f0x44_32 + v1;
        *(uint8_t *)a2 = 1;
    } else {
        sub_1415dc3d0(a1);
        *(uint8_t *)a2 = 0;
    }
    return a2;
}
