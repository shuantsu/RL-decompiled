/* sub_140b02520 @ 0x140b02520
 * 364 bytes, 25 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b025e2 memmove (import)
 *   0x140b0261d (indirect)
 *   0x140b02645 (indirect)
 * tail calls:
 *   sub_140adffb0
 *   sub_140adffa0
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbfe0 g_1422fbfe0 addr
 *   0x1422fbff0 g_1422fbff0 addr
 * interface:
 *   signature: void sub_140b02520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b02520_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02520_1) == 8, "");

struct s_140b02520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02520_0) == 196, "");

struct s_140b02520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b02520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02520_32) == 16, "");

struct s_140b02520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b02520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02520_33) == 16, "");

// 0x140b02520 sub_140b02520 (364 bytes)
// likely: that there is no result (heuristic)
void sub_140b02520(struct s_140b02520_0 *a1, struct s_140b02520_1 *a2)
{
    int32_t v1, v2, v5, v8;
    int64_t v3;
    uint32_t v4, v6;
    void *v7;
    uint64_t v9;
    struct s_140b02520_32 *v10;
    struct s_140b02520_33 *v11;

    v1 = a1->f0xc0_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = *(uint64_u *)a1->f0xb8_64 != (uint64_t)a2;
        v5 = 0;
        do {
            v3 = v3 + 1;
            v6 = v2 + 1;
            if (v3 < v1) {
                v7 = (void *)(a1->f0xb8_64 + (v3 << 3));
                while (v4 == (*(uint64_u *)v7 != (uint64_t)a2)) {
                    v6 = v6 + 1;
                    v3 = v3 + 1;
                    if (v3 >= v1) break;
                    v7 = v7 + 8;
                }
            }
            v8 = v6 - v2;
            if (v4 == 0) goto continue_b10;
            if (v5 != v2) {
                v9 = a1->f0xb8_64;
                memmove(v9 + ((int64_t)v5 << 3), v9 + ((int64_t)v2 << 3), (int64_t)v8 << 3) /* likely */;
            }
            v5 = v5 + v8;
        continue_b10:
            v2 = v6;
            v4 = v4 ^ 1;
        } while (v3 < v1);
        a1->f0xc0_32 = v5;
    }
    v10 = (struct s_140b02520_32 *)VCALL(a2, 1)(a2) /* likely */;
    while (v10 != NULL) {
        if ((void *)v10 == &g_1422fbff0) {
            sub_140adffb0(a2); return;
        }
        v10 = (struct s_140b02520_32 *)v10->f0x8_64;
    }
    v11 = (struct s_140b02520_33 *)VCALL(a2, 1)(a2) /* likely */;
    if (v11 == NULL) {
        return;
    }
    while ((void *)v11 != &g_1422fbfe0) {
        v11 = (struct s_140b02520_33 *)v11->f0x8_64;
        if (v11 == NULL) {
            return;
        }
    }
    sub_140adffa0(a2); return;
}
