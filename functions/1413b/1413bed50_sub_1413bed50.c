/* sub_1413bed50 @ 0x1413bed50
 * 181 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bed74 (indirect)
 *   0x1413bed82 sub_1413b72f0
 *   0x1413bedb3 strstr (import)
 *   0x1413bedc7 strstr (import)
 *   0x1413beded (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420101f0 "-forcepack"
 *   0x142010200 ".forcepack"
 * interface:
 *   signature: void sub_1413bed50(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bed50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bed50_0) == 24, "");

// 0x1413bed50 sub_1413bed50 (181 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_1413bed50(struct s_1413bed50_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v7;
    void *v2, *v4, *v11;
    int64_t v5, v6, v9, v10;
    uint8_t v8;

    v1 = a5;
    v2 = (void *)a1->f0x8_64;
    v3 = VCALL(v2, 4)(v2, a3) /* likely */;
    v4 = (void *)a1->f0x10_64;
    v5 = sub_1413b72f0(v4, v3 + 16);
    if (v5 < 0) {
        v6 = v5;
        v7 = 0;
    } else {
        v6 = *(uint64_u *)v4;
        v7 = v6 + ((v5 * 3 + 4) << 3);
    }
    if (v1 == 0) {
        v8 = 0;
    } else {
        v9 = strstr(v1, "-forcepack") /* likely */;
        if (v9 != 0) {
            v8 = 1;
        } else {
            v10 = strstr(v1, ".forcepack") /* likely */;
            if (v10 == 0) {
                v8 = 0;
            } else {
                v8 = 1;
            }
        }
    }
    if (v7 == 0 || v8 != 0) {
        v11 = (void *)a1->f0x8_64;
        VCALL(v11, 2)(v11, a3, v1) /* likely */;
    }
    return;
}
