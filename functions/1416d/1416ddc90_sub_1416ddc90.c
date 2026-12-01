/* sub_1416ddc90 @ 0x1416ddc90
 * 232 bytes, 14 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ddcb4 sub_1416dda00
 *   0x1416ddcc4 sub_1416ec6e0
 *   0x1416ddcd7 sub_1416ddf40
 *   0x1416ddcf1 sub_1416e9160
 *   0x1416ddd09 sub_1416d77b0
 *   0x1416ddd24 sub_1416ec6e0
 *   0x1416ddd51 sub_1416dd280
 * tail calls:
 *   sub_1416ec720
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205ffb0 "WARNING: failed to save cookies in %s\n"
 * interface:
 *   signature: void sub_1416ddc90(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416ddc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1416ddc90_32 * */
    uint8_t _pad_0xe8[2824];
    uint64_t f0xbf0_64; /* pointer */
    uint8_t _pad_0xbf8[728];
    uint64_t f0xed0_64; /* struct s_1416d77b0_0 * */
    uint8_t _pad_0xed8[16];
    uint64_t f0xee8_64; /* struct s_1416ddf40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ddc90_0) == 3824, "");

struct s_1416ddf40_0; /* likely: accessed elsewhere (types.h) */

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416ddc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ddc90_32) == 176, "");

// 0x1416ddc90 sub_1416ddc90 (232 bytes)
// likely: that there is no result (heuristic)
void sub_1416ddc90(struct s_1416ddc90_0 *a1, uint8_t a2)
{
    struct s_1416d77b0_0 *v1;
    struct s_1416ddc90_32 *v2;

    if (a1->f0xbf0_64 == 0) {
        if (a2 != 0) {
            v1 = (struct s_1416d77b0_0 *)a1->f0xed0_64;
            if (v1 != NULL) {
                sub_1416d77b0(v1);
                a1->f0xed0_64 = 0;
            }
        }
        sub_1416ec6e0(a1, 2);
    } else {
        if (a1->f0xed0_64 != 0) {
            sub_1416dda00(a1);
        }
        sub_1416ec6e0(a1, 2);
        if ((uint32_t)sub_1416ddf40(a1->f0xee8_64, a1->f0xbf0_64) != 0) {
            sub_1416e9160(a1, "WARNING: failed to save cookies in %s\n", a1->f0xbf0_64) /* likely */;
        }
    }
    if (a2 != 0) {
        v2 = (struct s_1416ddc90_32 *)a1->f0xe0_64;
        if (v2 == NULL || a1->f0xee8_64 != v2->f0xa8_64) {
            sub_1416dd280(a1->f0xee8_64);
            a1->f0xee8_64 = 0;
        }
    }
    sub_1416ec720(a1, 2); return;
}
