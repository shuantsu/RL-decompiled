/* sub_1414557b0 @ 0x1414557b0
 * 210 bytes, 19 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414557d6 sub_1414525c0
 *   0x14145581b sub_1414556f0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414557b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_1414557b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f0750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414557b0_0) == 24, "");

struct s_1414557b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414557b0_32) == 16, "");

struct s_1414557b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414557b0_33) == 16, "");

struct s_1413f0750_0; /* likely: accessed elsewhere (types.h) */

// 0x1414557b0 sub_1414557b0 (210 bytes)
// likely: that there is no result (heuristic)
void sub_1414557b0(struct s_1414557b0_0 *a1, struct s_1413f0750_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1414557b0_32 *v1;
    int64_t v2;
    uint64_t v3, v4, v6, v8;
    struct s_1414557b0_33 *v5;
    void *v7, *v9;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_1414525c0(a1, &local_38, a3, &shadow_2);
    v1 = (struct s_1414557b0_32 *)local_38;
    v2 = local_30;
    v3 = shadow_2;
    v4 = a4 - a3;
    for (;;) {
        if (v1 == NULL || v2 < 0) break;
        if (v2 >= (int32_t)v1->f0x8_32) break;
        v5 = *(ptr_u *)(v1->f0x0_64 + (v2 << 3));
        if (v3 == 0) {
            sub_1414556f0(v5, a1->f0x10_64, a2);
        }
        if (v4 == 0) break;
        v6 = v5->f0x8_64;
        if (v6 != 0) {
            v7 = (void *)v5->f0x0_64;
            v8 = v6 - 1;
            if (v7 == NULL || v8 >= v6) {
                v9 = NULL;
            } else {
                v9 = v7 + (v8 << 1);
            }
            if (*(uint16_u *)v9 == 0) {
                v6 = v8;
            }
        }
        if (v4 <= v6) {
            v6 = v4 + v3;
        }
        v4 = v4 + (v3 - v6);
        if (v2 >= (int64_t)v1->f0x8_64) {
            v3 = 0;
        } else {
            v2 = v2 + 1;
            v3 = 0;
        }
    }
    return;
}
