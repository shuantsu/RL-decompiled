/* sub_140f91090 @ 0x140f91090
 * 390 bytes, 8 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f91131 sub_140f90180
 *   0x140f91199 qsort (import)
 *   0x140f911d2 sub_140f91090
 *   0x140f911fa sub_140f91090
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f91090(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f91090 sub_140f91090 (390 bytes)
// likely: that there is no result (heuristic)
void sub_140f91090(void *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v6, *v7, *v8;
    uint64_t v3, v12, v13, v14;
    int32_t v4, v5;
    uint16_t v9, v10;
    bool v11;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a3;
    v4 = a4 - a3;
    v5 = *(uint32_u *)v2;
    v6 = v1 + ((int64_t)v5 << 4);
    *(uint32_u *)v2 = v5 + 1;
    if (v4 == 1) {
        v7 = a1 + (v3 << 4);
        *(uint16_u *)v6 = *(uint16_u *)v7;
        *(uint16_u *)(v6 + 2) = *(uint16_u *)(v7 + 2);
        *(uint16_u *)(v6 + 4) = *(uint16_u *)(v7 + 4);
        *(uint16_u *)(v6 + 6) = *(uint16_u *)(v7 + 6);
        *(uint16_u *)(v6 + 8) = *(uint16_u *)(v7 + 8);
        *(uint16_u *)(v6 + 10) = *(uint16_u *)(v7 + 10);
        *(uint32_u *)(v6 + 12) = *(uint32_u *)(v7 + 12);
        return;
    }
    v8 = v6 + 6;
    sub_140f90180(a1, __noarg, (uint32_t)a3, (uint32_t)a4, v6, v8);
    v9 = *(uint16_u *)(v6 + 8) - *(uint16_u *)(v6 + 2);
    v10 = *(uint16_u *)v8 - *(uint16_u *)v6;
    v11 = v9 > v10;
    if ((uint16_t)(*(uint16_u *)(v6 + 10) - *(uint16_u *)(v6 + 4)) > (v9 <= v10 ? v10 : v9)) {
        v12 = (uint64_t)sub_140f90370;
    } else if (v11) {
        if (v11) {
            v12 = (uint64_t)sub_140f90350;
        } else {
            v12 = (uint64_t)sub_140f90370;
        }
    } else {
        v12 = (uint64_t)sub_140f90330;
    }
    qsort(a1 + (v3 << 4), (int64_t)v4, 16, v12) /* likely */;
    v13 = a2;
    v14 = (uint32_t)(a3 + ((v4 - (v4 >> 31)) >> 1));
    sub_140f91090(a1, v13, (uint32_t)a3, v14, v2, v1) /* likely */;
    sub_140f91090(a1, v13, v14, (uint32_t)a4, v2, v1) /* likely */;
    *(uint32_u *)(v6 + 12) = v5 - *(uint32_u *)v2;
    return;
}
