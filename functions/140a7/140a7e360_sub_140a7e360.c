/* sub_140a7e360 @ 0x140a7e360
 * 133 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7e396 sub_1402d7bd0
 *   0x140a7e3be sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a7e360(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a7e360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a7e360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e360_0) == 24, "");

struct s_140a7e360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4600];
    uint64_t f0x11f8_64; /* pointer */
    uint32_t f0x1200_32;
    uint32_t f0x1204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e360_32) == 4616, "");

// 0x140a7e360 sub_140a7e360 (133 bytes)
// likely: that there is no result (heuristic)
void sub_140a7e360(struct s_140a7e360_0 *a1, uint64_t a2)
{
    struct s_140a7e360_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = (struct s_140a7e360_32 *)a1->f0x10_64;
    v2 = v1->f0x1200_32;
    v3 = v1->f0x1204_32;
    v4 = v2 + 1;
    v1->f0x1200_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
        v1->f0x1204_32 = v5;
        v6 = v1->f0x11f8_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            v1->f0x11f8_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(v1->f0x11f8_64 + ((int64_t)v2 << 3)) = a2;
    return;
}
