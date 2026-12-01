/* sub_140bc0a50 @ 0x140bc0a50
 * 179 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc0acb sub_140bbf2c0
 *   0x140bc0ae1 sub_140bbf2c0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bc0a50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc0a50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0a50_2) == 68, "");

struct s_140bc0a50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0a50_1) == 12, "");

struct s_140bbf2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc0a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bbf2c0_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0a50_32) == 12, "");

// 0x140bc0a50 sub_140bc0a50 (179 bytes)
// likely: that there is no result (heuristic)
void sub_140bc0a50(uint64_t a1, struct s_140bc0a50_1 *a2, struct s_140bc0a50_2 *a3, void *a4, uint64_t a5)
{
    struct s_140bc0a50_32 *v1;
    int32_t v2, v5, v6;
    void *v3, *v8;
    int64_t v4, v7;

    v1 = (struct s_140bc0a50_32 *)a5;
    v2 = a2->f0x8_32;
    v3 = (void *)a3 + ((int64_t)v2 << 3);
    if (*(uint64_u *)v3 != 0) {
        return;
    }
    if (v2 >= 1) {
        v4 = 0;
        do {
            if (*(uint64_u *)((void *)a3 + (v4 << 3)) == 0) {
                return;
            }
            v4 = v4 + 1;
        } while (v4 < v2);
    }
    v5 = a3->f0x40_32;
    v6 = v2 + 1;
    if (v6 < v5) {
        v7 = v6;
        do {
            if (*(uint64_u *)((void *)a3 + (v7 << 3)) == 0) {
                return;
            }
            v7 = v7 + 1;
        } while (v7 < v5);
    }
    *(ptr_u *)v3 = a4;
    v8 = (void *)a2->f0x0_64;
    sub_140bbf2c0(v1->f0x0_64, v8 + 168, a3, v1->f0x8_32);
    sub_140bbf2c0(v1->f0x0_64, v8 + 184, a3, v1->f0x8_32);
    *(uint64_u *)v3 = 0;
    return;
}
