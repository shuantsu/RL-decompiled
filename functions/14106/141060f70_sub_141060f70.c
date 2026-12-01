/* sub_141060f70 @ 0x141060f70
 * 34 bytes, 4 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141084d30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141060f70(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060f70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060f70_0) == 16, "");

struct s_141060f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060f70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060f70_32) == 16, "");

struct s_141060f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141084d30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060f70_33) == 64, "");

struct s_141084d30_0; /* likely: accessed elsewhere (types.h) */

// 0x141060f70 sub_141060f70 (34 bytes)
// likely: that there is no result (heuristic)
void sub_141060f70(struct s_141060f70_0 *a1)
{
    struct s_141060f70_32 *v1;
    struct s_141084d30_0 *v2;

    v1 = (struct s_141060f70_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(v1->f0x8_64 + 56);
        if (v2 != NULL) {
            sub_141084d30(v2, a1); return;
        }
    }
    return;
}
