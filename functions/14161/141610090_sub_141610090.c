/* sub_141610090 @ 0x141610090
 * 451 bytes, 23 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416100ae sub_141623b10
 *   0x14161018e sub_1415da6f0
 *   0x14161021f sub_1415da6f0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141610090(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141610090_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141610090_33 * */
    uint64_t f0x8_64; /* struct s_141610090_34 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610090_2) == 24, "");

struct s_141610090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610090_32) == 16, "");

struct s_141610090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610090_33) == 28, "");

struct s_141610090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610090_34) == 36, "");

struct s_141610090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610090_35) == 28, "");

struct s_141610090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610090_36) == 36, "");

struct s_141610090_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610090_37) == 28, "");

struct s_141610090_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610090_38) == 36, "");

// 0x141610090 sub_141610090 (451 bytes)
// likely: that there is no result (heuristic)
void sub_141610090(void *a1, uint64_t a2, struct s_141610090_2 *a3, uint64_t a4)
{
    struct s_141610090_32 *v1, *v3;
    uint64_t v2, v6, v7, v8, v11, v13;
    void *v4, *v5, *v9, *v10, *v12;
    struct s_141610090_37 *v14;
    struct s_141610090_38 *v15;
    struct s_141610090_35 *v16;
    struct s_141610090_36 *v17;
    struct s_141610090_33 *v18;
    struct s_141610090_34 *v19;

    sub_141623b10(a1, a2) /* likely */;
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
                v14 = *(ptr_u *)(v4 + 32);
                *(ptr_u *)(v9 + 16) = v14;
                v14->f0x18_32 = v14->f0x18_32 + 1;
                v15 = *(ptr_u *)(v4 + 40);
                *(ptr_u *)(v9 + 24) = v15;
                if (v15 != NULL) {
                    v15->f0x20_32 = (v15->f0x20_32 + 1) & 0x8fbfffff;
                }
                *(uint64_u *)(v9 + 32) = *(uint64_u *)(v4 + 48);
            }
            *(uint64_u *)v12 = v8;
            sub_1415da6f0(v4 + 32, a3);
            *(uint64_u *)(v4 + 48) = a3->f0x10_64;
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v9 != NULL) {
                *(uint64_u *)v9 = v6;
                *(uint64_u *)(v9 + 8) = *(uint64_u *)v10;
                v16 = *(ptr_u *)(v4 + 32);
                *(ptr_u *)(v9 + 16) = v16;
                v16->f0x18_32 = v16->f0x18_32 + 1;
                v17 = *(ptr_u *)(v4 + 40);
                *(ptr_u *)(v9 + 24) = v17;
                if (v17 != NULL) {
                    v17->f0x20_32 = (v17->f0x20_32 + 1) & 0x8fbfffff;
                }
                *(uint64_u *)(v9 + 32) = *(uint64_u *)(v4 + 48);
            }
            sub_1415da6f0(v4 + 32, a3);
            *(uint64_u *)(v4 + 48) = a3->f0x10_64;
            *(uint64_u *)v5 = v8;
        }
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        v18 = (struct s_141610090_33 *)a3->f0x0_64;
        *(ptr_u *)(v4 + 32) = v18;
        v18->f0x18_32 = v18->f0x18_32 + 1;
        v19 = (struct s_141610090_34 *)a3->f0x8_64;
        *(ptr_u *)(v4 + 40) = v19;
        if (v19 != NULL) {
            v19->f0x20_32 = (v19->f0x20_32 + 1) & 0x8fbfffff;
        }
        *(uint64_u *)(v4 + 48) = a3->f0x10_64;
    }
    *(uint64_u *)(v4 + 24) = v2;
    return;
}
