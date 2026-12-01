/* sub_14160fee0 @ 0x14160fee0
 * 419 bytes, 18 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160fefe sub_141623ac0
 *   0x14160ffdb sub_14161a930
 *   0x14161005c sub_14161a930
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14160fee0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160fee0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14160fee0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160fee0_2) == 24, "");

struct s_14160fee0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160fee0_32) == 16, "");

struct s_14160fee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160fee0_33) == 36, "");

struct s_14160fee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160fee0_34) == 36, "");

struct s_14160fee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160fee0_35) == 36, "");

// 0x14160fee0 sub_14160fee0 (419 bytes)
// likely: that there is no result (heuristic)
void sub_14160fee0(void *a1, uint64_t a2, struct s_14160fee0_2 *a3, uint64_t a4)
{
    struct s_14160fee0_32 *v1, *v3;
    uint64_t v2, v6, v7, v8, v11, v13;
    void *v4, *v5, *v9, *v10, *v12;
    struct s_14160fee0_35 *v14;
    struct s_14160fee0_34 *v15;
    struct s_14160fee0_33 *v16;

    sub_141623ac0(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + v2 * 40;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
        } while (*(uint64_u *)((void *)v3 + v8 * 40 + 16) != -2);
        v9 = (void *)v3 + (((v8 << 2) + 2 + v8) << 3);
        v10 = v4 + 24;
        v11 = *(uint64_u *)v10;
        if (v11 != v2) {
            v12 = (void *)v3 + (((v11 << 2) + 2 + v11) << 3);
            while (*(uint64_u *)v12 != v2) {
                v13 = *(uint64_u *)v12;
                v12 = (void *)v3 + (((v13 << 2) + 2 + v13) << 3);
            }
            if (v9 != NULL) {
                *(uint64_u *)v9 = v6;
                *(uint64_u *)(v9 + 8) = *(uint64_u *)v10;
                *(uint64_u *)(v9 + 16) = *(uint64_u *)(v4 + 32);
                *(uint64_u *)(v9 + 24) = *(uint64_u *)(v4 + 40);
                v14 = *(ptr_u *)(v4 + 48);
                *(ptr_u *)(v9 + 32) = v14;
                if (v14 != NULL) {
                    v14->f0x20_32 = (v14->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
            *(uint64_u *)v12 = v8;
            sub_14161a930(v4 + 32, a3);
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v9 != NULL) {
                *(uint64_u *)v9 = v6;
                *(uint64_u *)(v9 + 8) = *(uint64_u *)v10;
                *(uint64_u *)(v9 + 16) = *(uint64_u *)(v4 + 32);
                *(uint64_u *)(v9 + 24) = *(uint64_u *)(v4 + 40);
                v15 = *(ptr_u *)(v4 + 48);
                *(ptr_u *)(v9 + 32) = v15;
                if (v15 != NULL) {
                    v15->f0x20_32 = (v15->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
            sub_14161a930(v4 + 32, a3);
            *(uint64_u *)v5 = v8;
        }
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint64_u *)(v4 + 32) = a3->f0x0_64;
        *(uint64_u *)(v4 + 40) = a3->f0x8_64;
        v16 = (struct s_14160fee0_33 *)a3->f0x10_64;
        *(ptr_u *)(v4 + 48) = v16;
        if (v16 != NULL) {
            v16->f0x20_32 = (v16->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    *(uint64_u *)(v4 + 24) = v2;
    return;
}
