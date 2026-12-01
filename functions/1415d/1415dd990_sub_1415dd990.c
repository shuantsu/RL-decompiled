/* sub_1415dd990 @ 0x1415dd990
 * 158 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dd9ad strcmp (import)
 *   0x1415dd9cf strcmp (import)
 *   0x1415dda03 sub_141613380
 *   0x1415dda0e sub_14165ad20
 *   0x1415dda1e sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420415c0 "bigEndian"
 *   0x1420415d0 "littleEndian"
 * interface:
 *   signature: void sub_1415dd990(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dd990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dd990_32 * */
    uint8_t _pad_0x30[48];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd990_0) == 100, "");

struct s_1415dd990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd990_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dd990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd990_33) == 28, "");

// 0x1415dd990 sub_1415dd990 (158 bytes)
// likely: that there is no result (heuristic)
void sub_1415dd990(struct s_1415dd990_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    struct s_141613380_2 *v2;
    struct s_1415dd990_33 *v3;
    uint32_t v4;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = *(uint64_u *)*(uint64_u *)a3;
    if ((uint32_t)strcmp(v1, "bigEndian") /* likely */ == 0) {
        a1->f0x60_32 = a1->f0x60_32 & 0xffffffe7;
        return;
    }
    if ((uint32_t)strcmp(v1, "littleEndian") /* likely */ == 0) {
        a1->f0x60_32 = a1->f0x60_32 & 0xffffffef;
        a1->f0x60_32 = a1->f0x60_32 | 8;
        return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165ad20(v2, sub_141613380(local_18, 1508, v2));
    v3 = (struct s_1415dd990_33 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
