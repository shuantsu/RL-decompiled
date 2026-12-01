/* sub_14160f8f0 @ 0x14160f8f0
 * 373 bytes, 18 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160f90e sub_141623980
 *   0x14160f9d4 sub_14161a830
 *   0x14160fa3e sub_14161a830
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14160f8f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160f8f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14160f8f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f8f0_2) == 16, "");

struct s_14160f8f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f8f0_32) == 16, "");

struct s_14160f8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f8f0_33) == 36, "");

struct s_14160f8f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f8f0_34) == 36, "");

struct s_14160f8f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160f8f0_35) == 36, "");

// 0x14160f8f0 sub_14160f8f0 (373 bytes)
// likely: that there is no result (heuristic)
void sub_14160f8f0(void *a1, uint64_t a2, struct s_14160f8f0_2 *a3, uint64_t a4)
{
    struct s_14160f8f0_32 *v1, *v3;
    uint64_t v2, v4, v6, v7, v8, v9, v13;
    void *v5, *v10, *v11, *v12, *v14;
    struct s_14160f8f0_35 *v15;
    struct s_14160f8f0_34 *v16;
    struct s_14160f8f0_33 *v17;

    sub_141623980(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (v2 << 5) + (uint64_t)v3;
    v5 = (void *)(v4 + 16);
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
            v9 = v8 << 5;
        } while (*(uint64_u *)((void *)v3 + v9 + 16) != -2);
        v10 = (void *)v3 + 16;
        v11 = v10 + v9;
        v12 = (void *)(v4 + 24);
        v13 = *(uint64_u *)v12;
        if (v13 != v2) {
            v14 = v10 + (v13 << 5);
            while (*(uint64_u *)v14 != v2) {
                v14 = v10 + (*(uint64_u *)v14 << 5);
            }
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                *(uint64_u *)(v11 + 8) = *(uint64_u *)v12;
                *(uint32_u *)(v11 + 16) = *(uint32_u *)(v4 + 32);
                v15 = *(ptr_u *)(v4 + 40);
                *(ptr_u *)(v11 + 24) = v15;
                if (v15 != NULL) {
                    v15->f0x20_32 = (v15->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
            *(uint64_u *)v14 = v8;
            sub_14161a830(v4 + 32, a3);
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                *(uint64_u *)(v11 + 8) = *(uint64_u *)v12;
                *(uint32_u *)(v11 + 16) = *(uint32_u *)(v4 + 32);
                v16 = *(ptr_u *)(v4 + 40);
                *(ptr_u *)(v11 + 24) = v16;
                if (v16 != NULL) {
                    v16->f0x20_32 = (v16->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
            sub_14161a830(v4 + 32, a3);
            *(uint64_u *)v5 = v8;
        }
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint32_u *)(v4 + 32) = a3->f0x0_32;
        v17 = (struct s_14160f8f0_33 *)a3->f0x8_64;
        *(ptr_u *)(v4 + 40) = v17;
        if (v17 != NULL) {
            v17->f0x20_32 = (v17->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    *(uint64_u *)(v4 + 24) = v2;
    return;
}
