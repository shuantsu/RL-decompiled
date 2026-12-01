/* sub_1404686c0 @ 0x1404686c0
 * 239 bytes, 16 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140468701 (indirect)
 *   0x140468731 memmove (import)
 *   0x140468745 sub_1402d7bd0
 *   0x14046876b sub_140324c10
 *   0x140468788 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404686c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404686c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404686c0_0) == 16, "");

// 0x1404686c0 sub_1404686c0 (239 bytes)
// likely: that there is no result (heuristic)
void sub_1404686c0(struct s_1404686c0_0 *a1)
{
    uint64_t r8; // = r8 at entry
    int32_t v1;
    void *v2, *v3, *v5;
    int64_t v4;
    uint32_t v6;
    uint64_t v7, v8, v9;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x0_64;
    if (v1 < 1) {
        v3 = v2;
    } else {
        v4 = 0;
        v3 = v2;
        do {
            v5 = *(ptr_u *)(v2 + (v4 << 3));
            if (v5 != NULL) {
                VCALL(v5, 2)(v5, 1, r8, v3) /* likely */;
                v2 = (void *)a1->f0x0_64;
                r8 = __clobbered_r8;
                v3 = v2;
            }
            v4 = v4 + 1;
        } while (v4 < v1);
    }
    v6 = a1->f0x8_32;
    if (v6 != (uint32_t)v1) {
        memmove(v3, v3 + ((int64_t)v1 << 3), (int64_t)(int32_t)(v6 - v1) << 3) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - v1;
    v7 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 8);
    if ((uint32_t)v7 != a1->f0xc_32) {
        a1->f0xc_32 = v7;
        v8 = a1->f0x0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    a1->f0xc_32 = 0;
    a1->f0x8_32 = 0;
    v9 = a1->f0x0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
