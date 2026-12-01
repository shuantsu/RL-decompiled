/* sub_1413ebb90 @ 0x1413ebb90
 * 380 bytes, 21 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ebbd8 (indirect)
 *   0x1413ebc0f sub_141375120
 *   0x1413ebc6c sub_1413ec660
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413ebb90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ebb90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1413ebb90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ebb90_32) == 56, "");

struct s_1413ebb90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ebb90_33) == 32, "");

struct s_1413ebb90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ebb90_34) == 16, "");

struct s_1413ebb90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ebb90_35) == 25, "");

// 0x1413ebb90 sub_1413ebb90 (380 bytes)
// likely: that there is no result (heuristic)
void sub_1413ebb90(void *a1, void *a2)
{
    struct s_1413ebb90_32 *v1;
    uint64_t v2, v7, v8, v10, v12, v13, v14, v15, v18;
    void *v3;
    struct s_1413ebb90_33 *v4;
    uint32_t v5, v6;
    struct s_1413ebb90_34 *v9, *v17;
    struct s_1413ebb90_35 *v11, *v16;
    uint64_t local_28;
    uint8_t local_20;

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    v1 = *(ptr_u *)a2;
    v2 = v1->f0x20_64 & 0xfffffffffffffffc;
    if ((*(uint64_u *)v2 & 0x7fffffffffffffff) != 0) {
        v3 = (void *)(v2 + 12);
    } else {
        v4 = (struct s_1413ebb90_33 *)v1->f0x30_64;
        v3 = (void *)VCALL(v4, 1)(v4) /* likely */;
    }
    v5 = *(uint32_u *)(v1->f0x30_64 + 28);
    v6 = (v1->f0x18_32 | v5) & 3;
    v7 = 0xffffffffffffffff;
    do {
        v7 = v7 + 1;
    } while (*(uint8_t *)(v3 + v7) != 0);
    v8 = sub_141375120(v3, v7, 5381);
    v9 = *(ptr_u *)a1;
    v10 = (((v5 | v6) & 3) ^ v8) & v9->f0x8_64;
    v11 = (void *)v9 + 16 + (v10 << 5);
    if (v11->f0x0_64 == -2 || v11->f0x8_64 != v10) {
        return;
    }
    v12 = v10;
    v13 = 0xffffffffffffffff;
    for (;;) {
        if (v11->f0x8_64 == v10) {
            local_28 = *(uint64_u *)a2;
            local_20 = 0;
            if ((uint8_t)sub_1413ec660((void *)v11 + 16, &local_28) != 0) {
                if (v10 != v12) {
                    *(uint64_u *)(*(uint64_u *)a1 + (v13 << 5) + 16) = v11->f0x0_64;
                } else {
                    v14 = v11->f0x0_64;
                    if (v14 != -1) {
                        v15 = (v14 << 5) + *(uint64_u *)a1;
                        v11->f0x0_64 = 0xfffffffffffffffe;
                        v16 = (struct s_1413ebb90_35 *)(v15 + 16);
                        v11->f0x0_64 = v16->f0x0_64;
                        v11->f0x8_64 = *(uint64_u *)(v15 + 24);
                        v11->f0x10_64 = *(uint64_u *)(v15 + 32);
                        v11->f0x18_8 = *(uint8_t *)(v15 + 40);
                        v11 = v16;
                    }
                }
                v11->f0x0_64 = 0xfffffffffffffffe;
                v17 = *(ptr_u *)a1;
                v17->f0x0_64 = v17->f0x0_64 - 1;
                break;
            }
        }
        v18 = v11->f0x0_64;
        if (v18 == -1) break;
        v11 = (struct s_1413ebb90_35 *)(*(uint64_u *)a1 + 16 + (v18 << 5));
        v13 = v12;
        v12 = v18;
    }
    return;
}
