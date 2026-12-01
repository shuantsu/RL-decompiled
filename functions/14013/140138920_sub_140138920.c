/* sub_140138920 @ 0x140138920
 * 402 bytes, 15 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140138957 sub_1400c49b0
 *   0x140138963 sub_140092130
 *   0x140138988 memcpy (import)
 *   0x140138a34 free (import)
 *   0x140138a5a memset (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140138920(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140138920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140138920_0) == 32, "");

// 0x140138920 sub_140138920 (402 bytes)
// likely: that there is no result (heuristic)
void sub_140138920(struct s_140138920_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9, v10, v11, v13, v15;
    void *v4, *v7, *v12;
    uint8_t v14;

    v1 = a2 + 8;
    v2 = v1 >> 3;
    v3 = a1->f0x10_64;
    if (v3 < v2) {
        v4 = (void *)a1->f0x18_64;
        sub_1400c49b0(v2);
        v5 = sub_140092130(v1 & 0xfffffffffffffff8) /* likely */;
        v6 = v3 << 3;
        if (v6 != 0 && v4 != NULL && v5 != 0) {
            memcpy(v5, v4, v6) /* likely */;
        }
        if (v3 != 0) {
            v7 = v4 + v6;
            v8 = v3 & 7;
            if (v8 == 0) {
                v9 = v3;
            } else {
                v10 = 0;
                do {
                    v7 = v7 - 8;
                    *(uint64_u *)v7 = 0;
                    v10 = v10 + 1;
                } while (v8 != v10);
                v9 = v3 - v10;
            }
            if (v3 - 1 >= 7) {
                v11 = 0;
                do {
                    v12 = v7 + (v11 << 3);
                    *(uint64_u *)(v12 - 8) = 0;
                    *(uint64_u *)(v12 - 16) = 0;
                    *(uint64_u *)(v12 - 24) = 0;
                    *(uint64_u *)(v12 - 32) = 0;
                    *(uint64_u *)(v12 - 40) = 0;
                    *(uint64_u *)(v12 - 48) = 0;
                    *(uint64_u *)(v12 - 56) = 0;
                    *(uint64_u *)(v12 - 64) = 0;
                    v11 = v11 - 8;
                } while (-v9 != v11);
            }
        }
        free(v4) /* likely */;
        a1->f0x18_64 = v5;
        v13 = a1->f0x10_64;
        memset((v13 << 3) + v5, 0, (v2 - v13) << 3) /* likely */;
        a1->f0x10_64 = v2;
    }
    v14 = (uint32_t)(a2 << 3) & 0x38;
    a1->f0x8_64 = 0x1fffffffffffffff;
    v15 = a1->f0x18_64 + (a2 & 0xfffffffffffffff8);
    *(uint64_u *)v15 = shl64((uint64_t)a3, v14) | (~shl64(255, v14) & *(uint64_u *)v15);
    return;
}
