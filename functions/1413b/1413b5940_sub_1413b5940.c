/* sub_1413b5940 @ 0x1413b5940
 * 226 bytes, 13 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b59f5 sub_1413743d0
 *   0x1413b5a08 sub_1413b68f0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b5940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b5940_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1413743d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5940_2) == 16, "");

struct s_1413b5940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5940_32) == 16, "");

struct s_1413b5940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5940_33) == 20, "");

struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413b5940 sub_1413b5940 (226 bytes)
// likely: that there is no result (heuristic)
void sub_1413b5940(void *a1, void *a2, struct s_1413b5940_2 *a3)
{
    void *v1, *v5;
    uint64_t v2, v3, v10;
    struct s_1413b5940_32 *v4;
    int64_t v6, v8;
    struct s_1413b5940_33 *v7;
    uint32_t v9;

    v1 = (void *)a3->f0x0_64;
    v2 = 4;
    v3 = 5381;
    do {
        v3 = v3 * 0x1003f + *(uint8_t *)(v1 + v2 - 1);
        v2 = v2 - 1;
    } while (v2 != 0);
    v4 = *(ptr_u *)a1;
    if (v4 == NULL) {
        sub_1413b68f0(a1, a2, a3, v3);
        return;
    }
    v5 = (void *)v4 + 16;
    v6 = v4->f0x8_64 & v3;
    v7 = v5 + (v6 << 5);
    if (v7->f0x0_64 == -2 || v7->f0x8_64 != (uint64_t)v6) {
        sub_1413b68f0(a1, a2, a3, v3);
        return;
    }
    v8 = v6;
    for (;;) {
        if (v7->f0x8_64 == (uint64_t)v6) {
            v9 = *(uint32_u *)v1;
            if (v7->f0x10_32 == v9) {
                if (v8 < 0) break;
                v10 = ((v8 + 1) << 5) + (uint64_t)v4;
                *(uint32_u *)v10 = v9;
                sub_1413743d0(v10 + 8, a3->f0x8_64);
                return;
            }
        }
        v8 = v7->f0x0_64;
        if (v8 == -1) break;
        v7 = v5 + (v8 << 5);
    }
    sub_1413b68f0(a1, a2, a3, v3);
    return;
}
