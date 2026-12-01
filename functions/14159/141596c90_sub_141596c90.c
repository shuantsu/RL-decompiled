/* sub_141596c90 @ 0x141596c90
 * 231 bytes, 16 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141596d4b sub_141613380
 *   0x141596d56 sub_14165ad20
 *   0x141596d6b sub_1413c5580
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420301c8 "never"
 *   0x1420301d0 "always"
 *   0x1420301d8 "auto"
 * interface:
 *   signature: i32@rax sub_141596c90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141596c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141596c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596c90_0) == 48, "");

struct s_141596c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596c90_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141596c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596c90_33) == 28, "");

// 0x141596c90 sub_141596c90 (231 bytes)
// likely: the result (heuristic)
int32_t sub_141596c90(struct s_141596c90_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    struct s_141613380_2 *v4;
    struct s_141596c90_33 *v5;
    uint32_t v6;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = 0;
    for (;;) {
        if (*(uint8_t *)(a2 + v1) != *(uint8_t *)("never" + v1)) break;
        if (v1 == 5) {
            return 0;
        }
        v1 = v1 + 1;
    }
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(a2 + v2) != *(uint8_t *)("always" + v2)) break;
        if (v2 == 6) {
            return 1;
        }
        v2 = v2 + 1;
    }
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(a2 + v3) != *(uint8_t *)("auto" + v3)) break;
        if (v3 == 4) {
            return 2;
        }
        v3 = v3 + 1;
    }
    v4 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165ad20(v4, sub_141613380(local_18, 2008, v4));
    v5 = (struct s_141596c90_33 *)local_10;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    return 0;
}
