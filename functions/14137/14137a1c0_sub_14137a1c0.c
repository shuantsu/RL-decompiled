/* sub_14137a1c0 @ 0x14137a1c0
 * 283 bytes, 20 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137a1f1 (indirect)
 *   0x14137a242 sub_14137ade0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14137a1c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137a1c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a1c0_1) == 16, "");

struct s_14137a1c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a1c0_32) == 16, "");

struct s_14137a1c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a1c0_33) == 16, "");

// 0x14137a1c0 sub_14137a1c0 (283 bytes)
// likely: that there is no result (heuristic)
void sub_14137a1c0(void *a1, struct s_14137a1c0_1 *a2)
{
    void *v1, *v8;
    uint64_t v2, v4, v6, v7, v9, v10, v13;
    struct s_14137a1c0_32 *v3, *v12;
    struct s_14137a1c0_33 *v5, *v11;

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1, a2->f0x8_64) /* likely */;
    }
    v3 = *(ptr_u *)a1;
    v4 = v3->f0x8_64 & v2;
    v5 = (void *)v3 + 16 + (v4 << 5);
    if (v5->f0x0_64 == -2 || v5->f0x8_64 != v4) {
        return;
    }
    v6 = v4;
    v7 = 0xffffffffffffffff;
    for (;;) {
        if (v5->f0x8_64 == v4) {
            v8 = (void *)v5 + 16;
            if ((uint8_t)sub_14137ade0(v8, a2) != 0) {
                if (v4 != v6) {
                    *(uint64_u *)(*(uint64_u *)a1 + (v7 << 5) + 16) = v5->f0x0_64;
                } else {
                    v9 = v5->f0x0_64;
                    if (v9 != -1) {
                        v10 = (v9 << 5) + *(uint64_u *)a1;
                        v5->f0x0_64 = 0xfffffffffffffffe;
                        v11 = (struct s_14137a1c0_33 *)(v10 + 16);
                        v5->f0x0_64 = v11->f0x0_64;
                        v5->f0x8_64 = *(uint64_u *)(v10 + 24);
                        *(uint128_u *)v8 = *(uint128_u *)(v10 + 32);
                        v5 = v11;
                    }
                }
                v5->f0x0_64 = 0xfffffffffffffffe;
                v12 = *(ptr_u *)a1;
                v12->f0x0_64 = v12->f0x0_64 - 1;
                break;
            }
        }
        v13 = v5->f0x0_64;
        if (v13 == -1) break;
        v5 = (struct s_14137a1c0_33 *)(*(uint64_u *)a1 + 16 + (v13 << 5));
        v7 = v6;
        v6 = v13;
    }
    return;
}
