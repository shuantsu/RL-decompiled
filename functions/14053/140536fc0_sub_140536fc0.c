/* sub_140536fc0 @ 0x140536fc0
 * 333 bytes, 17 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140537020 sub_140438f90
 *   0x14053702d sub_1417096b8
 *   0x14053705a memmove (import)
 *   0x140537077 sub_1402d7bd0
 *   0x1405370a7 sub_140324c10
 * tail calls:
 *   sub_140541970
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140536fc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140536fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140536fc0_33 * */
    uint8_t _pad_0xc8[80];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536fc0_0) == 296, "");

struct s_140536fc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536fc0_32) == 8, "");

struct s_140536fc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140541970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140536fc0_33) == 16, "");

struct s_140541970_0; /* likely: accessed elsewhere (types.h) */

// 0x140536fc0 sub_140536fc0 (333 bytes)
// likely: that there is no result (heuristic)
void sub_140536fc0(struct s_140536fc0_0 *a1, void *a2)
{
    struct s_140536fc0_33 *v1;
    uint64_t v2, v7, v8, v9;
    int32_t v3, v4, v6, v10;
    struct s_140536fc0_32 *v5;

    if ((int32_t)a1->f0x120_32 < 1) {
        v1 = (struct s_140536fc0_33 *)a1->f0xc0_64;
        if (v1 == NULL) {
            return;
        }
        sub_140541970(v1->f0x8_64, a2); return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 1;
    do {
        v5 = *(ptr_u *)(v2 + a1->f0x118_64);
        if (v5 == NULL || v5->f0x0_64 != (uint64_t)a2) goto continue_b11;
        sub_140438f90(v5);
        sub_14038f780();
        v6 = ~v3 + a1->f0x120_32;
        if (v6 != 0) {
            v7 = a1->f0x118_64;
            memmove(v7 + ((int64_t)v3 << 3), v7 + ((int64_t)v4 << 3), (int64_t)v6 << 3) /* likely */;
        }
        a1->f0x120_32 = a1->f0x120_32 - 1;
        v8 = sub_1402d7bd0(a1->f0x120_32, a1->f0x124_32, 8);
        if ((uint32_t)v8 != a1->f0x124_32) {
            a1->f0x124_32 = v8;
            v9 = a1->f0x118_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a1->f0x118_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        v3 = v3 - 1;
        v4 = v4 - 1;
        v2 = v2 - 8;
    continue_b11:
        v10 = v3 + 1;
        v2 = v2 + 8;
        v3 = v10;
        v4 = v4 + 1;
    } while (v3 < (int32_t)a1->f0x120_32);
    v1 = (struct s_140536fc0_33 *)a1->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    sub_140541970(v1->f0x8_64, a2); return;
}
