/* sub_14157ada0 @ 0x14157ada0
 * 227 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157adbc sub_1416413a0
 *   0x14157ae0b sub_1413c4ca0
 *   0x14157ae21 sub_1413c5580
 *   0x14157ae6e sub_141625d40
 * tail calls:
 *   sub_1413c5580
 *   sub_14157ad60
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028510 g_142028510 arg
 * interface:
 *   signature: void sub_14157ada0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027df0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

struct s_14157ada0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157ada0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ada0_1) == 24, "");

struct s_14157ada0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157ada0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ada0_32) == 24, "");

struct s_14157ada0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ada0_33) == 124, "");

struct s_14157ada0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ada0_34) == 80, "");

struct s_14157ada0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ada0_35) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157ada0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ada0_36) == 28, "");

// 0x14157ada0 sub_14157ada0 (227 bytes)
// likely: that there is no result (heuristic)
void sub_14157ada0(struct class_142027df0 *a1, struct s_14157ada0_1 *a2)
{
    struct s_14157ada0_32 *v1;
    struct s_14157ada0_33 *v2;
    struct s_14157ada0_34 *v3;
    void *v4;
    struct s_14157ada0_36 *v5, *v6;
    uint32_t v7, v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_14157ada0_32 *)a1->f0x30_64;
    v2 = (struct s_14157ada0_33 *)sub_1416413a0(v1, a2);
    if (v2->f0x78_32 != 12 || (~(v2->f0x70_8 >> 5) & 1) == 0) {
        sub_141625d40(a2, shadow_0, (void *)a1 + 56);
    } else {
        v3 = (struct s_14157ada0_34 *)a2->f0x10_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (void *)v3->f0x48_64;
        if (v4 != NULL) {
            sub_14157ad60(a1, v4 + 56); return;
        }
        v5 = (struct s_14157ada0_36 *)sub_1413c4ca0(*(uint64_u *)(v1->f0x10_64 + 504), &g_142028510, (uint32_t)((uint64_t)v4 + 1), 0);
        v5->f0x18_32 = v5->f0x18_32 + 2;
        v6 = (struct s_14157ada0_36 *)a1->f0x38_64;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
        a1->f0x38_64 = (uint64_t)v5;
        v8 = v5->f0x18_32;
        v5->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v5); return;
        }
    }
    return;
}
