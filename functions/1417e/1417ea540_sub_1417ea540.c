/* sub_1417ea540 @ 0x1417ea540
 * 331 bytes, 17 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ea565 sub_141773420
 *   0x1417ea5d0 (indirect)
 *   0x1417ea5fd (indirect)
 *   0x1417ea637 (indirect)
 *   0x1417ea642 sub_1417734d0
 *   0x1417ea65b (indirect)
 * tail calls:
 *   sub_1417733d0
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417ea540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ea540_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417ea540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1417ea540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea540_0) == 40, "");

struct s_1417ea540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea540_32) == 12, "");

// 0x1417ea540 sub_1417ea540 (331 bytes)
// likely: that there is no result (heuristic)
void sub_1417ea540(struct s_1417ea540_0 *a1)
{
    struct s_1417ea540_32 *v1, *v12;
    uint32_t v2, v3, v11;
    uint64_t v4, v5, v6, v9, v13, v15;
    void *v7, *v8, *v10, *v14, *v16;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    sub_141773420(a1);
    v1 = (struct s_1417ea540_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 == -1 ? 0 : v2;
    } while (v2 != -1);
    v1->f0x0_64 = 0;
    v1->f0x8_32 = 0xffffffff;
    if ((uint32_t)((a1->f0x10_64 - a1->f0x8_64) >> 3) != 0) {
        v3 = 0;
        do {
            v4 = (uint64_t)v3 << 3;
            v5 = 0;
            v6 = 64;
            do {
                v7 = (void *)(*(uint64_u *)(a1->f0x8_64 + v4) + v5);
                VCALL(v7, 0)(v7, 0) /* likely */;
                v5 = v5 + 40;
                v6 = v6 - 1;
            } while (v6 != 0);
            v8 = *(ptr_u *)(v4 + a1->f0x8_64);
            if (v8 == NULL) goto continue_b9;
            v9 = *(uint64_u *)(v8 - 8);
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_1425578d0;
                VCALL(v10, 5)(v10, v9) /* likely */;
            }
        continue_b9:
            v11 = v3 + 1;
            v3 = v11;
        } while (v3 < (uint32_t)((a1->f0x10_64 - a1->f0x8_64) >> 3));
    }
    a1->f0x10_64 = a1->f0x8_64;
    v12 = (struct s_1417ea540_32 *)a1->f0x20_64;
    if (v12 != NULL) {
        v13 = *(uint64_u *)((void *)v12 - 8);
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_1425578d0;
            VCALL(v14, 5)(v14, v13) /* likely */;
        }
        a1->f0x20_64 = 0;
    }
    sub_1417734d0(a1);
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1425578d0;
        VCALL(v16, 5)(v16, v15) /* likely */;
        v15 = __clobbered_rdx;
    }
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    sub_1417733d0(a1, v15, __noarg, __noarg) /* likely */; return;
}
