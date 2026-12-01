/* sub_140dbd270 @ 0x140dbd270
 * 256 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140dbd2c4 (indirect)
 *   0x140dbd2db (indirect)
 *   0x140dbd305 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140dbd318 sub_1417096b8
 *   0x140dbd33a void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140dbd34d sub_1417096b8
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140dbd270: likely: the text leaves out a computation its likely facts hide: add at 0x140dbd30d from shl at 0x140dbd30d (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140dbd318, 0x140dbd34d
 * interface:
 *   signature: void sub_140dbd270(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dbd270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbd270_0) == 80, "");

// 0x140dbd270 sub_140dbd270 (256 bytes)
// likely: that there is no result (heuristic)
void sub_140dbd270(struct s_140dbd270_0 *a1)
{
    uint64_t v1, v3, v5;
    int32_t v2, v7;
    void *v4, *v6, *v8, *v9, *v11, *v12;
    uint128_t v10, v13;

    if (a1->f0x40_64 == 0) {
        return;
    }
    if (a1->f0x48_64 == 0) {
        return;
    }
    if ((int32_t)a1->f0x30_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x40_64 + v1;
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                *(uint64_u *)v3 = 0;
                VCALL(v4, 2)(v4) /* likely */;
            }
            v5 = v1 + a1->f0x48_64;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                *(uint64_u *)v5 = 0;
                VCALL(v6, 2)(v6) /* likely */;
            }
            v7 = v2 + 1;
            v1 = v1 + 8;
            v2 = v7;
        } while (v2 < (int32_t)a1->f0x30_32);
    }
    v8 = (void *)a1->f0x40_64;
    if (v8 != NULL) {
        v9 = v8 - 8;
        eh_vector_destructor_iterator(v8, 8, *(uint64_u *)v9, sub_140c6a470, /*out xmm0*/ &v10);
        sub_14038f780(v9, (*(uint64_u *)v9 << 3) + 8, v10);
    }
    v11 = (void *)a1->f0x48_64;
    if (v11 != NULL) {
        v12 = v11 - 8;
        eh_vector_destructor_iterator(v11, 8, *(uint64_u *)v12, sub_140c6a470, /*out xmm0*/ &v13);
        sub_14038f780(v12, (*(uint64_u *)v12 << 3) + 8, v13);
    }
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    return;
}
