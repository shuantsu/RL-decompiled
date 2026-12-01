/* sub_140087960 @ 0x140087960
 * 297 bytes, 11 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008798f (indirect)
 *   0x140087a21 sub_140090710
 *   0x140087a4f (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140087960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140087960 sub_140087960 (297 bytes)
// likely: that there is no result (heuristic)
void sub_140087960(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v4, v5, v6, v7;
    uint8_t v2;
    uint32_t v3;
    void *v8, *v9, *v10, *v11, *v12;

    v1 = a5;
    v2 = a6;
    v3 = (uint32_t)VCALL(a1, 5)(a1) /* likely */;
    v4 = (v2 & 3) == 0 ? (uint64_t)v3 : 0;
    v5 = a3 == NULL ? (uint64_t)a3 : (uint64_t)v3;
    v6 = (v2 & 2) == 0 ? (uint64_t)v3 : 0;
    if ((v2 & 8) != 0) {
        v7 = v1 - v3;
        a3 = a3 + v7;
        v6 = -v6;
        v4 = -v4;
        v5 = -v5;
        a4 = a4 + v7;
        a2 = a2 + v7;
    }
    if (v3 > v1) {
        return;
    }
    v8 = a3;
    do {
        if (((v2 >> 2) & (a3 != NULL)) == 0) {
            v9 = *(ptr_u *)a1;
            v10 = a2;
            v11 = v8;
        } else {
            sub_140090710(a4, v8, a2, v3);
            v9 = *(ptr_u *)a1;
            v10 = a4;
            v11 = NULL;
        }
        ((fn_t)*(uint64_u *)(v9 + 32))(a1, v10, v11, a4) /* likely */;
        if ((v2 & 1) != 0) {
            v12 = a2 + (v3 - 1);
            *(uint8_t *)v12 = *(uint8_t *)v12 + 1;
        }
        v1 = v1 - v3;
        a4 = a4 + v6;
        v8 = v8 + v5;
        a2 = a2 + v4;
    } while (v1 >= v3);
    return;
}
