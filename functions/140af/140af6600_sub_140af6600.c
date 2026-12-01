/* sub_140af6600 @ 0x140af6600
 * 388 bytes, 22 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af66ef memmove (import)
 *   0x140af6776 sub_140324c10
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140af6600(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af6600_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140af6600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6600_0) == 744, "");

struct s_140af6600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6600_32) == 108, "");

// 0x140af6600 sub_140af6600 (388 bytes)
// likely: that there is no result (heuristic)
void sub_140af6600(struct s_140af6600_0 *a1)
{
    uint64_t v1, v12, v15;
    int32_t v2, v4, v5, v8, v11, v13;
    struct s_140af6600_32 *v3;
    int64_t v6;
    uint32_t v7, v9, v14;
    void *v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    if ((int32_t)a1->f0x2e0_32 >= 1) {
        shadow_1 = 0;
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x2d8_64 + v1 + 48);
            if (v3 == NULL) goto continue_b15;
            v4 = v3->f0x68_32;
            if (v4 == 0) goto continue_b15;
            v5 = 0;
            v6 = 0;
            v7 = *(uint64_u *)v3->f0x60_64 != (uint64_t)a1;
            v8 = 0;
            do {
                v6 = v6 + 1;
                v9 = v5 + 1;
                v10 = (void *)(v3->f0x60_64 + (v6 << 3));
                while (v6 < v4) {
                    if (v7 != (*(uint64_u *)v10 != (uint64_t)a1)) break;
                    v9 = v9 + 1;
                    v6 = v6 + 1;
                    v10 = v10 + 8;
                }
                v11 = v9 - v5;
                if (v7 == 0) goto continue_b13;
                if (v8 != v5) {
                    v12 = v3->f0x60_64;
                    memmove(v12 + ((int64_t)v8 << 3), v12 + ((int64_t)v5 << 3), (int64_t)v11 << 3) /* likely */;
                }
                v8 = v8 + v11;
            continue_b13:
                v5 = v9;
                v7 = v7 ^ 1;
            } while (v6 < v4);
            v2 = shadow_0;
            v1 = shadow_1;
            v3->f0x68_32 = v8;
        continue_b15:
            v13 = v2 + 1;
            v1 = v1 + 72;
            shadow_0 = v13;
            shadow_1 = v1;
            v2 = v13;
        } while (v2 < (int32_t)a1->f0x2e0_32);
    }
    v14 = a1->f0x2e4_32;
    a1->f0x2e0_32 = 0;
    if (v14 != 0) {
        a1->f0x2e4_32 = 0;
        v15 = a1->f0x2d8_64;
        if (v15 != 0) {
            a1->f0x2d8_64 = sub_140324c10(v15, 0, 8) /* likely */;
        }
    }
    return;
}
