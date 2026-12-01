/* sub_141380910 @ 0x141380910
 * 188 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138096c (indirect)
 *   0x14138098e (indirect)
 *   0x1413809b0 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141380910(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141380910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141380910_32) == 16, "");

// 0x141380910 sub_141380910 (188 bytes)
// likely: that there is no result (heuristic)
void sub_141380910(void *a1)
{
    struct s_141380910_32 *v1;
    uint64_t v2, v3, v4, v14;
    void *v5, *v6, *v7, *v9, *v10, *v11, *v13, *v15;
    uint32_t v8, v12;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    v3 = v1->f0x8_64 + 1;
    for (;;) {
        v4 = *(uint64_u *)a1 + v2;
        v5 = (void *)(v4 + 16);
        if (*(uint64_u *)v5 == -2) goto continue_b8;
        v6 = (void *)(*(uint64_u *)(v4 + 40) & 0xfffffffffffffffc);
        v7 = v6 + 8;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v6) /* likely */;
        }
        v10 = (void *)(*(uint64_u *)(v4 + 32) & 0xfffffffffffffffc);
        v11 = v10 + 8;
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v12 - 1;
        if (v12 == 1) {
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v10) /* likely */;
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b8:
        v14 = v3 - 1;
        if (v3 != 1) {
            v2 = v2 + 40;
            v3 = v14;
        } else {
            break;
        }
    }
    v15 = *(ptr_u *)&g_14251f348;
    VCALL(v15, 12)(v15, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = v14;
    return;
}
