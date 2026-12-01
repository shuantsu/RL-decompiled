/* sub_1413b1440 @ 0x1413b1440
 * 165 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b148f sub_1413f0ff0
 *   0x1413b14a1 (indirect)
 *   0x1413b14c4 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413b1440(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b1440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b1440_32) == 16, "");

struct s_1413b1440_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b1440_33) == 4, "");

// 0x1413b1440 sub_1413b1440 (165 bytes)
// likely: that there is no result (heuristic)
void sub_1413b1440(void *a1)
{
    struct s_1413b1440_32 *v1;
    uint64_t v2, v3, v4, v9;
    void *v5, *v8, *v10;
    struct s_1413b1440_33 *v6;
    uint32_t v7;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    v3 = v1->f0x8_64 + 1;
    for (;;) {
        v4 = *(uint64_u *)a1 + v2;
        v5 = (void *)(v4 + 16);
        if (*(uint64_u *)v5 == -2) goto continue_b7;
        v6 = *(ptr_u *)(v4 + 32);
        if (v6 != NULL) {
            v7 = v6->f0x0_32;
            v6->f0x0_32 = v7 - 1;
            if (v7 == 1) {
                sub_1413f0ff0(v6);
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, v6) /* likely */;
            }
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b7:
        v9 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 24;
            v3 = v9;
        } else {
            break;
        }
    }
    v10 = *(ptr_u *)&g_14251f348;
    VCALL(v10, 12)(v10, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = v9;
    return;
}
