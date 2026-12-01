/* sub_1413a9d40 @ 0x1413a9d40
 * 298 bytes, 13 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a9d65 sub_140cd92e0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a9d40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a9d40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a9d40_1 * */
    uint64_t f0x8_64; /* struct s_1413a9d40_1 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1413a9d40_1 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9d40_1) == 72, "");

// 0x1413a9d40 sub_1413a9d40 (298 bytes)
// likely: that there is no result (heuristic)
void sub_1413a9d40(void *a1, struct s_1413a9d40_1 *a2)
{
    uint64_t v1, v2, v5, v6, v9, v10;
    uint8_t v3, v8;
    struct s_1413a9d40_1 *v4, *v7, *v11, *v12;

    v1 = a2->f0x20_64;
    v2 = v1 >> 6;
    if (v2 != 0) {
        v3 = (uint8_t)sub_140cd92e0(v2);
        v2 = ((uint32_t)(v1 >> ((v3 + 5) & 0x3f)) & 1) + ((uint64_t)v3 << 1);
    }
    a2->f0x40_64 = v2;
    a2->f0x38_64 = 0;
    a2->f0x30_64 = 0;
    v4 = a1 + 8 + (v2 << 3);
    v5 = *(uint64_u *)a1;
    v6 = (uint64_t)1 << ((uint8_t)v2 & 0x3f);
    if ((v6 & v5) == 0) {
        *(uint64_u *)a1 = v5 | v6;
        v4->f0x0_64 = (uint64_t)a2;
        a2->f0x28_64 = (uint64_t)v4;
        a2->f0x0_64 = (uint64_t)a2;
        a2->f0x8_64 = (uint64_t)a2;
        return;
    }
    v7 = (struct s_1413a9d40_1 *)v4->f0x0_64;
    if (v2 < 63) {
        v8 = 59 - (v2 >> 1);
    } else {
        v8 = 0;
    }
    if (v7->f0x20_64 != v1) {
        v9 = v1 << (v8 & 0x3f);
        for (;;) {
            v10 = (uint64_t)v7 + (v9 >> 63 << 3) + 48;
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) {
                *(ptr_u *)v10 = a2;
                a2->f0x28_64 = (uint64_t)v7;
                a2->f0x0_64 = (uint64_t)a2;
                a2->f0x8_64 = (uint64_t)a2;
                return;
            }
            if (v11->f0x20_64 != v1) {
                v9 = v9 << 1;
                v7 = v11;
            } else {
                v7 = v11;
                break;
            }
        }
    }
    v12 = (struct s_1413a9d40_1 *)v7->f0x8_64;
    v12->f0x0_64 = (uint64_t)a2;
    v7->f0x8_64 = (uint64_t)a2;
    a2->f0x8_64 = (uint64_t)v12;
    a2->f0x0_64 = (uint64_t)v7;
    a2->f0x28_64 = 0;
    return;
}
