/* sub_14163b970 @ 0x14163b970
 * 304 bytes, 21 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163b9d0 sub_141640f00
 *   0x14163b9e3 sub_141614070
 *   0x14163b9f2 sub_141652250
 *   0x14163b9fe sub_14157ac90
 *   0x14163ba08 sub_14154f150
 *   0x14163ba81 sub_14157ac90
 * structure: 5 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163b970(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14163b970_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14163b970_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_14163b970_32 * */
    uint64_t f0x20_64; /* struct s_14163b970_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b970_0) == 40, "");

struct s_14163b970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x1e0_64; /* struct s_14157ac90_1 * */
    uint8_t _pad_0x1e8[8];
    uint64_t f0x1f0_64; /* struct s_14157ac90_1 * */
    uint64_t f0x1f8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x200_64; /* struct s_14157ac90_1 * */
    uint64_t f0x208_64; /* struct s_14157ac90_1 * */
    uint64_t f0x210_64; /* struct s_14157ac90_1 * */
    uint64_t f0x218_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b970_1) == 544, "");

struct s_14163b970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141640f00_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b970_32) == 152, "");

struct s_14163b970_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b970_33) == 1, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141640f00_1; /* likely: accessed elsewhere (types.h) */

struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

// 0x14163b970 sub_14163b970 (304 bytes)
// likely: the result (heuristic)
void *sub_14163b970(struct s_14163b970_0 *a1, struct s_14163b970_1 *a2)
{
    struct s_14163b970_32 *v1;
    struct s_14163b970_33 *v2;
    uint32_t v3, v6;
    struct s_141614070_2 *v4;
    struct s_14157ac90_1 *v5;
    uint8_t local_38[48];

    if (a1->f0x10_64 != 0) {
        return (void *)a1->f0x10_64;
    }
    v1 = (struct s_14163b970_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_14163b970_33 *)a1->f0x20_64;
        if (v2 != NULL) {
            v3 = (uint32_t)v2->f0x0_8 & 0xf;
            if (v3 == 0 || v3 - 4 < 3) {
                v4 = (struct s_141614070_2 *)sub_141640f00(v2, v1->f0x90_64);
                sub_141614070(local_38, v1, v4);
                sub_14157ac90((void *)a1 + 16, sub_141652250(a2, a1->f0x18_64, v4));
                sub_14154f150(local_38);
                return (void *)a1->f0x10_64;
            }
            v5 = (struct s_14157ac90_1 *)a2->f0x1f0_64;
            sub_14157ac90((void *)a1 + 16, v5);
            return (void *)a1->f0x10_64;
        }
    }
    v6 = (int32_t)(a1->f0x0_32 << 22) >> 27;
    if (v6 <= 14) {
        switch ((int64_t)(int32_t)v6) {
        case 0: case 1: case 2:
            v5 = (struct s_14157ac90_1 *)a2->f0x1d8_64;
            sub_14157ac90((void *)a1 + 16, v5);
            break;
        case 3: case 4:
            v5 = (struct s_14157ac90_1 *)a2->f0x1e0_64;
            sub_14157ac90((void *)a1 + 16, v5);
            break;
        case 5:
            v5 = (struct s_14157ac90_1 *)a2->f0x1f8_64;
            sub_14157ac90((void *)a1 + 16, v5);
            break;
        case 6:
            v5 = (struct s_14157ac90_1 *)a2->f0x208_64;
            sub_14157ac90((void *)a1 + 16, v5);
            break;
        case 7:
            v5 = (struct s_14157ac90_1 *)a2->f0x210_64;
            sub_14157ac90((void *)a1 + 16, v5);
            break;
        case 8:
            v5 = (struct s_14157ac90_1 *)a2->f0x200_64;
            sub_14157ac90((void *)a1 + 16, v5);
            break;
        case 9: case 10:
            v5 = (struct s_14157ac90_1 *)a2->f0x218_64;
            sub_14157ac90((void *)a1 + 16, v5);
            break;
        case 11: case 12: case 13: case 14:
            v5 = (struct s_14157ac90_1 *)a2->f0x1f0_64;
            sub_14157ac90((void *)a1 + 16, v5);
            break;
        default:
            __unreachable();
        }
    }
    return (void *)a1->f0x10_64;
}
