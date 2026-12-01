/* sub_14187dc80 @ 0x14187dc80
 * 259 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187dd57 sub_14187b560
 *   0x14187dd68 sub_14187de50
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14187dc80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187dc80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[68];
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187dc80_0) == 144, "");

struct s_14187dc80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187dc80_32) == 104, "");

struct s_14187b560_0; /* likely: accessed elsewhere (types.h) */

// 0x14187dc80 sub_14187dc80 (259 bytes)
// likely: that there is no result (heuristic)
void sub_14187dc80(struct s_14187dc80_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v7, v15, v16;
    void *v3, *v6, *v10, *v12, *v13, *v14, *v17;
    struct s_14187dc80_32 *v5;
    int64_t v8;
    uint32_t v9, v11;

    v1 = a2;
    v2 = a1->f0x88_64 + (v1 << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfffffffe;
    v3 = (void *)a1->f0x38_64;
    v4 = v1 * 24;
    v5 = *(ptr_u *)(*(uint64_u *)(v3 == NULL ? 488 : (uint64_t)v3 + 480) + v4 + 8);
    v6 = (void *)v5->f0x60_64;
    v7 = v5->f0x58_64;
    v8 = (uint64_t)v6 - v7;
    if ((uint32_t)((uint64_t)v8 >> 3) != 0) {
        v9 = 0;
        do {
            v10 = (void *)(v7 + ((uint64_t)v9 << 3));
            if (*(uint64_u *)v10 != (uint64_t)a1) goto continue_14187dcee;
            if (v9 != (uint32_t)((v8 >> 3) - 1)) {
                *(uint64_u *)v10 = *(uint64_u *)(v6 - 8);
            }
            v5->f0x60_64 = v5->f0x60_64 - 8;
            break;
        continue_14187dcee:
            v11 = v9 + 1;
            v9 = v11;
        } while (v9 < (uint32_t)((uint64_t)v8 >> 3));
    }
    v12 = (void *)a1->f0x38_64;
    v13 = (void *)(v12 == NULL ? 0 : (uint64_t)v12 - 8);
    v14 = v13 + 488;
    v15 = v4 + *(uint64_u *)v14 + 16;
    *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
    if (*(uint32_u *)(v13 + 484) == 2) {
        v16 = v4 + *(uint64_u *)v14;
        if (*(uint32_u *)(v16 + 16) == 0) {
            v17 = v13 + 512;
            if (*(uint8_t *)v17 == 0) {
                *(uint8_t *)(v16 + 20) = 1;
                sub_14187b560(*(uint64_u *)(v13 + 384), v13);
                *(uint8_t *)v17 = 1;
            }
        }
    }
    sub_14187de50(a1, 0);
    a1->f0x84_32 = a1->f0x84_32 - 1;
    return;
}
