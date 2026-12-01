/* sub_140955480 @ 0x140955480
 * 398 bytes, 26 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409554bf (indirect)
 *   0x1409554d5 (indirect)
 *   0x14095550f (indirect)
 *   0x140955528 (indirect)
 *   0x14095554f (indirect)
 *   0x140955568 (indirect)
 *   0x14095558f (indirect)
 *   0x1409555ab (indirect)
 *   0x1409555df (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140955480(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140955480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955480_0) == 84, "");

// 0x140955480 sub_140955480 (398 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_140955480(struct s_140955480_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v5, v8, v11, v14;
    int32_t v3, v4, v6, v7, v9, v10, v12, v13, v15, v16;

    v1 = a5;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 8) /* likely */;
    } else {
        v2 = a2 + 7;
        v3 = 7;
        do {
            VCALL(a1, 1)(a1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a3 + 12, 4) /* likely */;
    } else {
        v5 = a3 + 15;
        v6 = 3;
        do {
            VCALL(a1, 1)(a1, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a3 + 16, 4) /* likely */;
    } else {
        v8 = a3 + 19;
        v9 = 3;
        do {
            VCALL(a1, 1)(a1, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a4, 4) /* likely */;
    } else {
        v11 = a4 + 3;
        v12 = 3;
        do {
            VCALL(a1, 1)(a1, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, v1, 4) /* likely */; return;
    }
    v14 = v1 + 3;
    v15 = 3;
    do {
        VCALL(a1, 1)(a1, v14, 1) /* likely */;
        v16 = v15 - 1;
        v14 = v14 - 1;
        v15 = v16;
    } while (v15 > -1);
    return;
}
