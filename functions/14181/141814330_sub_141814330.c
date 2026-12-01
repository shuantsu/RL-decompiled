/* sub_141814330 @ 0x141814330
 * 344 bytes, 11 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181437f WaitForMultipleObjects (import)
 *   0x1418143b8 ResetEvent (import)
 *   0x141814432 WaitForMultipleObjects (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141814330(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141814330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1024];
    uint32_t f0x400_32;
    uint32_t f0x404_32;
    uint8_t f0x408_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814330_0) == 1033, "");

// 0x141814330 sub_141814330 (344 bytes)
// likely: the result; parameter a2; the types of 2 variables (heuristic)
void *sub_141814330(struct s_141814330_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8, v12;
    uint64_t v2, v3, v13, v15, v16;
    void *v5, *v6, *v7, *v9, *v10, *v11, *v14;

    v1 = a1->f0x400_32;
    v2 = a2 != -1 ? a2 : 0xffffffff;
    if (v1 == 0) {
        return NULL;
    }
    if (a1->f0x408_8 == 0) {
        v3 = WaitForMultipleObjects(v1, a1, 0, v2) /* likely */;
        v4 = a1->f0x400_32;
        if ((uint32_t)v3 >= v4) {
            v5 = NULL;
        } else {
            v6 = (void *)a1 + ((uint64_t)(uint32_t)v3 << 3);
            v7 = v6 + 512;
            v5 = *(ptr_u *)v7;
            *(uint64_u *)v6 = *(uint64_u *)((void *)a1 + ((uint64_t)(v4 - 1) << 3));
            *(uint64_u *)v7 = *(uint64_u *)((void *)a1 + ((uint64_t)(a1->f0x400_32 - 1) << 3) + 512);
            a1->f0x400_32 = a1->f0x400_32 - 1;
        }
    } else {
        v8 = (uint32_t)WaitForMultipleObjects(v1 - a1->f0x404_32, a1, 0, v2) /* likely */;
        if (v8 < a1->f0x400_32 - a1->f0x404_32) {
            v9 = (void *)a1 + ((uint64_t)v8 << 3);
            v10 = v9 + 512;
            v11 = *(ptr_u *)v10;
            ResetEvent(*(uint64_u *)v9) /* likely */;
            v12 = a1->f0x400_32 - a1->f0x404_32 - 1;
            if (v8 < v12) {
                v13 = *(uint64_u *)v9;
                v14 = (void *)a1 + ((uint64_t)v12 << 3);
                *(uint64_u *)v9 = *(uint64_u *)v14;
                *(uint64_u *)v14 = v13;
                v15 = *(uint64_u *)v10;
                v16 = (uint64_t)a1 + ((uint64_t)(a1->f0x400_32 - a1->f0x404_32 - 1) << 3) + 512;
                *(uint64_u *)v10 = *(uint64_u *)v16;
                *(uint64_u *)v16 = v15;
            }
            a1->f0x404_32 = a1->f0x404_32 + 1;
            return v11;
        }
        v5 = NULL;
    }
    return v5;
}
