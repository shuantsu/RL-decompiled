/* sub_140132930 @ 0x140132930
 * 440 bytes, 11 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140132af0, unwind sub_140132be0
 * calls:
 *   0x140132970 (indirect)
 *   0x140132992 memset (import)
 *   0x1401329a6 (indirect)
 *   0x1401329d7 class_141fff7e0::class_141fff7e0 (7)
 *   0x1401329ee sub_1400b0bd0
 *   0x140132a00 sub_1400a7eb0
 *   0x140132ad1 free (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_140132930(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140132930 sub_140132930 (440 bytes)
// likely: that there is no result (heuristic)
void sub_140132930(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18;
    void *v2, *v13, *v14, *v19;
    bool v6;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a8;
    v2 = (void *)a5;
    v3 = a9 + 7;
    v4 = v3 >> 3;
    v5 = (uint32_t)VCALL(v2, 8)(v2) /* likely */;
    v6 = v4 > v5;
    v7 = (v6 ? v4 : v5) - v5;
    memset(v1, 0, v7) /* likely */;
    VCALL(v2, 15)(v2, v7 + v1, v6 ? v5 : v4) /* likely */;
    v8 = a9;
    if (v5 << 3 < v8) {
        return;
    }
    v9 = a8;
    class_141fff7e0__ctor_7((struct class_141fff7e0 *)&local_78, v9, v4, 0);
    sub_1400b0bd0(&local_78, 1 - v8 + (v3 & 0xfffffffffffffff8));
    sub_1400a7eb0(&local_78, v9, v4, 0);
    local_78 = (uint64_t)&g_141fff7e0;
    v10 = local_68;
    v11 = local_60;
    v12 = v10 < v11 ? v10 : v11;
    v13 = (void *)local_58;
    if (v12 == 0) {
        free(v13) /* likely */;
        return;
    }
    v14 = v13 + (v12 << 3);
    v15 = v12 & 7;
    if (v15 == 0) {
        v16 = v12;
    } else {
        v17 = 0;
        do {
            v14 = v14 - 8;
            *(uint64_u *)v14 = 0;
            v17 = v17 + 1;
        } while (v15 != v17);
        v16 = v12 - v17;
    }
    if (v12 - 1 >= 7) {
        v18 = 0;
        do {
            v19 = v14 + (v18 << 3);
            *(uint64_u *)(v19 - 8) = 0;
            *(uint64_u *)(v19 - 16) = 0;
            *(uint64_u *)(v19 - 24) = 0;
            *(uint64_u *)(v19 - 32) = 0;
            *(uint64_u *)(v19 - 40) = 0;
            *(uint64_u *)(v19 - 48) = 0;
            *(uint64_u *)(v19 - 56) = 0;
            *(uint64_u *)(v19 - 64) = 0;
            v18 = v18 - 8;
        } while (-v16 != v18);
    }
    free(v13) /* likely */;
    return;
}
