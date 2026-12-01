/* sub_141421ca0 @ 0x141421ca0
 * 155 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141421ccc sub_141385ce0
 *   0x141421ce3 memcpy (import)
 *   0x141421d0e sub_141385ce0
 *   0x141421d1f sub_141385ce0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141421ca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14141daf0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141421ca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141385ce0_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421ca0_0) == 40, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x141421ca0 sub_141421ca0 (155 bytes)
// likely: that there is no result (heuristic)
void sub_141421ca0(struct s_141421ca0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x18_64;
    if (a2 >= v1) {
        if (a1->f0x20_64 == 0) {
            a1->f0x18_64 = 16;
            a1->f0x20_64 = sub_141385ce0(a1->f0x0_64, 128);
        } else {
            v2 = sub_141385ce0(a1->f0x0_64, v1 << 4);
            memcpy(v2, a1->f0x20_64, a1->f0x10_64 << 3) /* likely */;
            v3 = a1->f0x18_64 << 1;
            a1->f0x20_64 = v2;
            a1->f0x18_64 = v3;
        }
    }
    v4 = sub_141385ce0(a1->f0x0_64, 256);
    *(uint64_u *)(a1->f0x20_64 + (a2 << 3)) = v4;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}
