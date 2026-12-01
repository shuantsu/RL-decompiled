/* sub_140fdbf60 @ 0x140fdbf60
 * 226 bytes, 22 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdbfd1 sub_140fbc1b0
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fdbf60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdbf60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbf60_1) == 16, "");

struct s_140fdbf60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbf60_0) == 52, "");

struct s_140fdbf60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdbf60_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140fdbf60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbf60_32) == 24, "");

struct s_140fdbf60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbf60_33) == 101, "");

// 0x140fdbf60 sub_140fdbf60 (226 bytes)
// likely: the result (heuristic)
int32_t sub_140fdbf60(struct s_140fdbf60_0 *a1, struct s_140fdbf60_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8, v10, v12, v13;
    void *v2;
    struct s_140fdbf60_32 *v3;
    struct s_140fdbf60_33 *v7;
    uint64_t v9, v11;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = 0;
    } else {
        v5 = 0;
        for (;;) {
            v6 = v5 + 1;
            if (v6 >= v1) break;
            v3 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3));
            if (v3 != NULL) {
                v4 = v6;
                goto L_b7;
            }
            v5 = v6;
        }
        if (v3 == NULL) {
            return 1;
        }
        v4 = v6;
    }
    for (;;) {
    L_b7:
        v7 = (struct s_140fdbf60_33 *)v3->f0x10_64;
        if (v7->f0x60_32 > 1 || v7->f0x64_8 == 0) {
            v8 = a2->f0x8_32;
            v9 = v3->f0x8_64;
            if (v8 >= a2->f0xc_32) {
                if ((uint8_t)sub_140fbc1b0(a2) == 0 || v8 >= a2->f0xc_32) break;
            }
            v10 = a2->f0x8_32;
            a2->f0x8_32 = v10 + 1;
            v11 = a2->f0x0_64 + ((uint64_t)v10 << 3);
            if (v11 == 0) break;
            *(uint64_u *)v11 = v9;
        }
        v3 = (struct s_140fdbf60_32 *)v3->f0x0_64;
        if (v3 != NULL) continue;
        v12 = a1->f0x30_32;
        do {
            v13 = v4 + 1;
            if (v13 >= v12) {
                return 1;
            }
            v3 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)v13 << 3));
            v4 = v13;
        } while (v3 == NULL);
        v4 = v13;
    }
    return 52;
}
