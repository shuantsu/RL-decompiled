/* sub_14165c6f0 @ 0x14165c6f0
 * 265 bytes, 16 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165c728 sub_141636a90
 *   0x14165c75a sub_141572050
 *   0x14165c782 sub_14163f0a0
 *   0x14165c7a6 sub_1416410f0
 *   0x14165c7d9 sub_141655450
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14165c6f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161f1e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14165c6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_14165c6f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c6f0_0) == 136, "");

struct s_141655450_2; /* likely: accessed elsewhere (types.h) */

struct s_14165c6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c6f0_32) == 440, "");

struct s_14165c6f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14165c6f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c6f0_33) == 16, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_14165c6f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c6f0_34) == 41, "");

struct s_141655450_0; /* likely: accessed elsewhere (types.h) */

// 0x14165c6f0 sub_14165c6f0 (265 bytes)
// likely: that there is no result (heuristic)
void sub_14165c6f0(struct s_14165c6f0_0 *a1, void *a2, void *a3, struct s_141655450_2 *a4, uint32_t a5)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3, v8;
    struct s_14165c6f0_33 *v4;
    struct s_141655450_0 *v5;

    v1 = a5;
    if ((uint64_t)a3 != *(uint64_u *)(a1->f0x80_64 + 432)) {
        return;
    }
    v2 = *(uint32_u *)sub_141636a90((void *)a1 + 40, a2);
    for (;;) {
        v3 = a1->f0x28_64;
        if (v2 < v3) {
            v4 = (struct s_14165c6f0_33 *)sub_141572050(a1->f0x30_64, v2);
        } else {
            v4 = (struct s_14165c6f0_33 *)(a1->f0x38_64 + 16 + ((uint32_t)v2 - v3) * 56);
        }
        if (((*(uint8_t *)(v4->f0x8_64 + 40) >> 4) & 1) != 0) {
            v5 = (struct s_141655450_0 *)sub_1416410f0(a1);
            v6 = v4->f0x0_32;
            v7 = (int32_t)(v6 << 22) >> 27;
            if (v7 == 11 && v1 != v7) break;
            sub_141655450(v5, (int64_t)(int32_t)(v6 << 5) >> 15, a4, v1);
            return;
        }
        v8 = a1->f0x28_64;
        if (v2 >= v8) {
            v2 = *(uint64_u *)((v2 - v8) * 56 + a1->f0x38_64 + 8);
        } else {
            v2 = sub_14163f0a0(a1->f0x30_64, v2);
        }
        if ((int64_t)v2 <= -1) break;
    }
    return;
}
