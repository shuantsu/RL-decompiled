/* sub_1413e8fc0 @ 0x1413e8fc0
 * 189 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e8fe9 (indirect)
 *   0x1413e900a (indirect)
 *   0x1413e9035 (indirect)
 *   0x1413e9058 (indirect)
 *   0x1413e9063 (indirect)
 *   0x1413e906d sub_14135f720
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e8fc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e8e10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413e8fc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[162];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8fc0_0) == 280, "");

// 0x1413e8fc0 sub_1413e8fc0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_1413e8fc0(struct s_1413e8fc0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v5, *v8, *v9;
    uint64_t v3, v4;
    uint32_t v6;
    uint8_t v7;
    uint64_t local_18;
    uint32_t local_10;

    if (((uint8_t)(a1->f0x6a_16 >> 11) & 1) == 0 && a2 != 0) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    a1->f0x8_32 = a1->f0x8_32 + 1;
    if (a2 >= (uint32_t)VTCALL(v1, 112)(a1) /* likely */) {
        sub_14135f720(a1);
        return;
    }
    v2 = (void *)a1->f0x110_64;
    v3 = a2;
    VCALL(v2, 11)(v2, &local_18, v3) /* likely */;
    if (local_10 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(local_18 + (v4 << 3));
            VCALL(v5, 2)(v5, a1, 4) /* likely */;
            v6 = (uint32_t)v4 + 1;
            v4 = v6;
        } while (v6 < local_10);
    }
    v7 = a1->f0x6d_8;
    if (v7 != 0) {
        v8 = (void *)a1 + ((uint64_t)v7 << 2);
        v9 = (void *)VCALL(v8, 2)(v8) /* likely */;
        VCALL(v9, 26)(v9, v3) /* likely */;
    }
    sub_14135f720(a1);
    return;
}
