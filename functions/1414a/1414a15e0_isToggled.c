/* isToggled @ 0x1414a15e0
 * name: isToggled (registration table, likely)
 * registered (likely) as "isToggled" in the table at 0x142017000 (11 entries)
 * 311 bytes, 14 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a1651 sub_141532d20
 *   0x1414a16ab sub_141533e10
 *   0x1414a16e7 sub_1413c3ec0
 *   0x1414a16fb sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022450 "KeyIsToggled needs one Argument (the key code)"
 * interface:
 *   signature: void isToggled(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a15e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a15e0_34 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a15e0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a15e0_0) == 64, "");

struct s_1414a15e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414a15e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a15e0_32) == 240, "");

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a15e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a15e0_33) == 105, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a15e0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a15e0_34) == 9, "");

// 0x1414a15e0 isToggled (311 bytes)
// likely: that there is no result (heuristic)
void isToggled(struct s_1414a15e0_0 *a1)
{
    struct s_1414a15e0_32 *v1, *v5;
    uint32_t v2, v6, v7;
    struct s_141532d20_0 *v3;
    uint64_t v4;
    struct s_141533e10_0 *v8;
    void *v9, *v11;
    uint8_t v10;
    struct s_1414a15e0_34 *v12;

    if ((int32_t)a1->f0x38_32 <= 0) {
        sub_14150d4a0(a1->f0x30_64, "KeyIsToggled needs one Argument (the key code)") /* likely */; return;
    }
    v1 = (struct s_1414a15e0_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141532d20_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    v4 = sub_141532d20(v3, v1);
    v5 = (struct s_1414a15e0_32 *)a1->f0x30_64;
    if (*(uint8_t *)(v5->f0xe8_64 + 104) != 1 || (int32_t)a1->f0x38_32 < 2) {
        v6 = 0;
    } else {
        v7 = a1->f0x3c_32 - 1;
        if (v7 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
            v8 = NULL;
        } else {
            v8 = (struct s_141533e10_0 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
        }
        v6 = (uint32_t)sub_141533e10(v8, v5);
    }
    v9 = (void *)a1->f0x10_64;
    if (v6 > 5) {
        v10 = 0;
    } else {
        v11 = (void *)((uint64_t)v6 * 1672 + (*(uint64_u *)(v9 == NULL ? 312 : (uint64_t)v9 + 280) + 5208));
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v10 = (uint8_t)sub_1413c3ec0(v11, (uint32_t)v4);
        }
    }
    v12 = (struct s_1414a15e0_34 *)a1->f0x8_64;
    sub_1414e77a0(v12);
    v12->f0x8_8 = v10;
    v12->f0x0_8 = 2;
    return;
}
