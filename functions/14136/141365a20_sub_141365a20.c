/* sub_141365a20 @ 0x141365a20
 * 229 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141365a46 sub_1413a68f0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141365a20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141365a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413a68f0_0 * */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141365a20_32) == 68, "");

struct s_1413a68f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141365a20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141365a20_33) == 16, "");

struct s_141365a20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141365a20_34) == 24, "");

// 0x141365a20 sub_141365a20 (229 bytes)
// likely: that there is no result (heuristic)
void sub_141365a20(void *a1, void *a2)
{
    struct s_141365a20_32 *v1;
    uint64_t v2, v4, v6, v7, v8, v12;
    struct s_141365a20_33 *v3, *v11;
    struct s_141365a20_34 *v5, *v10;
    void *v9;

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    v1 = *(ptr_u *)a2;
    v2 = sub_1413a68f0(v1->f0x30_64, v1->f0x40_32);
    v3 = *(ptr_u *)a1;
    v4 = v3->f0x8_64 & v2;
    v5 = (void *)v3 + ((v4 + ((v4 + 1) << 1)) << 3);
    if (v5->f0x0_64 == -2 || v5->f0x8_64 != v4) {
        return;
    }
    v6 = v4;
    v7 = 0xffffffffffffffff;
    for (;;) {
        if (v5->f0x8_64 == v4) {
            if (v5->f0x10_64 == *(uint64_u *)a2) {
                v8 = v5->f0x0_64;
                if (v4 != v6) {
                    *(uint64_u *)((void *)v3 + v7 * 24 + 16) = v8;
                } else if (v8 != -1) {
                    v5->f0x0_64 = 0xfffffffffffffffe;
                    v9 = (void *)v3 + v8 * 24;
                    v10 = v9 + 16;
                    v5->f0x0_64 = v10->f0x0_64;
                    v5->f0x8_64 = *(uint64_u *)(v9 + 24);
                    v5->f0x10_64 = *(uint64_u *)(v9 + 32);
                    v5 = v10;
                }
                v5->f0x0_64 = 0xfffffffffffffffe;
                v11 = *(ptr_u *)a1;
                v11->f0x0_64 = v11->f0x0_64 - 1;
                break;
            }
        }
        v12 = v5->f0x0_64;
        if (v12 == -1) break;
        v5 = (void *)v3 + ((v12 + ((v12 + 1) << 1)) << 3);
        v7 = v6;
        v6 = v12;
    }
    return;
}
