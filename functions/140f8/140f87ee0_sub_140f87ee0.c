/* sub_140f87ee0 @ 0x140f87ee0
 * 305 bytes, 17 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f87f6a memset (import)
 * tail calls:
 *   memcpy
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f87ee0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f87ee0 sub_140f87ee0 (305 bytes)
// likely: that there is no result (heuristic)
void sub_140f87ee0(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v12, *v16;
    int32_t v2, v9, v10, v13, v14, v17;
    bool v3;
    uint64_t v4, v6, v8, v11, v15;
    int64_t v5, v7;

    v1 = (void *)a5;
    v2 = a6;
    v3 = v2 < 1;
    if (v3) {
        v4 = (uint32_t)v2;
    } else {
        v5 = 0;
        v4 = 0;
        while (*(uint16_u *)(a1 + (v5 << 1)) != 0xffff) {
            v5 = v5 + 1;
            if (v5 >= v2) {
                v4 = (uint32_t)v2;
                break;
            }
            v4 = (uint32_t)v4 + 1;
        }
    }
    if (v3) {
        v6 = (uint32_t)v2;
    } else {
        v7 = 0;
        v6 = 0;
        while (*(uint16_u *)(a2 + (v7 << 1)) != 0xffff) {
            v7 = v7 + 1;
            if (v7 >= v2) {
                v6 = (uint32_t)v2;
                break;
            }
            v6 = (uint32_t)v6 + 1;
        }
    }
    v8 = (int64_t)v2 << 1;
    memset(v1, 255, v8) /* likely */;
    v9 = v4 - 1;
    if (v9 < 1) {
        v10 = 0;
    } else {
        v11 = 0;
        v12 = v1;
        do {
            v13 = (uint32_t)v11 + 1;
            *(uint16_u *)v12 = *(uint16_u *)(a1 + ((int64_t)((int32_t)(a3 + 1 + v11) % (int32_t)v4) << 1));
            v11 = (uint32_t)v13;
            v12 = v12 + 2;
        } while (v13 < v9);
        v10 = v9;
    }
    v14 = v6 - 1;
    if (v14 >= 1) {
        v15 = 0;
        v16 = v1 + ((int64_t)v10 << 1);
        do {
            v17 = (uint32_t)v15 + 1;
            *(uint16_u *)v16 = *(uint16_u *)(a2 + ((int64_t)((int32_t)(a4 + 1 + v15) % (int32_t)v6) << 1));
            v15 = (uint32_t)v17;
            v16 = v16 + 2;
        } while (v17 < v14);
    }
    memcpy(a1, v1, v8) /* likely */; return;
}
