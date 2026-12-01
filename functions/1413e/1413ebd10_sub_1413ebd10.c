/* sub_1413ebd10 @ 0x1413ebd10
 * 371 bytes, 20 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ebd53 (indirect)
 *   0x1413ebd84 sub_141375120
 *   0x1413ebdd0 sub_1413ec660
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ebd10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ebd10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ebd10_0) == 16, "");

struct s_1413ebd10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1413ebd10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ebd10_32) == 56, "");

struct s_1413ebd10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ebd10_33) == 32, "");

struct s_1413ebd10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ebd10_34) == 16, "");

struct s_1413ebd10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ebd10_35) == 25, "");

// 0x1413ebd10 sub_1413ebd10 (371 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ebd10(struct s_1413ebd10_0 *a1, void *a2)
{
    void *v1, *v4;
    struct s_1413ebd10_32 *v2;
    uint64_t v3, v8, v9, v11, v14, v15, v16, v17, v19;
    struct s_1413ebd10_33 *v5;
    uint32_t v6, v7;
    struct s_1413ebd10_34 *v10, *v12;
    struct s_1413ebd10_35 *v13, *v18;

    v1 = (void *)a1->f0x0_64;
    v2 = *(ptr_u *)a2;
    v3 = v2->f0x20_64 & 0xfffffffffffffffc;
    if ((*(uint64_u *)v3 & 0x7fffffffffffffff) != 0) {
        v4 = (void *)(v3 + 12);
    } else {
        v5 = (struct s_1413ebd10_33 *)v2->f0x30_64;
        v4 = (void *)VCALL(v5, 1)(v5) /* likely */;
    }
    v6 = *(uint32_u *)(v2->f0x30_64 + 28);
    v7 = (v2->f0x18_32 | v6) & 3;
    v8 = 0xffffffffffffffff;
    do {
        v8 = v8 + 1;
    } while (*(uint8_t *)(v4 + v8) != 0);
    v9 = sub_141375120(v4, v8, 5381);
    v10 = *(ptr_u *)v1;
    v11 = (((v6 | v7) & 3) ^ v9) & v10->f0x8_64;
    v12 = (struct s_1413ebd10_34 *)(v11 << 5);
    v13 = (void *)v10 + 16 + (uint64_t)v12;
    if (v13->f0x0_64 == -2 || v13->f0x8_64 != v11) {
        return (uint64_t)v12;
    }
    v14 = v11;
    v15 = 0xffffffffffffffff;
    for (;;) {
        if (v13->f0x8_64 == v11) {
            v12 = (struct s_1413ebd10_34 *)sub_1413ec660((void *)v13 + 16, a2);
            if ((uint8_t)(uint64_t)v12 != 0) {
                if (v14 != a1->f0x8_64) break;
                if (v11 != v14) {
                    *(uint64_u *)((v15 << 5) + *(uint64_u *)v1 + 16) = v13->f0x0_64;
                } else {
                    v16 = v13->f0x0_64;
                    if (v16 != -1) {
                        v17 = (v16 << 5) + *(uint64_u *)v1;
                        v13->f0x0_64 = 0xfffffffffffffffe;
                        v18 = (struct s_1413ebd10_35 *)(v17 + 16);
                        v13->f0x0_64 = v18->f0x0_64;
                        v13->f0x8_64 = *(uint64_u *)(v17 + 24);
                        v13->f0x10_64 = *(uint64_u *)(v17 + 32);
                        v13->f0x18_8 = *(uint8_t *)(v17 + 40);
                        a1->f0x8_64 = a1->f0x8_64 - 1;
                        v13 = v18;
                    }
                }
                v13->f0x0_64 = 0xfffffffffffffffe;
                v12 = *(ptr_u *)v1;
                v12->f0x0_64 = v12->f0x0_64 - 1;
                break;
            }
        }
        v19 = v13->f0x0_64;
        if (v19 == -1) break;
        v13 = (struct s_1413ebd10_35 *)(*(uint64_u *)v1 + 16 + (v19 << 5));
        v15 = v14;
        v14 = v19;
    }
    return (uint64_t)v12;
}
