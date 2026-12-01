/* sub_1415ff780 @ 0x1415ff780
 * 144 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ff7cc sub_141613380
 *   0x1415ff7d7 sub_14165b0c0
 *   0x1415ff7ec sub_1413c5580
 * tail calls:
 *   sub_1415fe2e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ff780(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fde60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1415ff780_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff780_2) == 88, "");

struct s_1415ff780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ff780_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff780_0) == 48, "");

struct s_1415ff780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff780_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ff780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff780_33) == 28, "");

// 0x1415ff780 sub_1415ff780 (144 bytes)
// likely: that there is no result (heuristic)
void sub_1415ff780(struct s_1415ff780_0 *a1, uint64_t a2, struct s_1415ff780_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v7;
    uint64_t v4;
    struct s_141613380_2 *v5;
    struct s_1415ff780_33 *v6;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x48_32;
    v2 = a5;
    v3 = v1 < a4 ? v1 : a4;
    if (v2 != 0) {
        v4 = v2;
    } else {
        v4 = v1 - v3;
    }
    if ((uint32_t)v4 <= v1 - v3) {
        if ((uint32_t)v4 != 0) {
            sub_1415fe2e0(a1, v3 + a3->f0x50_64, v4); return;
        }
    } else {
        v5 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0c0(v5, sub_141613380(local_18, 2006, v5));
        v6 = (struct s_1415ff780_33 *)local_10;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
            return;
        }
    }
    return;
}
