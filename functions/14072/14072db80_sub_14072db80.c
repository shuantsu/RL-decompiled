/* sub_14072db80 @ 0x14072db80
 * 121 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072db8f sub_140958220
 *   0x14072dbd2 sub_14072ec30
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14072db80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072db80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14072db80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072db80_0) == 144, "");

struct s_14072db80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072db80_32) == 108, "");

struct s_14072db80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072db80_33) == 253, "");

// 0x14072db80 sub_14072db80 (121 bytes)
// likely: that there is no result (heuristic)
void sub_14072db80(struct s_14072db80_0 *a1)
{
    struct s_14072db80_32 *v1;
    uint64_t v2;
    int32_t v3, v5;
    struct s_14072db80_33 *v4;

    sub_140958220(a1, 0);
    v1 = (struct s_14072db80_32 *)a1->f0x88_64;
    if ((int32_t)v1->f0x68_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x60_64);
        if (v4 != NULL && (v4->f0xfc_8 & 8) != 0) {
            sub_14072ec30(a1, v4, 0, 1);
        }
        v1 = (struct s_14072db80_32 *)a1->f0x88_64;
        v5 = v3 + 1;
        v2 = v2 + 8;
        v3 = v5;
    } while (v3 < (int32_t)v1->f0x68_32);
    return;
}
