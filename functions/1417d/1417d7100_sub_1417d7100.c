/* sub_1417d7100 @ 0x1417d7100
 * 335 bytes, 14 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d715a sub_1417d7070
 *   0x1417d716d (indirect)
 *   0x1417d7199 TlsFree (import)
 *   0x1417d71b3 (indirect)
 *   0x1417d71d6 (indirect)
 *   0x1417d71f9 (indirect)
 *   0x1417d720d sub_1417733d0
 *   0x1417d7225 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417d7100(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d7100_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1417d7100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d7100_0) == 132, "");

struct s_1417d7070_0; /* likely: accessed elsewhere (types.h) */

// 0x1417d7100 sub_1417d7100 (335 bytes)
// likely: that there is no result (heuristic)
void sub_1417d7100(struct s_1417d7100_0 *a1)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint32_t v1, v5;
    uint64_t v2, v6, v8, v10, v12;
    struct s_1417d7070_0 *v3;
    void *v4, *v7, *v9, *v11, *v13;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((uint32_t)((a1->f0x30_64 - a1->f0x28_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 << 3;
            v3 = *(ptr_u *)(v2 + a1->f0x28_64);
            if (v3 != NULL) {
                sub_1417d7070(v3, __noarg, r8, r9) /* likely */;
                v4 = *(ptr_u *)&g_1425578d0;
                VCALL(v4, 5)(v4, v3) /* likely */;
                *(uint64_u *)(v2 + a1->f0x28_64) = 0;
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
            }
            v5 = v1 + 1;
            v1 = v5;
        } while (v1 < (uint32_t)((a1->f0x30_64 - a1->f0x28_64) >> 3));
    }
    a1->f0x30_64 = a1->f0x28_64;
    TlsFree(a1->f0x80_32) /* likely */;
    v6 = a1->f0x58_64;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1425578d0;
        VCALL(v7, 5)(v7, v6) /* likely */;
    }
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    v8 = a1->f0x40_64;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1425578d0;
        VCALL(v9, 5)(v9, v8) /* likely */;
    }
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    v10 = a1->f0x28_64;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1425578d0;
        VCALL(v11, 5)(v11, v10) /* likely */;
        v10 = __clobbered_rdx;
    }
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    sub_1417733d0((void *)a1 + 32, v10, __noarg, __noarg) /* likely */;
    v12 = a1->f0x0_64;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1425578d0;
        VCALL(v13, 5)(v13, v12) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return;
}
