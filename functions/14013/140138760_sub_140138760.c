/* sub_140138760 @ 0x140138760
 * 392 bytes, 19 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14013879d sub_1400c49b0
 *   0x1401387aa sub_140092130
 *   0x1401387cf memcpy (import)
 *   0x140138874 free (import)
 *   0x140138891 memset (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140138760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138760_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140138760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140138760_0) == 32, "");

// 0x140138760 sub_140138760 (392 bytes)
// likely: that there is no result (heuristic)
void sub_140138760(struct s_140138760_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9, v10, v11, v12, v14, v15;
    void *v5, *v8, *v13;

    v1 = a2 >> 6;
    if (a3 == 0) {
        if (v1 < a1->f0x10_64) {
            v2 = a1->f0x18_64 + (v1 << 3);
            *(uint64_u *)v2 = *(uint64_u *)v2 & rol64(0xfffffffffffffffe, (uint8_t)a2 & 0x3f);
        }
    } else {
        v3 = a1->f0x10_64;
        if (v3 <= v1) {
            v4 = v1 + 1;
            v5 = (void *)a1->f0x18_64;
            sub_1400c49b0(v4);
            v6 = sub_140092130(v4 << 3) /* likely */;
            v7 = v3 << 3;
            if (v7 != 0 && v5 != NULL && v6 != 0) {
                memcpy(v6, v5, v7) /* likely */;
            }
            if (v3 != 0) {
                v8 = v5 + v7;
                v9 = v3 & 7;
                if (v9 == 0) {
                    v10 = v3;
                } else {
                    v11 = 0;
                    do {
                        v8 = v8 - 8;
                        *(uint64_u *)v8 = 0;
                        v11 = v11 + 1;
                    } while (v9 != v11);
                    v10 = v3 - v11;
                }
                if (v3 - 1 >= 7) {
                    v12 = 0;
                    do {
                        v13 = v8 + (v12 << 3);
                        *(uint64_u *)(v13 - 8) = 0;
                        *(uint64_u *)(v13 - 16) = 0;
                        *(uint64_u *)(v13 - 24) = 0;
                        *(uint64_u *)(v13 - 32) = 0;
                        *(uint64_u *)(v13 - 40) = 0;
                        *(uint64_u *)(v13 - 48) = 0;
                        *(uint64_u *)(v13 - 56) = 0;
                        *(uint64_u *)(v13 - 64) = 0;
                        v12 = v12 - 8;
                    } while (-v10 != v12);
                }
            }
            free(v5) /* likely */;
            a1->f0x18_64 = v6;
            v14 = a1->f0x10_64;
            memset(v6 + (v14 << 3), 0, (v4 - v14) << 3) /* likely */;
            a1->f0x10_64 = v4;
        }
        a1->f0x8_64 = 0x1fffffffffffffff;
        v15 = a1->f0x18_64 + (v1 << 3);
        *(uint64_u *)v15 = *(uint64_u *)v15 | ((uint64_t)1 << ((uint8_t)a2 & 0x3f));
    }
    return;
}
