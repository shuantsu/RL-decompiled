/* sub_141205990 @ 0x141205990
 * 275 bytes, 22 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412059a0 __chkstk
 *   0x141205a21 BUF_MEM_grow
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141205990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_141205990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141205990_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205990_0) == 49, "");

struct s_141205990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205990_32) == 16, "");

// 0x141205990 sub_141205990 (275 bytes)
// likely: the result (heuristic)
int32_t sub_141205990(struct s_141205990_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9;
    struct s_141205990_32 *v2, *v8;

    __chkstk();
    if (a1->f0x28_64 == 0 || a2 == 0) {
        return 0;
    }
    v1 = a1->f0x18_64;
    if (a1->f0x20_64 - v1 < a2) {
        return 0;
    }
    v2 = (struct s_141205990_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = v2->f0x0_64;
        if (v3 - v1 < a2) {
            v4 = a2 > v3 ? a2 : v3;
            if (v4 < 0x8000000000000000) {
                v5 = v4 << 1;
                v6 = v5 < 256 ? 256 : v5;
            } else {
                v6 = 0xffffffffffffffff;
            }
            if (BUF_MEM_grow(v2, v6) == 0) {
                return 0;
            }
        }
    }
    if (a3 == NULL) {
        return 1;
    }
    v7 = a1->f0x8_64;
    if (v7 == 0) {
        v8 = (struct s_141205990_32 *)a1->f0x0_64;
        if (v8 != NULL) {
            v7 = v8->f0x8_64;
            if (v7 != 0) goto L_b13;
        }
        v9 = 0;
        goto L_b17;
    }
L_b13:
    if ((a1->f0x30_8 & 1) == 0) {
        v9 = a1->f0x10_64 + v7;
    } else {
        v9 = a1->f0x20_64 - a1->f0x10_64 + v7;
    }
L_b17:
    *(uint64_u *)a3 = v9;
    if ((a1->f0x30_8 & 1) != 0 && v9 != 0) {
        *(uint64_u *)a3 = v9 - a2;
    }
    return 1;
}
