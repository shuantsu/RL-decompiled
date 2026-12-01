/* sub_1400cf320 @ 0x1400cf320
 * 314 bytes, 13 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cf460
 * calls:
 *   0x1400cf367 class_141c3c318::~class_141c3c318
 *   0x1400cf373 sub_1400ce790
 *   0x1400cf421 free (import)
 *   0x1400cf43b (indirect)
 *   0x1400cf445 sub_14038f780
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400cf320(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cf320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cf320_0) == 104, "");

// 0x1400cf320 sub_1400cf320 (314 bytes)
// likely: that there is no result (heuristic)
void sub_1400cf320(struct s_1400cf320_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v11, *v12;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = (void *)a1 - 8;
    *(uint64_u *)v1 = 0x142001070;
    *(uint64_u *)(v1 + 8) = 0x142001260;
    class_141c3c318__dtor((struct class_141c3c318 *)((uint64_t)a1 + 344));
    sub_1400ce790((void *)a1 + 144);
    *(uint64_u *)v1 = 0x141c3c118;
    *(uint64_u *)(v1 + 8) = 0x141c3c300;
    v2 = a1->f0x50_64;
    v3 = a1->f0x58_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = a1->f0x60_64;
    if (v4 != 0) {
        v6 = (void *)(v5 + v4);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 1;
                *(uint8_t *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + v10;
                *(uint8_t *)(v11 - 1) = 0;
                *(uint8_t *)(v11 - 2) = 0;
                *(uint8_t *)(v11 - 3) = 0;
                *(uint8_t *)(v11 - 4) = 0;
                *(uint8_t *)(v11 - 5) = 0;
                *(uint8_t *)(v11 - 6) = 0;
                *(uint8_t *)(v11 - 7) = 0;
                *(uint8_t *)(v11 - 8) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5, u128(0x141c3c300, 0x141c3c118)) /* likely */;
    v12 = (void *)a1->f0x10_64;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1) /* likely */;
    }
    if (a2 != 0) {
        sub_14038f780();
    }
    return;
}
