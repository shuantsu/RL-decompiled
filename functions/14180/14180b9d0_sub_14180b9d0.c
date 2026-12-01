/* sub_14180b9d0 @ 0x14180b9d0
 * 209 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180ba1b (indirect)
 *   0x14180ba6b (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14180b9d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180a0c0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14180b9d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180b9d0_0) == 24, "");

// 0x14180b9d0 sub_14180b9d0 (209 bytes)
// likely: that there is no result (heuristic)
void sub_14180b9d0(struct s_14180b9d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v9, v11, v13;
    uint32_t v2;
    void *v3, *v6, *v7, *v10, *v12;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = (int64_t)(a1->f0x10_64 - v1) >> 4;
    } else {
        v2 = 0;
    }
    if (v2 >= a2) {
        return;
    }
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = (uint64_t)a2 << 4;
    v5 = VCALL(v3, 2)(v3, v4, 289) /* likely */;
    v6 = (void *)a1->f0x8_64;
    v7 = (void *)a1->f0x0_64;
    if (v7 == v6) {
        v8 = __clobbered_r8;
    } else {
        v9 = v5 + 8;
        do {
            *(uint32_u *)(v9 - 8) = *(uint32_u *)v7;
            v8 = v9 + 16;
            *(uint32_u *)(v9 - 4) = *(uint32_u *)(v7 + 4);
            *(uint32_u *)v9 = *(uint32_u *)(v7 + 8);
            v10 = v7 + 16;
            *(uint32_u *)(v9 + 4) = *(uint32_u *)(v7 + 12);
            v7 = v10;
            v9 = v8;
        } while (v7 != v6);
    }
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1425578d0;
        VCALL(v12, 5)(v12, v11, v8, v6) /* likely */;
    }
    v13 = ((uint64_t)(uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 4) << 4) + v5;
    a1->f0x0_64 = v5;
    a1->f0x8_64 = v13;
    a1->f0x10_64 = v4 + v5;
    return;
}
