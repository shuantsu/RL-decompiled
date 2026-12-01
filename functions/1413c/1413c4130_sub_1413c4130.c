/* sub_1413c4130 @ 0x1413c4130
 * 230 bytes, 17 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413c4130(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c4130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4130_32) == 16, "");

struct s_1413c4130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4130_33) == 32, "");

struct s_1413c4130_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413c4130_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4130_34) == 16, "");

struct s_1413c4130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4130_35) == 32, "");

struct s_1413c4130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4130_36) == 32, "");

// 0x1413c4130 sub_1413c4130 (230 bytes)
// likely: that there is no result (heuristic)
void sub_1413c4130(void *a1, void *a2)
{
    struct s_1413c4130_32 *v1, *v12;
    uint64_t v2, v4, v6, v7, v8, v10, v13;
    struct s_1413c4130_33 *v3;
    struct s_1413c4130_34 *v5, *v11;
    struct s_1413c4130_36 *v9;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = *(ptr_u *)a2;
    v4 = v3->f0x1c_32 & v2;
    v5 = (void *)v1 + ((v4 + 1) << 4);
    if (v5->f0x0_64 == -2) {
        return;
    }
    if ((*(uint32_u *)(v5->f0x8_64 + 28) & v2) != v4) {
        return;
    }
    v6 = v1->f0x8_64;
    v7 = v4;
    v8 = 0xffffffffffffffff;
    for (;;) {
        v9 = (struct s_1413c4130_36 *)v5->f0x8_64;
        if ((v9->f0x1c_32 & v6) == v4 && (void *)v9 == v3) {
            if (v4 != v7) {
                *(uint64_u *)((void *)v1 + ((v8 + 1) << 4)) = v5->f0x0_64;
            } else {
                v10 = v5->f0x0_64;
                if (v10 != -1) {
                    v5->f0x0_64 = 0xfffffffffffffffe;
                    v11 = (void *)v1 + ((v10 + 1) << 4);
                    v5->f0x0_64 = v11->f0x0_64;
                    v5->f0x8_64 = v11->f0x8_64;
                    v5 = v11;
                }
            }
            v5->f0x0_64 = 0xfffffffffffffffe;
            v12 = *(ptr_u *)a1;
            v12->f0x0_64 = v12->f0x0_64 - 1;
            break;
        }
        v13 = v5->f0x0_64;
        if (v13 == -1) break;
        v5 = (void *)v1 + ((v13 + 1) << 4);
        v8 = v7;
        v7 = v13;
    }
    return;
}
